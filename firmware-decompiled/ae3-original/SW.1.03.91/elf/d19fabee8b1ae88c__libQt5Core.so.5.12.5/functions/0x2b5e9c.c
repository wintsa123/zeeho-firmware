// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 param_1 偏移 0x108 处的操作。
// rea decompile_all
// name: FUN_002b5e9c
// address: 0x2b5e9c
// body: available
// range: 0x2b5e9c-0x2b5fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5e9c(long param_1,ulong *param_2)

{
  ulong uVar1;
  char cVar2;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  ulong local_30;
  ulong uStack_28;
  ulong local_20;
  undefined4 *local_18 [3];
  
  *(undefined8 *)(param_1 + 0x108) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0xffffffffffffffff;
  FUN_002b18c8();
  if (*(char *)(param_1 + 0x100) != '\0') {
    local_48 = 0xffffffffffffffff;
    uStack_40 = 0;
    local_38 = 0;
    local_30 = *param_2;
    uStack_28 = param_2[1];
    local_20 = param_2[2];
    while( true ) {
      cVar2 = FUN_002a03c0(&local_30);
      uVar1 = local_30;
      if (cVar2 == '\0') break;
      FUN_002a0434(local_18,&local_30);
      cVar2 = FUN_002b0644(param_1,uVar1 & 0xffffffff,local_18);
      if (cVar2 != '\0') break;
      local_48 = local_30;
      uStack_40 = uStack_28;
      local_38 = local_20;
      FUN_002a0434(&local_70,&local_30);
      local_30 = local_70;
      uStack_28 = uStack_68;
      local_20 = local_60;
    }
    cVar2 = FUN_002a03c0(&local_48);
    if (cVar2 != '\0') {
      local_18[0] = &QArrayData::shared_null;
                    /* try { // try from 002b5fa4 to 002b5fa7 has its CatchHandler @ 002b5fc4 */
      FUN_002b5698(param_1,&local_48,&local_48,local_18);
      FUN_001f3978(local_18);
    }
  }
  return;
}

