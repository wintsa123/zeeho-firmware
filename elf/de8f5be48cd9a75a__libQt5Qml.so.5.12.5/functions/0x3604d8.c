// 功能：功能未能确认；函数体调用了 FUN_002b53dc、FUN_002b5170。
// rea decompile_all
// name: FUN_003604d8
// address: 0x3604d8
// body: available
// range: 0x3604d8-0x36064f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003604d8(long param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  
  uVar1 = (*(long *)(param_1 + 0xc0) + *(long *)(param_1 + 200)) * 8 + 0x18;
  if (0x7fff < uVar1) {
    uVar2 = FUN_002b53dc();
    FUN_002b5170(param_1,0x14000000);
    uStack_14 = 0x41;
    if (*(char *)(param_1 + 0x90) != '\0') {
      uStack_14 = 0x45;
    }
    local_10 = 0xf;
    local_18 = uVar2;
    FUN_002b67b0(param_1 + 0xd0,&local_18);
  }
  FUN_0035e750(auStack_48,param_1,0,4);
  FUN_002b5170(param_1,0xaa0403e6);
  FUN_002b8eec(param_1,uVar1 & 0xffffffff,4,8);
  FUN_002b5170(param_1,0x8b0400a5);
  FUN_0035f7fc(param_1,uVar1 & 0xffffffff,5);
  uVar2 = FUN_002b53dc(param_1);
  FUN_0035f11c(auStack_30,param_1,8,8,5);
  FUN_002b5cb8(param_1,8,6);
  FUN_002b5170(param_1,0xaa0803e6);
  FUN_002b8eec(param_1,uVar1 & 0xffffffff,6,8);
  FUN_002b75ec(param_1,uVar2);
  FUN_002b6e94(auStack_30,param_1);
  FUN_00360024(param_1,0,6);
  FUN_002b6e94(auStack_48,param_1);
  return;
}

