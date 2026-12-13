// 功能：功能未能确认；可见对 get8LE、snprintf 的调用。
// rea decompile_all
// name: android_log_printBinaryEvent
// address: 0x10642c
// body: available
// range: 0x10642c-0x1068af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8c5354416eba908675a175c7a4f39b8400447502ac87ec64eb2d64f2d6e8d58f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t android_log_printBinaryEvent
                  (uchar **pEventData,size_t *pEventDataLen,char **pOutBuf,size_t *pOutBufLen)

{
  int iVar1;
  byte *pbVar2;
  size_t sVar3;
  ulong uVar4;
  size_t *pOutBufLen_local;
  char **pOutBuf_local;
  size_t *pEventDataLen_local;
  uchar **pEventData_local;
  size_t outBufLen;
  char *outBuf;
  size_t eventDataLen;
  uchar *eventData;
  int32_t ival;
  size_t outCount;
  longlong lval;
  uint32_t strLen;
  uint8_t count;
  uint8_t type;
  int32_t i;
  int32_t result;
  
  pbVar2 = *pEventData;
  sVar3 = *pEventDataLen;
  outBuf = *pOutBuf;
  outBufLen = *pOutBufLen;
  result = 0;
  if (sVar3 == 0) {
    return -1;
  }
  eventData = pbVar2 + 1;
  type = *pbVar2;
  eventDataLen = sVar3 - 1;
  if (type == 1) {
    if (eventDataLen < 8) {
      return -1;
    }
    lval = get8LE(eventData);
    eventData = eventData + 8;
    eventDataLen = eventDataLen - 8;
    iVar1 = snprintf(outBuf,outBufLen,"%lld",lval);
    uVar4 = (ulong)iVar1;
    if (uVar4 < outBufLen) {
      outBuf = outBuf + uVar4;
      outBufLen = outBufLen - uVar4;
      goto LAB_00106840;
    }
  }
  else if (type < 2) {
    if (type != 0) {
LAB_0010680c:
      fprintf(_stderr,"Unknown binary event type %d\n",(uint)type);
      return -1;
    }
    if (eventDataLen < 4) {
      return -1;
    }
    ival = get4LE(eventData);
    eventData = eventData + 4;
    eventDataLen = eventDataLen - 4;
    iVar1 = snprintf(outBuf,outBufLen,"%d",(ulong)(uint)ival);
    uVar4 = (ulong)iVar1;
    if (uVar4 < outBufLen) {
      outBufLen = outBufLen - uVar4;
      outBuf = outBuf + uVar4;
      goto LAB_00106840;
    }
  }
  else {
    if (type == 2) {
      if (eventDataLen < 4) {
        return -1;
      }
      strLen = get4LE(eventData);
      eventData = eventData + 4;
      eventDataLen = eventDataLen - 4;
      if (eventDataLen < strLen) {
        return -1;
      }
      if (strLen < outBufLen) {
        memcpy(outBuf,eventData,(ulong)strLen);
        outBuf = outBuf + strLen;
        outBufLen = outBufLen - strLen;
      }
      else if (outBufLen != 0) {
        memcpy(outBuf,eventData,outBufLen);
        outBuf = outBuf + outBufLen;
        outBufLen = 0;
        goto LAB_0010689c;
      }
      eventData = eventData + strLen;
      eventDataLen = eventDataLen - strLen;
      goto LAB_00106840;
    }
    if (type != 3) goto LAB_0010680c;
    if (eventDataLen == 0) {
      return -1;
    }
    count = *eventData;
    eventDataLen = sVar3 - 2;
    eventData = pbVar2 + 2;
    if (outBufLen != 0) {
      *outBuf = '[';
      outBufLen = outBufLen - 1;
      type = 3;
      outBuf = outBuf + 1;
      for (i = 0; i < (int)(uint)count; i = i + 1) {
        result = android_log_printBinaryEvent(&eventData,&eventDataLen,&outBuf,&outBufLen);
        if (result != 0) goto LAB_00106840;
        if (i < (int)(count - 1)) {
          if (outBufLen == 0) goto LAB_0010689c;
          *outBuf = ',';
          outBufLen = outBufLen - 1;
          outBuf = outBuf + 1;
        }
      }
      if (outBufLen != 0) {
        *outBuf = ']';
        outBufLen = outBufLen - 1;
        outBuf = outBuf + 1;
        goto LAB_00106840;
      }
    }
  }
LAB_0010689c:
  result = 1;
LAB_00106840:
  *pEventData = eventData;
  *pEventDataLen = eventDataLen;
  *pOutBuf = outBuf;
  *pOutBufLen = outBufLen;
  return result;
}

