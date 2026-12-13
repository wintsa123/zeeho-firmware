// 功能：功能未能确认；可见对 CdcMemFlushCache、AvsConfigureDecodeExtraDataBuffer 的调用。
// rea decompile_all
// name: AvsProcessExtraData
// address: 0x104d44
// body: available
// range: 0x104d44-0x104f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 757fd98eadbda70479e1442ff08512fa7846ff5204470a922c571c4fa142f1ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AvsProcessExtraData(AvsDecodeContext *pAvsContext,char *buf,int len)

{
  int iVar1;
  u32 uVar2;
  void *pvVar3;
  int len_local;
  char *buf_local;
  AvsDecodeContext *pAvsContext_local;
  AvsSeqInfo *avsSeqInfo;
  AvsDecodeInfo *pAvsDec;
  
  if (pAvsContext == (AvsDecodeContext *)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mpAvsContext == NULL!\x1b[0m\n",_FbmDestroy,"cedarc",
             "AvsProcessExtraData",0x7f);
    }
    iVar1 = -1;
  }
  else {
    pvVar3 = pAvsContext->pAvsDec;
    CdcMemFlushCache((pAvsContext->vconfig).memops,buf,len);
    AvsConfigureDecodeExtraDataBuffer(pAvsContext,buf,len);
    AvsHwGetBits(0x10);
    AvsHwGetBits(0x10);
    uVar2 = AvsHwGetBits(8);
    *(byte *)((long)pvVar3 + 0x48) = (byte)uVar2;
    uVar2 = AvsHwGetBits(8);
    *(char *)((long)pvVar3 + 0x49) = (char)uVar2;
    uVar2 = AvsHwGetBits(1);
    *(char *)((long)pvVar3 + 0x4a) = (char)uVar2;
    uVar2 = AvsHwGetBits(0xe);
    *(u32 *)((long)pvVar3 + 0x4c) = uVar2;
    uVar2 = AvsHwGetBits(0xe);
    *(u32 *)((long)pvVar3 + 0x50) = uVar2;
    uVar2 = AvsHwGetBits(2);
    *(char *)((long)pvVar3 + 0x54) = (char)uVar2;
    uVar2 = AvsHwGetBits(3);
    *(char *)((long)pvVar3 + 0x55) = (char)uVar2;
    uVar2 = AvsHwGetBits(4);
    *(char *)((long)pvVar3 + 0x56) = (char)uVar2;
    uVar2 = AvsHwGetBits(4);
    *(char *)((long)pvVar3 + 0x57) = (char)uVar2;
    AvsHwGetBits(0x1f);
    uVar2 = AvsHwGetBits(1);
    *(char *)((long)pvVar3 + 0x58) = (char)uVar2;
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: profileId = %d ,lowDelay = %d,picWidth = %d,picHeight = %d\n",
             ___gmon_start__,"cedarc","AvsProcessExtraData",0x9b,
             (uint)*(byte *)((long)pvVar3 + 0x48),(uint)*(byte *)((long)pvVar3 + 0x58),
             *(int *)((long)pvVar3 + 0x4c),*(int *)((long)pvVar3 + 0x50));
    }
    iVar1 = 0;
  }
  return iVar1;
}

