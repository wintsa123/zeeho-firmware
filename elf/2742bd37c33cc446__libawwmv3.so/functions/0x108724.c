// 功能：功能未能确认；可见对 CdcVeGetGroupRegAddr、CdcMemPalloc 的调用。
// rea decompile_all
// name: Vc1PicWidthMore2048
// address: 0x108724
// body: available
// range: 0x108724-0x1089af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d568f1b81caf2d1e3e741da13913d0b7e290b7c94819aaaa1351239b3ab2767a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


s32 Vc1PicWidthMore2048(s32 widthpixel,Vc1DecodeInfo *pVc1Dec)

{
  uint uVar1;
  int iVar2;
  s32 sVar3;
  uint *puVar4;
  u8 *puVar5;
  void *pvVar6;
  Vc1DecodeInfo *pVc1Dec_local;
  s32 widthpixel_local;
  u32 mbw;
  u32 buffersize;
  u32 picwidth;
  vetop_reglist_t *reg_top;
  u32 tmp;
  
  puVar4 = CdcVeGetGroupRegAddr(pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf,0);
  *puVar4 = *puVar4 | 0x200000;
  if (pVc1Dec->veVersion == 0x1625) {
    tmp = puVar4[0x14] & 0xfffffff0 | 10;
  }
  else {
    tmp = puVar4[0x14] & 0xfffffff0 | 5;
  }
  puVar4[0x14] = tmp;
  uVar1 = widthpixel + 0x1fU & 0xffffffe0;
  iVar2 = uVar1 * 0x14;
  if (pVc1Dec->ExtraBuffer3 == (u8 *)0x0) {
    puVar5 = CdcMemPalloc((ScMemOpsS *)pVc1Dec->memops,iVar2,pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf);
    pVc1Dec->ExtraBuffer3 = puVar5;
  }
  if (pVc1Dec->ExtraBuffer3 == (u8 *)0x0) {
    sVar3 = -1;
  }
  else {
    CdcMemFlushCache((ScMemOpsS *)pVc1Dec->memops,pVc1Dec->ExtraBuffer3,iVar2);
    pvVar6 = CdcMemGetPhysicAddress((ScMemOpsS *)pVc1Dec->memops,pVc1Dec->ExtraBuffer3);
    pVc1Dec->DblkAddress = (u32)pvVar6;
    puVar4[0x15] = pVc1Dec->DblkAddress;
    iVar2 = ((widthpixel + 0xf >> 4) * 2 + uVar1) * 4;
    if (pVc1Dec->ExtraBuffer2 == (u8 *)0x0) {
      puVar5 = CdcMemPalloc((ScMemOpsS *)pVc1Dec->memops,iVar2,pVc1Dec->veOpsS,pVc1Dec->pVeOpsSelf);
      pVc1Dec->ExtraBuffer2 = puVar5;
    }
    if (pVc1Dec->ExtraBuffer2 == (u8 *)0x0) {
      sVar3 = -1;
    }
    else {
      CdcMemFlushCache((ScMemOpsS *)pVc1Dec->memops,pVc1Dec->ExtraBuffer2,iVar2);
      pvVar6 = CdcMemGetPhysicAddress((ScMemOpsS *)pVc1Dec->memops,pVc1Dec->ExtraBuffer2);
      pVc1Dec->InterpreAddress = (u32)pvVar6;
      puVar4[0x16] = pVc1Dec->InterpreAddress;
      sVar3 = 1;
    }
  }
  return sVar3;
}

