// 功能：功能未能确认；函数体调用了 FUN_00373d34、FUN_00373e6c。
// rea decompile_all
// name: FUN_00374800
// address: 0x374800
// body: available
// range: 0x374800-0x3748a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00374800(undefined8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_18;
  long lStack_10;
  undefined4 local_8;
  undefined4 uStack_4;
  
  FUN_00373d34();
  local_8 = 0;
  uStack_4 = 0;
  lStack_10 = (long)param_1 + 0xc;
  local_18 = *param_1;
  FUN_00373e6c(param_1,0x5e);
  do {
    if (*(int *)(param_1 + 3) == *(int *)((long)param_1 + 0x1c)) {
      *(undefined1 *)((long)param_1 + 0xc) = 10;
      return;
    }
    iVar1 = FUN_00373d24(param_1);
    if (iVar1 == 0x5c) {
      FUN_003742c0(param_1,&local_18);
    }
    else {
      if (iVar1 == 0x5d) {
        FUN_00373d34();
        return;
      }
      uVar2 = FUN_00373ea4(param_1);
      FUN_00373f28(&local_18,uVar2,1);
    }
  } while (*(char *)((long)param_1 + 0xc) == '\0');
  return;
}

