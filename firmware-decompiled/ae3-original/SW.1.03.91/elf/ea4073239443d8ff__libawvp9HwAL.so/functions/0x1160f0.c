// 功能：功能未能确认；可见对 VP9Align 的调用。
// rea decompile_all
// name: VP9Set10BitReg
// address: 0x1160f0
// body: available
// range: 0x1160f0-0x11633b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void VP9Set10BitReg(Vp9HwDecode *pVp9HwDec)

{
  regVP9_OFFSET_ADDR_OF_FIRST_OUTPUT *prVar1;
  regVP9_OFFSET_ADDR_OF_FIRST_OUTPUT rVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  Vp9HwDecode *pVp9HwDec_local;
  u32 nHeight;
  u32 nWidth;
  u32 *pdwTemp;
  
  vp9_firstoutput_offset_addr_reg84.reserved0 = 0;
  vp9_firstoutput_offset_addr_reg84.first_lower_2bit_offset_addr = 0;
  if (8 < pVp9HwDec->bit_depth) {
    uVar3 = VP9Align(pVp9HwDec->nWidth,(uint)pVp9HwDec->VP9PriLumaStrideAlignNum);
    uVar4 = VP9Align(pVp9HwDec->nHeight,(uint)pVp9HwDec->VP9PriLumaStrideAlignNum);
    rVar2 = vp9_firstoutput_offset_addr_reg84;
    uVar3 = ((int)pVp9HwDec->pCurFrm->phyCBufAddr - (int)pVp9HwDec->pCurFrm->phyYBufAddr) +
            (uVar3 >> 1) * (uVar4 >> 1) * 2;
    vp9_firstoutput_offset_addr_reg84 =
         (regVP9_OFFSET_ADDR_OF_FIRST_OUTPUT)
         ((uint)vp9_firstoutput_offset_addr_reg84 & 0xf0000000 | uVar3 & 0xfffffff);
    if (pVp9HwDec->bConfigReg == '\x01') {
      prVar1 = (regVP9_OFFSET_ADDR_OF_FIRST_OUTPUT *)(uVp9RegisterBaseAddr + 0x84);
      prVar1->first_lower_2bit_offset_addr = uVar3;
      prVar1->reserved0 = rVar2.reserved0;
    }
    if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: the_121,register 0x84--10 offset addr:0x%08x\n\n",_abort,"cedarc",
             "VP9Set10BitReg",0x266,(uint)vp9_firstoutput_offset_addr_reg84);
    }
  }
  if (8 < pVp9HwDec->bit_depth) {
    vp9_10bit_configure_reg8c.reserved0 = 0;
    vp9_10bit_configure_reg8c.snd_with_high10b = 0;
    vp9_10bit_configure_reg8c.snd_low2_out_enable_or_P010_for_sec = 0;
    vp9_10bit_configure_reg8c.first_output_lower_2bit_stride = 0;
    iVar5 = VP9Align(pVp9HwDec->nWidth,4);
    uVar3 = VP9Align(iVar5 >> 2,0x20);
    vp9_10bit_configure_reg8c =
         (regVP9_10BIT_CONFIGURE)((uint)vp9_10bit_configure_reg8c & 0xfffff000 | uVar3 & 0xfff);
    if (pVp9HwDec->bConfigReg == '\x01') {
      *(regVP9_10BIT_CONFIGURE *)(uVp9RegisterBaseAddr + 0x8c) = vp9_10bit_configure_reg8c;
    }
    if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
      printf("%s: %s <%s:%u>: the_121,register 0x8C--10 bit configure:0x%08x\n\n",_abort,"cedarc",
             "VP9Set10BitReg",0x277,(uint)vp9_10bit_configure_reg8c);
    }
  }
  return;
}

