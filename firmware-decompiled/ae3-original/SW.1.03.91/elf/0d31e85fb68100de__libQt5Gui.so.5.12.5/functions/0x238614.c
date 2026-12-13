// 功能：QImageData：转换 InPlace。
// rea decompile_all
// name: QImageData::convertInPlace
// address: 0x238614
// body: available
// range: 0x238614-0x2386e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2386c4 to 0x242154 FUN_00242154 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImageData::convertInPlace(QImage::Format, QFlags<Qt::ImageConversionFlag>) */

undefined8 __thiscall QImageData::convertInPlace(QImageData *this,int param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (*(int *)(this + 0x30) == param_2) {
    return 1;
  }
  iVar2 = FUN_001f36c0();
  if ((iVar2 < 2) && (((byte)this[0x60] & 1) != 0)) {
    lVar1 = (long)*(int *)(this + 0x30) * 0x1c + (long)param_2;
    if (*(code **)(&DAT_00498ff0 + lVar1 * 8) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00238688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(&DAT_00498ff0 + lVar1 * 8))(this,param_3);
      return uVar3;
    }
    if (((3 < *(int *)(this + 0x30)) && (3 < param_2)) &&
       (*(long *)(&DAT_0049a870 + lVar1 * 8) == 0)) {
      uVar3 = FUN_00242154(this,param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}

