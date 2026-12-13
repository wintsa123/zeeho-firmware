// 功能：功能未能确认；通过 param_1 + 0x1c0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0045085c
// address: 0x45085c
// body: available
// range: 0x45085c-0x4508cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045085c(long param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined4 *param_5)

{
  undefined4 local_68;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined8 local_5a;
  undefined8 uStack_52;
  undefined8 local_4a;
  undefined8 uStack_42;
  undefined8 local_3a;
  undefined8 uStack_32;
  undefined8 local_2a;
  undefined8 uStack_22;
  undefined8 local_1a;
  undefined8 uStack_12;
  undefined8 local_a;
  undefined2 local_2;
  
  if (*(code **)(param_1 + 0x1c0) == (code *)0x0) {
    return;
  }
  local_60 = (undefined2)*param_5;
  local_5a = 0;
  uStack_52 = 0;
  uStack_5e = (undefined2)*(undefined4 *)((long)param_5 + 2);
  uStack_5c = (undefined2)((uint)*(undefined4 *)((long)param_5 + 2) >> 0x10);
  local_4a = 0;
  uStack_42 = 0;
  local_3a = 0;
  uStack_32 = 0;
  local_2a = 0;
  uStack_22 = 0;
  local_1a = 0;
  uStack_12 = 0;
  local_a = 0;
  local_2 = 0;
  local_68 = param_2;
  local_64 = param_3;
  local_62 = param_4;
  (**(code **)(param_1 + 0x1c0))(*(undefined8 *)(param_1 + 0x1d0),1,&local_68);
  return;
}

