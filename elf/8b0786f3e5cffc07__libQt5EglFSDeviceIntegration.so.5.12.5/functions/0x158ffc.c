// 功能：功能未能确认；函数体调用了 FUN_00158e84。
// rea decompile_all
// name: FUN_00158ffc
// address: 0x158ffc
// body: available
// range: 0x158ffc-0x1590f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00158ffc(ulong *param_1,undefined8 *param_2,uint param_3,int *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long local_30;
  long local_28;
  int local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  int local_8;
  undefined4 uStack_4;
  
  *param_4 = -1;
  FUN_00158e84(param_1,&local_30);
  if (local_20 == 3) {
    uVar3 = *param_1;
    *param_1 = local_30 + 1;
    uVar2 = param_1[2];
    param_1[2] = local_28 - 1;
    puVar1 = param_2;
    while ((*param_1 < param_1[2] && (FUN_00158e84(param_1,&local_18), local_8 != 0))) {
      if (param_2 != (undefined8 *)0x0 && puVar1 < param_2 + (ulong)param_3 * 3) {
        *puVar1 = local_18;
        puVar1[1] = uStack_10;
        puVar1[2] = CONCAT44(uStack_4,local_8);
      }
      puVar1 = puVar1 + 3;
    }
    *param_4 = (int)((long)puVar1 - (long)param_2 >> 3) * -0x55555555;
    *param_1 = uVar3;
    param_1[2] = uVar2;
  }
  return;
}

