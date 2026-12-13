// 功能：功能未能确认；检查 param_4[1] 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001ba6a8
// address: 0x1ba6a8
// body: available
// range: 0x1ba6a8-0x1ba7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001ba6a8(undefined8 param_1,long *param_2,undefined8 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  
  uVar4 = 10;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  uVar2 = FUN_001b8980();
  uVar2 = FUN_001b8958(uVar2,0x28);
  uVar2 = FUN_001bd254(uVar2,param_4[2]);
  uVar2 = FUN_001b8958(uVar2,0x20);
  uVar2 = FUN_001bd254(uVar2,*param_4);
  FUN_001b8958(uVar2,0x20);
  do {
    uVar1 = uVar4 & 0x1f;
    uVar4 = uVar4 - 1;
    FUN_001b8958(param_2,((uint)param_4[1] >> (ulong)uVar1 & 1) + 0x30);
  } while (uVar4 != 1);
  uVar3 = 0x44;
  if ((param_4[1] & 2) == 0) {
    uVar3 = 0x30;
  }
  uVar2 = FUN_001b8958(param_2,uVar3);
  uVar3 = 0x43;
  if ((param_4[1] & 1) == 0) {
    uVar3 = 0x30;
  }
  FUN_001b8958(uVar2,uVar3);
  uVar4 = 10;
  while (((uint)param_4[1] >> (ulong)(uVar4 & 0x1f) & 1) == 0) {
    uVar4 = uVar4 - 1;
    if (uVar4 == 0xffffffff) goto LAB_001ba794;
  }
  for (lVar5 = (long)(int)uVar4; -1 < (int)lVar5; lVar5 = lVar5 + -1) {
    uVar2 = FUN_001b8958(param_2,0x20);
    FUN_001bd254(uVar2,param_4[lVar5 + 3]);
  }
LAB_001ba794:
  FUN_001b8958(param_2,0x29);
  uVar2 = FUN_001b8924();
  FUN_001bd208(param_1,uVar2);
  return param_1;
}

