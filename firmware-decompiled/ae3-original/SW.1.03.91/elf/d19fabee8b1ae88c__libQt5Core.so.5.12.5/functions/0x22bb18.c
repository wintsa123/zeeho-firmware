// 功能：功能未能确认；可见对 QMessageLogger::warning、QListData::remove 的调用。
// rea decompile_all
// name: FUN_0022bb18
// address: 0x22bb18
// body: available
// range: 0x22bb18-0x22bdaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0022bb18(undefined8 *param_1,QListData *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  if (*(int *)(*(long *)param_2 + 0xc) == *(int *)(*(long *)param_2 + 8)) {
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning
              ((char *)&local_20,"QCommandLineOption: Options must have at least one name");
    goto LAB_0022bb74;
  }
  FUN_002083e0(&local_28);
  FUN_00208348(param_2);
  puVar6 = (undefined8 *)(*(long *)param_2 + 0x10 + (long)*(int *)(*(long *)param_2 + 0xc) * 8);
  puVar5 = local_28;
  for (lVar7 = (long)((int)((long)puVar6 - (long)local_28 >> 3) >> 2); puVar4 = puVar5, 0 < lVar7;
      lVar7 = lVar7 + -1) {
    local_20 = puVar5;
    cVar1 = FUN_0022b900(&local_20);
    if (cVar1 != '\0') goto LAB_0022bc84;
    local_20 = puVar5 + 1;
    cVar1 = FUN_0022b900(&local_20);
    puVar4 = puVar5 + 1;
    if (cVar1 != '\0') goto LAB_0022bc84;
    local_20 = puVar5 + 2;
    cVar1 = FUN_0022b900(&local_20);
    puVar4 = puVar5 + 2;
    if (cVar1 != '\0') goto LAB_0022bc84;
    puVar4 = puVar5 + 3;
    puVar5 = puVar5 + 4;
    local_20 = puVar4;
    cVar1 = FUN_0022b900(&local_20);
    if (cVar1 != '\0') goto LAB_0022bc84;
  }
  iVar2 = (int)((long)puVar6 - (long)puVar5 >> 3);
  if (iVar2 == 2) {
LAB_0022bce0:
    local_20 = puVar5;
    cVar1 = FUN_0022b900();
    puVar4 = puVar5;
    if (cVar1 == '\0') {
      puVar5 = puVar5 + 1;
LAB_0022bc70:
      local_20 = puVar5;
      cVar1 = FUN_0022b900();
      puVar4 = puVar5;
      if (cVar1 == '\0') goto LAB_0022bd00;
    }
LAB_0022bc84:
    if (puVar4 != puVar6) {
      puVar5 = puVar4;
      while (puVar4 = puVar4 + 1, puVar4 != puVar6) {
        local_20 = puVar4;
        cVar1 = FUN_0022b900(&local_20);
        if (cVar1 == '\0') {
          uVar3 = *puVar5;
          *puVar5 = *puVar4;
          *puVar4 = uVar3;
          puVar5 = puVar5 + 1;
        }
      }
      puVar6 = puVar5;
    }
  }
  else {
    if (iVar2 == 3) {
      local_20 = puVar5;
      cVar1 = FUN_0022b900();
      if (cVar1 == '\0') {
        puVar5 = puVar5 + 1;
        goto LAB_0022bce0;
      }
      goto LAB_0022bc84;
    }
    if (iVar2 == 1) goto LAB_0022bc70;
  }
LAB_0022bd00:
  FUN_00208348(param_2);
  puVar5 = (undefined8 *)(*(long *)param_2 + 0x10 + (long)*(int *)(*(long *)param_2 + 0xc) * 8);
  cVar1 = FUN_0019a450();
  if (cVar1 != '\0') {
    lVar7 = FUN_00194410(param_2);
    FUN_002083e0(&local_20,param_2);
    puVar6 = local_20 + (((long)puVar6 - lVar7) * 0x20000000 >> 0x20);
    puVar5 = local_20 + (((long)puVar5 - lVar7) * 0x20000000 >> 0x20);
  }
  for (puVar4 = puVar6; puVar4 < puVar5; puVar4 = puVar4 + 1) {
    FUN_00198570(puVar4);
  }
  FUN_002083e0(&local_20,param_2);
  QListData::remove(param_2,(int)((ulong)((long)puVar6 - (long)local_20) >> 3),
                    (int)((ulong)((long)puVar5 - (long)puVar6) >> 3));
  FUN_002083e0(&local_20,param_2);
LAB_0022bb74:
  *param_1 = *(undefined8 *)param_2;
  *(undefined4 **)param_2 = &QListData::shared_null;
  return param_1;
}

