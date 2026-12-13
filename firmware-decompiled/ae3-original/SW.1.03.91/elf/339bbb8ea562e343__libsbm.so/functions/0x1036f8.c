// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcVeLock 的调用。
// rea decompile_all
// name: SbmAvcHwSearchStartCode
// address: 0x1036f8
// body: available
// range: 0x1036f8-0x103b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1f108e01a3092b4b56915d51cf9319c5968ce67cb905e966ef416cd7a0eb8b05
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int SbmAvcHwSearchStartCode
              (SbmFrame *pSbm,char *sbmDataPtr,int sbmDataLen,int *nAfterStartCodeIdx,uchar *buffer)

{
  int iVar1;
  u32 uVar2;
  u32 uVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  uchar *buffer_local;
  int *nAfterStartCodeIdx_local;
  int sbmDataLen_local;
  char *sbmDataPtr_local;
  SbmFrame *pSbm_local;
  size_addr nRegisterBaseAddr;
  size_addr startPhyAddr;
  size_addr sbmBufEndPhyAddr;
  size_addr SbmBufStartPhyAddr;
  uint nValue;
  uint nNewBitOffset;
  uint lowPhyAddr;
  uint highPhyAddr;
  uint nBitOffset;
  int nBitLen;
  int ret;
  
  if (sbmDataLen < 7) {
    ret = -1;
  }
  else {
    pvVar5 = CdcVeGetGroupRegAddr((pSbm->mConfig).veOpsS,(pSbm->mConfig).pVeOpsSelf,2);
    CdcVeLock((pSbm->mConfig).veOpsS,(pSbm->mConfig).pVeOpsSelf);
    CdcVeEnableVe((pSbm->mConfig).veOpsS,(pSbm->mConfig).pVeOpsSelf);
    pvVar6 = CdcMemGetPhysicAddress((pSbm->mConfig).memops,pSbm->pStreamBuffer);
    iVar1 = pSbm->nStreamBufferSize;
    iVar4 = (int)sbmDataPtr - (int)pSbm->pStreamBuffer;
    *(uint *)((long)pvVar5 + 0x20) = *(uint *)((long)pvVar5 + 0x20) & 0xfdffffff | 0x1000000;
    *(int *)((long)pvVar5 + 0x34) = iVar4 * 8;
    *(int *)((long)pvVar5 + 0x38) = sbmDataLen << 3;
    *(uint *)((long)pvVar5 + 0x3c) = iVar1 + (uint)pvVar6 + -1;
    *(uint *)((long)pvVar5 + 0x30) =
         ((uint)pvVar6 & 0xffffff0) + (int)(((ulong)pvVar6 & 0xffffffff) >> 0x1c) | 0x70000000;
    dwVal = *(uint *)((long)pvVar5 + 0x20) | 7;
    *(u32 *)((long)pvVar5 + 0x20) = dwVal;
    *(undefined4 *)((long)pvVar5 + 0x24) = 7;
    *(undefined4 *)((long)pvVar5 + 0x24) = 0xc;
    ret = CdcVeWaitInterrupt((pSbm->mConfig).veOpsS,(pSbm->mConfig).pVeOpsSelf);
    if (ret < 0) {
      printf("%s: %s <%s:%u>: cannot find the startcode\n\n",_sem_getvalue,"cedarc",
             "SbmAvcHwSearchStartCode",0x86);
    }
    else {
      *(undefined4 *)((long)pvVar5 + 0x28) = 7;
      uVar2 = *(u32 *)((long)pvVar5 + 0xf0);
      if (uVar2 + iVar4 * -8 < (uint)(sbmDataLen << 3)) {
        ret = 0;
        *(undefined4 *)((long)pvVar5 + 0x24) = 0x2002;
        uVar3 = *(u32 *)((long)pvVar5 + 0xdc);
        dwVal = uVar3;
        *buffer = (uchar)(uVar3 >> 0x18);
        buffer[1] = (uchar)(uVar3 >> 0x10);
        buffer[2] = (uchar)(uVar3 >> 8);
        buffer[3] = (uchar)uVar3;
        *nAfterStartCodeIdx = uVar2 + iVar4 * -8 >> 3;
      }
      else {
        ret = -1;
        dwVal = uVar2;
      }
    }
    CdcVeDisableVe((pSbm->mConfig).veOpsS,(pSbm->mConfig).pVeOpsSelf);
    CdcVeUnLock((pSbm->mConfig).veOpsS,(pSbm->mConfig).pVeOpsSelf);
  }
  return ret;
}

