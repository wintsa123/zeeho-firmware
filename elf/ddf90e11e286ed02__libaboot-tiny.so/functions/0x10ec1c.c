// 功能：功能未能确认；函数体调用了 FUN_00124b84、FUN_00123ecc。
// rea decompile_all
// name: FUN_0010ec1c
// address: 0x10ec1c
// body: available
// range: 0x10ec1c-0x10edc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f552e73efc3fcc3555cea0769cd7dad5ff269dd7803de7b8fbf77571fffdb8b9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010ec1c(undefined8 param_1,undefined1 param_2,undefined1 param_3,undefined8 param_4)

{
  long lVar1;
  undefined2 local_2a;
  int local_4;
  
  local_2a = CONCAT11(param_2,param_3);
  FUN_00124b84(0,4,"linux_enumerate_device","busnum %u devaddr %u session_id %lu",param_2,param_3,
               local_2a);
  lVar1 = FUN_00123ecc(param_1,local_2a);
  if (lVar1 == 0) {
    FUN_00124b84(0,4,"linux_enumerate_device","allocating new device for %u/%u (session %lu)",
                 param_2,param_3,local_2a);
    lVar1 = FUN_0012368c(param_1,local_2a);
    if (lVar1 == 0) {
      local_4 = -0xb;
    }
    else {
      local_4 = FUN_0010c0a8(lVar1,param_2,param_3,param_4,0xffffffff);
      if ((-1 < local_4) && (local_4 = FUN_0012525c(lVar1), -1 < local_4)) {
        local_4 = FUN_0010f038(lVar1,param_4);
      }
      if (local_4 < 0) {
        FUN_0010e82c(lVar1);
      }
      else {
        FUN_00123aa8(lVar1);
      }
    }
  }
  else {
    FUN_00124b84(0,4,"linux_enumerate_device","session_id %lu already exists",local_2a);
    FUN_0010e82c(lVar1);
    local_4 = 0;
  }
  return local_4;
}

