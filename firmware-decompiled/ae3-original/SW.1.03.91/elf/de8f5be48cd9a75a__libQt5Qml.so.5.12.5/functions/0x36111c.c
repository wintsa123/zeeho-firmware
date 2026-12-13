// 功能：功能未能确认；函数体调用了 FUN_002b5df4、FUN_00361100。
// rea decompile_all
// name: FUN_0036111c
// address: 0x36111c
// body: available
// range: 0x36111c-0x36129b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036111c(long param_1,ulong param_2,undefined4 param_3,uint param_4,uint param_5,
                 int param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  param_2 = param_2 & 0xffffffff;
  FUN_002b5df4(param_1,param_2 | 0x800000000,1);
  FUN_00361100(param_1,1,param_6);
  FUN_002b5df4(param_1,param_2 | 0xc00000000,param_3);
  FUN_00361100(param_1,param_3,param_6 + 2);
  uVar2 = param_4 << 3;
  FUN_002b5af4(param_1,param_2 | 0x1000000000,param_3);
  FUN_00361100(param_1,param_3,param_6 + 1);
  while( true ) {
    uVar5 = (ulong)uVar2;
    uVar4 = (ulong)param_4;
    if (param_5 < param_4) break;
    param_4 = param_4 + 1;
    FUN_002b5af4(param_1,param_2 | uVar4 * 8 + 0x10 << 0x20,param_3);
    uVar2 = uVar2 + 8;
    FUN_002b5cb8(param_1,param_3,uVar5 << 0x20 | 3);
  }
  uVar2 = param_6 + 4;
  iVar3 = uVar2 * 8;
  for (; (ulong)uVar2 < *(ulong *)(param_1 + 200); uVar2 = uVar2 + 1) {
    uVar1 = iVar3 + ((int)*(undefined8 *)(param_1 + 0xc0) + 3) * 8;
    iVar3 = iVar3 + 8;
    FUN_002b5af4(param_1,param_2 | (ulong)uVar1 << 0x20,param_3);
    FUN_00361100(param_1,param_3,uVar2);
  }
  return;
}

