// 功能：QColor：比较两个值是否相等。
// rea decompile_all
// name: QColor::operator==
// address: 0x2f3ed4
// body: available
// range: 0x2f3ed4-0x2f3fef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QColor::TEMPNAMEPLACEHOLDERVALUE(QColor const&) const */

bool __thiscall QColor::operator==(QColor *this,QColor *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  if (iVar1 == 4) {
    if (((*(int *)param_1 == 4) && (*(short *)(this + 4) == *(short *)(param_1 + 4))) &&
       ((uint)*(ushort *)(param_1 + 6) % 36000 == (uint)*(ushort *)(this + 6) % 36000)) {
      iVar2 = (uint)*(ushort *)(this + 8) - (uint)*(ushort *)(param_1 + 8);
      iVar1 = -iVar2;
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      if (((iVar1 < 0x32) || (0xfffd < (*(ushort *)(this + 10) - 1 & 0xffff))) ||
         (0xfffd < (*(ushort *)(param_1 + 10) - 1 & 0xffff))) {
        iVar2 = (uint)*(ushort *)(this + 10) - (uint)*(ushort *)(param_1 + 10);
        iVar1 = -iVar2;
        if (-1 < iVar2) {
          iVar1 = iVar2;
        }
        return iVar1 < 0x32;
      }
    }
  }
  else if ((iVar1 == *(int *)param_1) && (*(short *)(this + 4) == *(short *)(param_1 + 4))) {
    if ((((iVar1 == 2) &&
         ((uint)*(ushort *)(param_1 + 6) % 36000 == (uint)*(ushort *)(this + 6) % 36000)) ||
        ((uint)*(ushort *)(param_1 + 6) == (uint)*(ushort *)(this + 6))) &&
       (*(int *)(this + 8) == *(int *)(param_1 + 8))) {
      return *(short *)(this + 0xc) == *(short *)(param_1 + 0xc);
    }
  }
  return false;
}

