// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00438898
// address: 0x438898
// body: available
// range: 0x438898-0x43896b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00438898(long *param_1,undefined4 param_2)

{
  long lVar1;
  undefined4 local_190 [43];
  undefined2 local_e4;
  undefined2 uStack_e2;
  undefined2 uStack_e0;
  undefined2 local_de;
  undefined2 uStack_dc;
  undefined2 uStack_da;
  
  lVar1 = param_1[5];
  if (lVar1 != 0) {
    FUN_0041bce8(FUN_0043e4a0,param_1,0);
    if ((int)param_1[1] != 1) {
      FUN_00438838(param_1);
      FUN_00438568(param_1,0);
    }
    *(undefined4 *)(lVar1 + 0x28) = 0;
    *(uint *)(lVar1 + 0x444) = *(uint *)(lVar1 + 0x444) & 0xfffffeff;
    *(undefined2 *)(lVar1 + 0x2c) = 0;
    FUN_0041711c(*(undefined8 *)(lVar1 + 0x468));
    *(undefined8 *)(lVar1 + 0x468) = 0;
    param_1[5] = 0;
    memset(local_190,0,400);
    local_e4 = (undefined2)*(undefined4 *)(lVar1 + 0x30);
    uStack_e2 = (undefined2)*(undefined4 *)(lVar1 + 0x32);
    uStack_e0 = (undefined2)((uint)*(undefined4 *)(lVar1 + 0x32) >> 0x10);
    local_de = (undefined2)*(undefined4 *)(lVar1 + 0x21e);
    uStack_dc = (undefined2)*(undefined4 *)(lVar1 + 0x220);
    uStack_da = (undefined2)((uint)*(undefined4 *)(lVar1 + 0x220) >> 0x10);
    local_190[0] = param_2;
    (**(code **)(*param_1 + 0x510))(*(undefined8 *)(*param_1 + 0x4a8),local_190);
  }
  return;
}

