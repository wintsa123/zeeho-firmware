// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xa80 处的操作。
// rea decompile_all
// name: FUN_0040d75c
// address: 0x40d75c
// body: available
// range: 0x40d75c-0x40d87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40d7a8 to 0x427ff0 FUN_00427ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40d874 to 0x425688 FUN_00425688 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040d75c(long param_1)

{
  int iVar1;
  
  free(*(void **)(param_1 + 0xa80));
  *(undefined8 *)(param_1 + 0xa80) = 0;
  *(undefined8 *)(param_1 + 0xa88) = 0;
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    FUN_00427ff0(5,"%s: Interface %s wasn\'t started","hostapd_free_hapd_data",
                 *(undefined8 *)(param_1 + 0x10));
    return;
  }
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfe;
  FUN_00427ff0(2,"%s(%s)","hostapd_free_hapd_data",*(undefined8 *)(param_1 + 0x10));
  FUN_00438114(*(undefined8 *)(param_1 + 0x970));
  *(undefined8 *)(param_1 + 0x970) = 0;
  FUN_00411cec(param_1);
  FUN_00431c18(param_1);
  FUN_00418398(param_1);
  FUN_00414cd4(param_1);
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar1 = FUN_00414150(param_1,2,*(undefined8 *)(param_1 + 0x10));
    if (iVar1 == 0) {
      *(undefined8 *)(param_1 + 0x938) = 0;
    }
    else {
      FUN_00427ff0(4,"Failed to remove BSS interface %s",*(undefined8 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
  }
  FUN_00428e10(*(undefined8 *)(param_1 + 0xa00));
  FUN_00468038(param_1);
  FUN_00424754(param_1);
  FUN_00468a54(param_1);
  FUN_004686e4(param_1);
  FUN_00468308(param_1);
  FUN_00425688(param_1);
  return;
}

