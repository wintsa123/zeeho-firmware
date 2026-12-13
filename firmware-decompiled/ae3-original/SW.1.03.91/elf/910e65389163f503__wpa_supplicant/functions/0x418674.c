// 功能：功能未能确认；可见将 param_5 写入 param_1 偏移 0xff0 处的操作。
// rea decompile_all
// name: FUN_00418674
// address: 0x418674
// body: available
// range: 0x418674-0x4189b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00418674(long param_1,long param_2,int param_3,int param_4,undefined8 param_5,undefined8 param_6
            )

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  undefined2 *puVar6;
  char *pcVar7;
  code *pcVar8;
  
  if ((*(int *)(param_1 + 0x268) != 9) || (*(long *)(param_1 + 0x118) == 0)) {
    FUN_004161dc(2,"RRM: No connection, no RRM.");
    return 0xffffff95;
  }
  if ((*(byte *)(param_1 + 0xfe8) & 1) == 0) {
    pcVar7 = "RRM: No RRM in current connection.";
  }
  else {
    lVar4 = FUN_00413710(*(undefined8 *)(param_1 + 0x128),0x46);
    if (((lVar4 != 0) && ((*(ushort *)(*(long *)(param_1 + 0x128) + 0x6e) >> 0xc & 1) != 0)) &&
       ((*(byte *)(lVar4 + 2) >> 1 & 1) != 0)) {
      if (*(long *)(param_1 + 0xff0) != 0) {
        FUN_004161dc(2,"RRM: Currently handling previous Neighbor Report.");
        return 0xfffffff0;
      }
      if (param_2 == 0) {
        lVar4 = 3;
      }
      else {
        lVar4 = *(long *)(param_2 + 0x20) + 5;
      }
      lVar1 = 10;
      if (param_3 == 0) {
        lVar1 = 0;
      }
      lVar2 = 10;
      if (param_4 == 0) {
        lVar2 = 0;
      }
      lVar4 = FUN_00416fcc(lVar4 + lVar1 + lVar2);
      if (lVar4 == 0) {
        FUN_004161dc(2,"RRM: Failed to allocate Neighbor Report Request");
        return 0xfffffff4;
      }
      if (param_2 == 0) {
        puVar5 = &DAT_005034e4;
      }
      else {
        puVar5 = (undefined *)FUN_004151ec(param_2,*(undefined8 *)(param_2 + 0x20));
      }
      pcVar7 = (char *)(param_1 + 0x1000);
      FUN_004161dc(2,"RRM: Neighbor report request (for %s), token=%d",puVar5,*pcVar7);
      FUN_00417c68(lVar4,5);
      FUN_00417c68(lVar4,4);
      FUN_00417c68(lVar4,*pcVar7);
      if (param_2 != 0) {
        FUN_00417c68(lVar4,0);
        FUN_00417c68(lVar4,*(undefined1 *)(param_2 + 0x20));
        FUN_00417ef0(lVar4,param_2,*(undefined8 *)(param_2 + 0x20));
      }
      if (param_3 != 0) {
        FUN_00417c68(lVar4,0x26);
        FUN_00417c68(lVar4,8);
        FUN_00417c68(lVar4,1);
        FUN_00417c68(lVar4,0);
        FUN_00417c68(lVar4,8);
        FUN_00417c68(lVar4,1);
        FUN_00417c68(lVar4,4);
        FUN_00417c68(lVar4,2);
        puVar6 = (undefined2 *)FUN_00417188(lVar4,2);
        *puVar6 = 0xffff;
      }
      if (param_4 != 0) {
        FUN_00417c68(lVar4,0x26);
        FUN_00417c68(lVar4,8);
        FUN_00417c68(lVar4,2);
        FUN_00417c68(lVar4,0);
        FUN_00417c68(lVar4,0xb);
        FUN_00417c68(lVar4,1);
        FUN_00417c68(lVar4,0);
        FUN_00417c68(lVar4,0);
        puVar6 = (undefined2 *)FUN_00417188(lVar4,2);
        *puVar6 = 0;
      }
      *pcVar7 = *pcVar7 + '\x01';
      pcVar8 = *(code **)(*(long *)(param_1 + 0x240) + 0x220);
      if ((pcVar8 == (code *)0x0) ||
         (iVar3 = (*pcVar8)(*(undefined8 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x134),0,
                            param_1 + 0x100,param_1 + 0x48,param_1 + 0x100,
                            *(undefined8 *)(lVar4 + 0x10),*(undefined8 *)(lVar4 + 8),0), iVar3 < 0))
      {
        FUN_004161dc(2,"RRM: Failed to send Neighbor Report Request");
        FUN_0041711c(lVar4);
        return 0xffffff83;
      }
      *(undefined8 *)(param_1 + 0xff0) = param_5;
      *(undefined8 *)(param_1 + 0xff8) = param_6;
      FUN_0041bba8(1,0,FUN_00417c90,param_1 + 0xfe8,0);
      FUN_0041711c(lVar4);
      return 0;
    }
    pcVar7 = "RRM: No network support for Neighbor Report.";
  }
  FUN_004161dc(2,pcVar7);
  return 0xffffffa1;
}

