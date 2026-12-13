// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mutex_leave 的调用。
// rea decompile_all
// name: sqlite3_table_column_metadata
// address: 0x18ca60
// body: available
// range: 0x18ca60-0x18cd07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
sqlite3_table_column_metadata
          (long param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 *param_5,
          undefined8 *param_6,uint *param_7,uint *param_8,undefined4 *param_9)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long extraout_x8;
  long lVar11;
  uint uVar12;
  long lVar13;
  long local_8;
  
  local_8 = 0;
  sqlite3_mutex_enter(*(undefined8 *)(param_1 + 0x18));
  FUN_00129a74(param_1);
  iVar2 = FUN_0017b064(param_1,&local_8);
  if (((iVar2 != 0) || (lVar11 = FUN_00115738(param_1,param_3,param_2), lVar11 == 0)) ||
     (*(long *)(lVar11 + 0x18) != 0)) {
LAB_0018cac8:
    uVar3 = 0;
    uVar12 = 0;
    uVar8 = 0;
    pcVar6 = (char *)0x0;
    pcVar7 = (char *)0x0;
    lVar11 = 0;
    goto LAB_0018cae0;
  }
  if (param_4 == 0) {
LAB_0018cc34:
    pcVar7 = "INTEGER";
    uVar3 = 0;
    uVar8 = 0;
    uVar12 = 1;
    pcVar6 = "BINARY";
    goto LAB_0018cae0;
  }
  lVar10 = (long)*(short *)(lVar11 + 0x46);
  lVar9 = 0;
  lVar13 = 0;
  do {
    iVar4 = (int)lVar9;
    if ((int)lVar10 <= iVar4) {
      if ((int)lVar10 == iVar4) {
        if (((*(uint *)(lVar11 + 0x40) >> 5 & 1) != 0) ||
           (iVar4 = FUN_0011e6f4(param_4), iVar4 == 0)) goto LAB_0018cac8;
        sVar1 = *(short *)(lVar11 + 0x44);
        if ((sVar1 < 0) ||
           (lVar9 = *(long *)(lVar11 + 8) +
                    (-((ulong)(long)sVar1 >> 0x1f & 1) & 0xffffffe000000000 |
                    ((long)sVar1 & 0xffffffffU) << 5), lVar9 == 0)) goto LAB_0018cc34;
        pcVar7 = (char *)FUN_001220cc(lVar9,0);
        pcVar6 = *(char **)(lVar9 + 0x10);
        uVar8 = (uint)(*(char *)(lVar9 + 0x18) != '\0');
        uVar12 = *(byte *)(lVar9 + 0x1b) & 1;
        goto LAB_0018ccac;
      }
      if (lVar13 == 0) goto LAB_0018cc34;
      break;
    }
    lVar13 = *(long *)(lVar11 + 8) + lVar9 * 0x20;
    iVar5 = FUN_00112fe0(*(undefined8 *)(*(long *)(lVar11 + 8) + lVar9 * 0x20),param_4);
    lVar9 = lVar9 + 1;
    lVar10 = extraout_x8;
  } while (iVar5 != 0);
  pcVar7 = (char *)FUN_001220cc(lVar13,0);
  uVar8 = (uint)(*(char *)(lVar13 + 0x18) != '\0');
  pcVar6 = *(char **)(lVar13 + 0x10);
  uVar12 = *(byte *)(lVar13 + 0x1b) & 1;
  if (*(short *)(lVar11 + 0x44) == iVar4) {
LAB_0018ccac:
    if ((*(uint *)(lVar11 + 0x40) >> 3 & 1) == 0) goto LAB_0018ccb4;
    uVar3 = 1;
  }
  else {
LAB_0018ccb4:
    uVar3 = 0;
  }
  if (pcVar6 == (char *)0x0) {
    pcVar6 = "BINARY";
  }
LAB_0018cae0:
  FUN_0011d9d0(param_1);
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = pcVar7;
  }
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = pcVar6;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar8;
  }
  if (param_8 != (uint *)0x0) {
    *param_8 = uVar12;
  }
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = uVar3;
  }
  if (iVar2 == 0 && lVar11 == 0) {
    iVar2 = 1;
    FUN_001269e8(param_1,local_8);
    local_8 = FUN_00149c7c(param_1,"no such table column: %s.%s",param_3,param_4);
  }
  pcVar7 = "%s";
  if (local_8 == 0) {
    pcVar7 = (char *)0x0;
  }
  FUN_00144b9c(param_1,iVar2,pcVar7);
  FUN_001269e8(param_1,local_8);
  uVar3 = FUN_00127654(param_1,iVar2);
  sqlite3_mutex_leave(*(undefined8 *)(param_1 + 0x18));
  return uVar3;
}

