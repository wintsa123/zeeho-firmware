// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0015b868
// address: 0x15b868
// body: available
// range: 0x15b868-0x15b97b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015b868(void *param_1,long param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  memset(param_1,0,0xe0);
  local_38 = 0;
  uVar1 = (param_4 & 0xffffffff) >> 3;
  local_30 = 0;
  local_28 = 0;
  *(undefined8 *)((long)param_1 + 0xe0) = 0;
  *(ulong *)((long)param_1 + 0xe8) = uVar1;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (uVar1 - 1 < 0x40) {
    if ((param_3 == 0) || (param_3 < 0x41 && param_2 != 0)) {
      local_40 = (ulong)CONCAT22(0x101,CONCAT11((char)param_3,(char)uVar1));
      lVar2 = 0;
      do {
        *(undefined8 *)((long)param_1 + lVar2 * 8) = (&DAT_00192c80)[lVar2] ^ (&local_40)[lVar2];
        lVar2 = lVar2 + 1;
      } while (lVar2 != 8);
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      if (param_2 != 0) {
        FUN_0015b848(param_1,param_2,param_3);
        FUN_0015b848(param_1,&DAT_001aa910,0x80 - param_3);
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 0x2c;
    }
  }
  else {
    uVar3 = 0x2d;
  }
  return uVar3;
}

