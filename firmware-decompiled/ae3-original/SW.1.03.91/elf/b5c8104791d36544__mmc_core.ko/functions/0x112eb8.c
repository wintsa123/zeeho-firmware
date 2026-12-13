// 功能：功能未能确认；可见对 _mcount、debugfs_create_dir 的调用。
// rea decompile_all
// name: mmc_add_card_debugfs
// address: 0x112eb8
// body: available
// range: 0x112eb8-0x112fa3 inclusive
// range: 0x112fa8-0x112faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void mmc_add_card_debugfs(long *param_1)

{
  long lVar1;
  ulong uVar2;
  
  _mcount();
  if (*(long *)(*param_1 + 0x4b8) != 0) {
    lVar1 = param_1[0xb];
    if (lVar1 == 0) {
      lVar1 = param_1[3];
    }
    uVar2 = debugfs_create_dir(lVar1);
    if (uVar2 < 0xfffffffffffff001) {
      if (uVar2 != 0) {
        param_1[0x9b] = uVar2;
        lVar1 = debugfs_create_x32("state",0x100,uVar2,(long)param_1 + 0x2c4);
        if (lVar1 != 0) {
          if (1 < *(uint *)(param_1 + 0x58)) {
            return;
          }
          lVar1 = debugfs_create_file("status",0x100,uVar2,param_1,&PTR___this_module_00114c30);
          if (lVar1 != 0) {
            if ((int)param_1[0x58] != 0) {
              return;
            }
            lVar1 = debugfs_create_file("ext_csd",0x100,uVar2,param_1,&DAT_00114d20);
            if (lVar1 != 0) {
              return;
            }
          }
        }
      }
      debugfs_remove_recursive(uVar2);
      param_1[0x9b] = 0;
      dev_err(param_1 + 1,"failed to initialize debugfs\n");
      return;
    }
  }
  return;
}

