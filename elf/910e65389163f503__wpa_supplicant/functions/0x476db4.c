// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0xe8 处的操作。
// rea decompile_all
// name: FUN_00476db4
// address: 0x476db4
// body: available
// range: 0x476db4-0x476f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00476db4(long param_1,long param_2,int param_3,ulong param_4,int param_5,int *param_6,
            undefined8 *param_7,undefined8 *param_8,undefined8 *param_9)

{
  undefined *puVar1;
  int iVar2;
  
  if ((*param_6 == 0) ||
     (iVar2 = FUN_004652c0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x370),param_6), iVar2 != 0))
  {
    iVar2 = FUN_00465f70(param_1,param_2,param_6);
    if (-1 < iVar2) {
      if (*(int *)(param_2 + 0xd0) != 0) {
        FUN_00416d54(param_1,param_2 + 0x10,4,2,"VLAN ID %d");
      }
      FUN_0046c0d8(*(undefined8 *)(param_2 + 0xe8));
      if (*(int *)(*(long *)(param_1 + 0x10) + 0x25c) == 0) {
        *(undefined8 *)(param_2 + 0xe8) = 0;
      }
      else {
        *(undefined8 *)(param_2 + 0xe8) = *param_7;
        *param_7 = 0;
      }
      free(*(void **)(param_2 + 0xf0));
      *(undefined8 *)(param_2 + 0xf0) = *param_8;
      *param_8 = 0;
      free(*(void **)(param_2 + 0xf8));
      *(undefined8 *)(param_2 + 0xf8) = *param_9;
      iVar2 = *(int *)(*(long *)(param_1 + 0x10) + 0xb8);
      *param_9 = 0;
      if ((iVar2 == 0) && (param_5 != 0)) {
        *(int *)(param_2 + 0xa0) = param_5;
      }
      if (param_3 == 3) {
        *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) | 8;
        FUN_0041af0c(param_2 + 0x178);
        *(ulong *)(param_2 + 0x178) = *(long *)(param_2 + 0x178) + (param_4 & 0xffffffff);
        FUN_00465e90(param_1,param_2,param_4 & 0xffffffff);
      }
      else {
        *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) & 0xf7;
        FUN_00465f04(param_1,param_2);
      }
      return 0;
    }
  }
  else {
    puVar1 = &DAT_004e7c3f;
    if (param_6[2] == 0) {
      puVar1 = &DAT_005034e4;
    }
    FUN_00416d54(param_1,param_2 + 0x10,4,2,"Invalid VLAN %d%s received from RADIUS server",
                 param_6[1],puVar1);
  }
  return 0xffffffff;
}

