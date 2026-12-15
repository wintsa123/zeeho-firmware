// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: Avs2Set10BitReg
// address: 0x106774
// body: available
// range: 0x106774-0x1069a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void Avs2Set10BitReg(Avs2Dec *avs2Dec)

{
  uint uVar1;
  Avs2Dec *avs2Dec_local;
  reg_avs2_10bit_configure avs2Reg8c;
  reg_avs2_first_low2_bit_offset avs2Reg84;
  u32 *pdwTemp;
  
  if (avs2Dec->pAvs2SeqInf->internalBitDepth == 10) {
    if ((avs2Dec->pConfig->bScaleDownEn == 0) && (avs2Dec->pConfig->bRotationEn == 0)) {
      uVar1 = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurFrame->nLower2BitBufOffset & 0xfffffff;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2Set10BitReg",
               0x1e1,0x84,uVar1);
      }
      *(uint *)(avs2Dec->nRegisterBaseAddr + 0x84) = uVar1;
      uVar1 = avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurFrame->nLower2BitBufStride & 0xfffU |
              0x2000;
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2Set10BitReg",
               0x1e8,0x8c,uVar1);
      }
      *(uint *)(avs2Dec->nRegisterBaseAddr + 0x8c) = uVar1;
    }
    else {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: reg=%x, value=%x\n\n",___gmon_start__,"cedarc","Avs2Set10BitReg",
               0x1f0,0x8c,0x2000);
      }
      *(undefined4 *)(avs2Dec->nRegisterBaseAddr + 0x8c) = 0x2000;
    }
  }
  return;
}

