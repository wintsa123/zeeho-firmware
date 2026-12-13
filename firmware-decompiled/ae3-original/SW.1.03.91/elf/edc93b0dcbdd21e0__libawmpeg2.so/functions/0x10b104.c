// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcMemGetPhysicAddress 的调用。
// rea decompile_all
// name: Mpeg2ConfigMafRegisters
// address: 0x10b104
// body: available
// range: 0x10b104-0x10b427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 92e7ef631db16cb4b9ac91cdfbc13a53e1fb4b7d59b4308db6de430ba3ac3991
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Mpeg2ConfigMafRegisters(Mpeg2DecodeInfo *pMpeg2Dec)

{
  void *pvVar1;
  ScMemOpsS *memops;
  void *pvVar2;
  Mpeg2DecodeInfo *pMpeg2Dec_local;
  ScMemOpsS *_memops;
  size_addr tmpaddr;
  vetop_reglist_t *vetop_reg_list;
  u32 uVal;
  u32 uTmp;
  
  pvVar1 = CdcVeGetGroupRegAddr(pMpeg2Dec->pConfig->veOpsS,pMpeg2Dec->pConfig->pVeOpsSelf,0);
  memops = pMpeg2Dec->memops;
  *(uint *)((long)pvVar1 + 0x30) =
       (uint)(pMpeg2Dec->picInfo).bFstFieldFlag << 0x1f |
       (uint)(pMpeg2Dec->mafInfo).bUseMafFlag << 0x1e | 0x5622;
  *(undefined4 *)((long)pvVar1 + 0x34) = 0x190f1009;
  if ((pMpeg2Dec->picInfo).nFrmNum == 0) {
    pvVar2 = CdcMemGetPhysicAddress(memops,((pMpeg2Dec->frmBufInfo).pRefMafFrm)->pData0);
    *(int *)((long)pvVar1 + 0x38) = (int)pvVar2;
    pvVar2 = CdcMemGetPhysicAddress(memops,((pMpeg2Dec->frmBufInfo).pRefMafFrm)->pData1);
    *(int *)((long)pvVar1 + 0x3c) = (int)pvVar2;
    pvVar2 = CdcMemGetPhysicAddress(memops,((pMpeg2Dec->frmBufInfo).pCurFrm)->pData2);
    (pMpeg2Dec->mafInfo).uRef1MafBufAddr = (u32)pvVar2;
    *(u32 *)((long)pvVar1 + 0x40) = (u32)pvVar2;
    pvVar2 = CdcMemGetPhysicAddress(memops,((pMpeg2Dec->frmBufInfo).pRefMafFrm)->pData2);
    *(int *)((long)pvVar1 + 0x44) = (int)pvVar2;
    pvVar2 = CdcMemGetPhysicAddress(memops,(pMpeg2Dec->mafInfo).pInitMafBuf);
    (pMpeg2Dec->mafInfo).uRef2MafBufAddr = (u32)pvVar2;
    *(u32 *)((long)pvVar1 + 0x48) = (u32)pvVar2;
  }
  else {
    *(u32 *)((long)pvVar1 + 0x38) = (pMpeg2Dec->mafInfo).uRef1YBufAddr;
    *(u32 *)((long)pvVar1 + 0x3c) = (pMpeg2Dec->mafInfo).uRef1CBufAddr;
    *(u32 *)((long)pvVar1 + 0x44) = (pMpeg2Dec->mafInfo).uRef1MafBufAddr;
    *(u32 *)((long)pvVar1 + 0x48) = (pMpeg2Dec->mafInfo).uRef2MafBufAddr;
    pvVar2 = CdcMemGetPhysicAddress(memops,((pMpeg2Dec->frmBufInfo).pCurFrm)->pData2);
    *(u32 *)((long)pvVar1 + 0x40) = (u32)pvVar2;
    (pMpeg2Dec->mafInfo).uRef2MafBufAddr = (pMpeg2Dec->mafInfo).uRef1MafBufAddr;
    (pMpeg2Dec->mafInfo).uRef1MafBufAddr = (u32)pvVar2;
  }
  pvVar1 = CdcMemGetPhysicAddress(memops,((pMpeg2Dec->frmBufInfo).pCurFrm)->pData0);
  (pMpeg2Dec->mafInfo).uRef1YBufAddr = (u32)pvVar1;
  pvVar1 = CdcMemGetPhysicAddress(memops,((pMpeg2Dec->frmBufInfo).pCurFrm)->pData1);
  (pMpeg2Dec->mafInfo).uRef1CBufAddr = (u32)pvVar1;
  return;
}

