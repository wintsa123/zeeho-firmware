// 功能：功能未能确认；可见对 QArrayData::deallocate 的调用。
// rea decompile_all
// name: FUN_00112044
// address: 0x112044
// body: available
// range: 0x112044-0x112147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a66521f03e09b05c8e184a440ce9e8d58b69de8af1c4ab1662ba0fadc9f05b11
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112144 to 0x111ec8 FUN_00111ec8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112044(long param_1)

{
  long lVar1;
  char cVar2;
  long lVar3;
  
  FUN_00111ff4();
  FUN_00111f04(param_1 + 400);
  FUN_00111f04(param_1 + 0x188);
  FUN_00111f04(param_1 + 0x180);
  FUN_00111f04(param_1 + 0x178);
  FUN_00111f04(param_1 + 0x170);
  FUN_00111f48(param_1 + 0x130);
  FUN_00111f48(param_1 + 0x100);
  lVar1 = param_1 + 0x80;
  while (lVar3 = lVar1, param_1 + 0x30 != lVar3) {
    FUN_00111e84(lVar3 + -8);
    cVar2 = FUN_0010cbbc(*(undefined8 *)(lVar3 + -0x10));
    if (cVar2 == '\0') {
      QArrayData::deallocate(*(QArrayData **)(lVar3 + -0x10),4,8);
    }
    cVar2 = FUN_0010cbbc(*(undefined8 *)(lVar3 + -0x18));
    if (cVar2 == '\0') {
      QArrayData::deallocate(*(QArrayData **)(lVar3 + -0x18),0x10,8);
    }
    cVar2 = FUN_0010cbbc(*(undefined8 *)(lVar3 + -0x20));
    lVar1 = lVar3 + -0x28;
    if (cVar2 == '\0') {
      QArrayData::deallocate(*(QArrayData **)(lVar3 + -0x20),8,8);
    }
  }
  cVar2 = FUN_0010cbbc(*(undefined8 *)(param_1 + 8));
  if (cVar2 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 8),8,8);
  }
  FUN_00111ec8(param_1);
  return;
}

