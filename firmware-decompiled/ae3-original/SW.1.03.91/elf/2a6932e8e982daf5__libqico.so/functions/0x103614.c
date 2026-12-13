// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00103614
// address: 0x103614
// body: available
// range: 0x103614-0x1036e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fcc085b8fd096dbbcabd7f9b4e66b4e1837e29475d14e58283afa8798f30654f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_00103614(QVariant *param_1,long param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint local_18;
  uint uStack_14;
  byte local_10;
  byte local_f;
  short local_a;
  
  if ((param_3 == 0 || param_3 == 0xe) &&
     (cVar1 = FUN_00103594(*(undefined8 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x10),&local_10
                          ), cVar1 != '\0')) {
    if (param_3 == 0) {
      local_18 = (uint)local_10;
      if (local_18 == 0) {
        local_18 = 0x100;
      }
      uStack_14 = (uint)local_f;
      if (uStack_14 == 0) {
        uStack_14 = 0x100;
      }
      QVariant::QVariant(param_1,(QSize *)&local_18);
      return param_1;
    }
    if (param_3 == 0xe) {
      if (local_a == 0x18) {
        iVar2 = 4;
      }
      else if (local_a == 0x20) {
        iVar2 = 5;
      }
      else if (local_a == 2) {
        iVar2 = 1;
      }
      else {
        iVar2 = 3;
      }
      QVariant::QVariant(param_1,iVar2);
      return param_1;
    }
  }
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  return param_1;
}

