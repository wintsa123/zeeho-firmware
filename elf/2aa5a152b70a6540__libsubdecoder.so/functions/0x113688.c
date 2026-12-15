// 功能：功能未能确认；可见对 memchr、memcpy 的调用。
// rea decompile_all
// name: ittxt_sub_convert_control_data
// address: 0x113688
// body: available
// range: 0x113688-0x1138cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ittxt_sub_convert_control_data(OMX_U8 *bufReadPtr,SubtitleItem *curSubItem,OMX_U32 decDataLen)

{
  byte bVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  ulong __n;
  byte *pbVar8;
  byte *pbVar9;
  byte *__ptr;
  OMX_U8 validData [1024];
  
                    /* Unresolved local var: char * newPtr@[???]
                       Unresolved local var: OMX_U8 * tmpPtr1@[???]
                       Unresolved local var: OMX_U32 nCpyLen@[???]
                       Unresolved local var: OMX_U8 * pValidData@[???]
                       Unresolved local var: OMX_U8 * ptr@[???]
                       Unresolved local var: OMX_U8 * tmp@[???] */
  memset(validData,0,0x400);
  pbVar9 = (byte *)curSubItem->pText;
  if (decDataLen < 0x401) {
    __ptr = (byte *)0x0;
    pbVar5 = validData;
    pbVar8 = validData;
    if (decDataLen == 0) {
      validData[0] = '\0';
      goto LAB_001137a0;
    }
  }
  else {
    pbVar5 = malloc((ulong)(decDataLen + 4));
    pbVar8 = pbVar5;
    __ptr = pbVar5;
    if (pbVar5 == (byte *)0x0) {
      printf("%s: %s <%s:%u>: malloc buffer for ptr error\n\n","debug  ","subInternalDecIttxt",
             "ittxt_sub_convert_control_data",0xa9);
      pbVar8 = validData;
    }
  }
  do {
                    /* Unresolved local var: OMX_U8 * tmpPtr2@[???] */
    pvVar2 = memchr(bufReadPtr,0x3c,(ulong)decDataLen);
    __n = (ulong)(uint)((int)pvVar2 - (int)bufReadPtr);
    pvVar3 = memchr(bufReadPtr,0x3e,(ulong)decDataLen);
    if ((pvVar3 == (void *)0x0 || pvVar2 == (void *)0x0) || (pvVar3 <= pvVar2)) {
      *pbVar5 = 0;
      uVar7 = (int)pbVar5 - (int)pbVar8;
      if (pbVar8 == pbVar5) goto joined_r0x00113770;
      goto LAB_0011376c;
    }
    memcpy(pbVar5,bufReadPtr,__n);
    decDataLen = decDataLen + ((int)bufReadPtr - (int)pvVar3);
    pbVar5 = pbVar5 + __n;
    bufReadPtr = (OMX_U8 *)((long)pvVar3 + 1);
  } while (decDataLen != 0);
  *pbVar5 = 0;
  uVar7 = (int)pbVar5 - (int)pbVar8;
  if (pbVar5 != pbVar8) {
LAB_0011376c:
    bufReadPtr = pbVar8;
    decDataLen = uVar7;
joined_r0x00113770:
    if (decDataLen != 0) {
      do {
        bVar1 = *bufReadPtr;
        if ((bVar1 == 0x3c) || (bVar1 < 0x20)) {
          if (bVar1 == 0xd) {
            *pbVar9 = 0xd;
            pbVar5 = pbVar9 + 2;
            pbVar9[1] = 10;
            pbVar9 = pbVar5;
            if (bufReadPtr[1] == 10) goto code_r0x00113838;
          }
          else if (bVar1 == 10) {
            *pbVar9 = 0xd;
            pbVar9[1] = 10;
            pbVar9 = pbVar9 + 2;
          }
          else {
            pbVar9 = pbVar9 + 1;
          }
        }
        else {
          *pbVar9 = bVar1;
          pbVar9 = pbVar9 + 1;
        }
        bufReadPtr = bufReadPtr + 1;
        decDataLen = decDataLen - 1;
        if (decDataLen == 0) break;
      } while( true );
    }
  }
LAB_001137a0:
  if (__ptr != validData) {
    free(__ptr);
  }
  pcVar6 = curSubItem->pText;
  sVar4 = strlen(pcVar6);
  pcVar6 = pcVar6 + sVar4;
  pcVar6[0] = ' ';
  pcVar6[1] = '\0';
  curSubItem->nTextLength = (int)pbVar9 - (int)curSubItem->pText;
  return;
code_r0x00113838:
  bufReadPtr = bufReadPtr + 2;
  decDataLen = decDataLen - 2;
  goto joined_r0x00113770;
}

