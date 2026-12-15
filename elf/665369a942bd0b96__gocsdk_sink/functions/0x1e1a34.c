// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001e1a34
// address: 0x1e1a34
// body: available
// range: 0x1e1a34-0x1e1be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001e1a34(long param_1,undefined8 param_2,undefined8 param_3,long param_4,void *param_5)

{
  int iVar1;
  ulong uVar2;
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined1 auStack_2b8 [128];
  undefined1 auStack_238 [128];
  undefined1 auStack_1b8 [128];
  void *local_138;
  undefined1 auStack_130 [160];
  undefined1 auStack_90 [144];
  
  local_138 = (void *)0x0;
  FUN_001e18b0(param_1,param_2,0x50);
  FUN_001e1950(param_1,auStack_130,0x50,*(undefined4 *)(param_1 + 8));
  FUN_001fa6b8(*(undefined8 *)(param_1 + 0x18),auStack_130,0x50);
  FUN_001fa6b8(*(undefined8 *)(param_1 + 0x20),param_3,0x50);
  if (param_4 != 0) {
    FUN_001fa6b8(*(undefined8 *)(param_1 + 0x28),param_4,0x50);
  }
  while( true ) {
    uVar2 = FUN_001fa590(*(undefined8 *)(param_1 + 0x18));
    if (uVar2 < 0x40) {
      iVar1 = FUN_001fa590(*(undefined8 *)(param_1 + 0x30));
      if (iVar1 < 0x50) {
        FUN_001fa77c(*(undefined8 *)(param_1 + 0x30),iVar1 + -0x50);
      }
      FUN_001fa814(*(undefined8 *)(param_1 + 0x30),&local_138,param_5,0x50);
      if (local_138 != param_5) {
        memcpy(param_5,local_138,0xa0);
      }
      return 0;
    }
    local_2d0 = 0;
    local_2c8 = 0;
    FUN_001fa814(*(undefined8 *)(param_1 + 0x18),&local_2d0,auStack_2b8);
    FUN_001fa814(*(undefined8 *)(param_1 + 0x20),&local_2c8,auStack_238,0x40);
    if (param_4 == 0) {
      iVar1 = FUN_001e7294(param_1,local_2d0,local_2c8,0,auStack_90);
    }
    else {
      local_2c0 = 0;
      FUN_001fa814(*(undefined8 *)(param_1 + 0x28),&local_2c0,auStack_1b8,0x40);
      iVar1 = FUN_001e7294(param_1,local_2d0,local_2c8,local_2c0,auStack_90);
    }
    if (iVar1 == -1) break;
    FUN_001fa6b8(*(undefined8 *)(param_1 + 0x30),auStack_90,0x40);
  }
  return 0xffffffff;
}

