// 功能：功能未能确认；检查条件 param_4 < 1。
// rea decompile_all
// name: FUN_0021a7ec
// address: 0x21a7ec
// body: available
// range: 0x21a7ec-0x21abe3 inclusive
// range: 0x21ac08-0x21ac37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0021a7ec(undefined8 param_1,long *param_2,long param_3,int param_4)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  QString *pQVar11;
  code *pcVar12;
  long lVar13;
  QString aQStack_60 [8];
  long local_58;
  int local_50;
  undefined4 local_4c;
  int local_48;
  QString aQStack_40 [8];
  long local_38;
  int local_30;
  undefined4 local_2c;
  int local_28;
  QString aQStack_20 [8];
  long local_18;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  cVar3 = (**(code **)(*param_2 + 0x58))();
  lVar9 = *param_2;
  if (cVar3 == '\0') {
    pcVar12 = *(code **)(lVar9 + 0x68);
    iVar4 = (**(code **)(lVar9 + 0x48))(param_2,param_3);
    (*pcVar12)(param_1,param_2,param_3 - iVar4 * 1000);
    return param_1;
  }
  lVar10 = param_3 + -57600000;
  lVar1 = param_3 + 57600000;
  cVar3 = (**(code **)(lVar9 + 0x70))(param_2);
  if (cVar3 != '\0') {
    (**(code **)(*param_2 + 0x80))(aQStack_60,param_2,lVar10);
                    /* try { // try from 0021a8dc to 0021a8df has its CatchHandler @ 0021ac00 */
    (**(code **)(*param_2 + 0x78))(aQStack_40,param_2,local_58);
    while( true ) {
      if ((local_38 == -0x8000000000000000) || (param_3 <= local_38 + local_30 * 1000))
      goto LAB_0021a9b4;
                    /* try { // try from 0021a91c to 0021a91f has its CatchHandler @ 0021abe4 */
      (**(code **)(*param_2 + 0x78))(aQStack_20,param_2);
      if ((local_18 == -0x8000000000000000) || (lVar1 < local_18 + local_10 * 1000)) break;
      QString::operator=(aQStack_60,aQStack_40);
      local_58 = local_38;
      local_50 = local_30;
      local_4c = local_2c;
      local_48 = local_28;
      QString::operator=(aQStack_40,aQStack_20);
      local_38 = local_18;
      local_30 = local_10;
      local_2c = local_c;
      local_28 = local_8;
      FUN_00198570(aQStack_20);
    }
    FUN_00198570(aQStack_20);
LAB_0021a9b4:
    if (local_58 != -0x8000000000000000) {
      lVar9 = param_3 - local_30 * 1000;
      local_58 = param_3 - local_50 * 1000;
      bVar2 = local_48 == 0;
      if ((local_28 != 0) != bVar2) {
        bVar2 = local_50 < local_30;
      }
      if (0 < param_4 == bVar2) {
        if (local_38 != -0x8000000000000000) {
          if (local_38 <= lVar9) goto LAB_0021aa5c;
          if (local_38 <= local_58) goto LAB_0021aa40;
        }
      }
      else if ((local_38 != -0x8000000000000000) && (local_38 <= local_58)) {
        if (lVar9 < local_38) {
          cVar3 = '\0';
LAB_0021aa40:
          lVar10 = (long)((local_30 - local_50) * 1000);
          if (cVar3 != '\0') {
            local_58 = local_58 - lVar10;
            goto LAB_0021aa84;
          }
          lVar9 = lVar9 + lVar10;
        }
LAB_0021aa5c:
        local_38 = lVar9;
        pQVar11 = aQStack_40;
        goto LAB_0021aa88;
      }
LAB_0021aa84:
      pQVar11 = aQStack_60;
      local_38 = lVar9;
LAB_0021aa88:
      FUN_0021c208(param_1,pQVar11);
      FUN_00198570(aQStack_40);
      FUN_00198570(aQStack_60);
      return param_1;
    }
    FUN_00198570(aQStack_40);
    FUN_00198570(aQStack_60);
  }
  iVar4 = (**(code **)(*param_2 + 0x40))(param_2,lVar10);
  iVar5 = (**(code **)(*param_2 + 0x40))(param_2,lVar1);
  if (iVar4 == iVar5) {
    lVar9 = param_3 - iVar4 * 1000;
    goto LAB_0021ab04;
  }
  iVar8 = iVar4;
  iVar7 = iVar5;
  if (iVar4 < iVar5) {
    iVar8 = iVar5;
    iVar7 = iVar4;
  }
  lVar13 = param_3 - iVar8 * 1000;
  param_3 = param_3 - iVar7 * 1000;
  lVar9 = param_3;
  if (0 < param_4) {
    lVar9 = lVar13;
  }
  iVar6 = (**(code **)(*param_2 + 0x40))(param_2,lVar9);
  if (param_4 < 1) {
    if (iVar7 == iVar6) goto LAB_0021ab04;
    iVar7 = (**(code **)(*param_2 + 0x40))(param_2,lVar13);
    if (iVar7 == iVar8) {
      lVar9 = lVar13;
      goto LAB_0021ab04;
    }
  }
  else {
    if (iVar6 == iVar8) goto LAB_0021ab04;
    iVar8 = (**(code **)(*param_2 + 0x40))(param_2,param_3);
    if (iVar7 == iVar8) {
      lVar9 = param_3;
      goto LAB_0021ab04;
    }
  }
  if (iVar4 < iVar5) {
    lVar10 = lVar1;
  }
  iVar4 = (**(code **)(*param_2 + 0x50))(param_2,lVar10);
  lVar9 = lVar13 + iVar4 * 1000;
  if (0 < param_4) {
    lVar9 = param_3 - iVar4 * 1000;
  }
LAB_0021ab04:
  (**(code **)(*param_2 + 0x68))(param_1,param_2,lVar9);
  return param_1;
}

