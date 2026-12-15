// 功能：功能未能确认；通过 *plVar16 + 0x1a8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_002b0d38
// address: 0x2b0d38
// body: available
// range: 0x2b0d38-0x2b114b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002b0d38(long *param_1,long param_2,long *param_3,long *param_4,undefined8 param_5,
                   int param_6)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  long lVar8;
  uint uVar9;
  int *piVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  long *plVar16;
  int local_6c;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  int local_40;
  int local_3c;
  undefined4 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  int local_18 [2];
  undefined4 *local_10 [2];
  
  iVar13 = *(int *)(*param_4 + 4);
  plVar16 = *(long **)(param_2 + 8);
  *param_1 = (long)&QArrayData::shared_null;
  if (iVar13 != 0) {
    local_38 = &QArrayData::shared_null;
    if ((param_6 == 2) && (-1 < *(int *)(param_2 + 0xb0))) {
      cVar15 = *(char *)(param_2 + 0x102);
    }
    else {
      cVar15 = '\0';
    }
    iVar13 = 0;
    iVar14 = 0;
    while (iVar13 < *(int *)(*param_4 + 4)) {
                    /* try { // try from 002b0dd8 to 002b1067 has its CatchHandler @ 002b1170 */
      FUN_001f3d14(&local_38,0);
      piVar5 = (int *)FUN_001f3238(param_4,iVar13);
      local_40 = *piVar5;
      FUN_001f3d3c(&local_38);
      iVar13 = iVar13 + 1;
      local_6c = *(int *)(*param_3 + 4) + -1;
      if (cVar15 == '\0') {
        local_30 = 0xffffffffffffffff;
        uStack_28 = 0;
        local_20 = 0;
      }
      else {
        (**(code **)(**(long **)(param_2 + 0xa0) + 0x60))
                  (&local_30,*(long **)(param_2 + 0xa0),local_40,*(undefined4 *)(param_2 + 0xb0),
                   param_5);
      }
      while (iVar14 <= local_6c) {
        iVar2 = (iVar14 + local_6c) / 2;
        piVar5 = (int *)FUN_001f3238(param_3);
        if (cVar15 == '\0') {
          if (local_40 < *piVar5) goto LAB_002b0ed8;
LAB_002b0ef4:
          iVar14 = iVar2 + 1;
        }
        else {
          (**(code **)(**(long **)(param_2 + 0xa0) + 0x60))
                    (local_18,*(long **)(param_2 + 0xa0),*piVar5,*(undefined4 *)(param_2 + 0xb0),
                     param_5);
          if (*(int *)(param_2 + 0xb8) == 0) {
            piVar5 = (int *)&local_30;
            piVar10 = local_18;
          }
          else {
            piVar5 = local_18;
            piVar10 = (int *)&local_30;
          }
          cVar4 = (**(code **)(*plVar16 + 0x1a8))(plVar16,piVar5,piVar10);
          if (cVar4 == '\0') goto LAB_002b0ef4;
LAB_002b0ed8:
          local_6c = iVar2 + -1;
        }
      }
      if (iVar14 < *(int *)(*param_3 + 4)) {
        if (cVar15 == '\0') {
          local_30 = 0xffffffffffffffff;
          uStack_28 = 0;
          local_20 = 0;
        }
        else {
          plVar12 = *(long **)(param_2 + 0xa0);
          puVar7 = (undefined4 *)FUN_001f3238(param_3,iVar14);
          (**(code **)(*plVar12 + 0x60))
                    (&local_60,plVar12,*puVar7,*(undefined4 *)(param_2 + 0xb0),param_5);
          local_30 = local_60;
          uStack_28 = uStack_58;
          local_20 = local_50;
        }
        for (; iVar13 < *(int *)(*param_4 + 4); iVar13 = iVar13 + 1) {
          piVar5 = (int *)FUN_001f3238(param_4,iVar13);
          iVar2 = *piVar5;
          local_3c = iVar2;
          if (cVar15 == '\0') {
            piVar5 = (int *)FUN_001f3238(param_3,iVar14);
            if (*piVar5 < iVar2) break;
          }
          else {
            (**(code **)(**(long **)(param_2 + 0xa0) + 0x60))
                      (local_18,*(long **)(param_2 + 0xa0),iVar2,*(undefined4 *)(param_2 + 0xb0),
                       param_5);
            if (*(int *)(param_2 + 0xb8) == 0) {
              piVar5 = (int *)&local_30;
              piVar10 = local_18;
            }
            else {
              piVar5 = local_18;
              piVar10 = (int *)&local_30;
            }
            cVar4 = (**(code **)(*plVar16 + 0x1a8))(plVar16,piVar5,piVar10);
            if (cVar4 != '\0') break;
          }
          FUN_001f3d3c(&local_38,&local_3c);
        }
      }
      else {
        for (; iVar13 < *(int *)(*param_4 + 4); iVar13 = iVar13 + 1) {
          uVar6 = FUN_001f3238(param_4,iVar13);
          FUN_001f3d3c(&local_38,uVar6);
        }
      }
      local_18[0] = iVar14;
      FUN_001f3290(local_10,&local_38);
      uVar9 = *(int *)(*param_1 + 4) + 1;
      uVar3 = *(uint *)(*param_1 + 8) & 0x7fffffff;
      cVar4 = FUN_0019a450();
      if (cVar4 == '\0') {
        if (uVar3 < uVar9) {
          lVar11 = 8;
          goto LAB_002b10f0;
        }
      }
      else {
        lVar11 = (ulong)(uVar3 < uVar9) << 3;
LAB_002b10f0:
        iVar2 = *(int *)(*param_1 + 4);
        if (uVar3 < uVar9) {
          uVar9 = iVar2 + 1;
        }
        else {
          uVar9 = *(uint *)(*param_1 + 8) & 0x7fffffff;
        }
                    /* try { // try from 002b1108 to 002b110b has its CatchHandler @ 002b114c */
        FUN_002b7d0c(param_1,iVar2,uVar9,lVar11);
      }
      lVar8 = *param_1;
      iVar2 = *(int *)(lVar8 + 4);
      lVar11 = *(long *)(lVar8 + 0x10) + (long)iVar2 * 0x10;
      lVar1 = lVar8 + lVar11;
      if (lVar1 != 0) {
        *(int *)(lVar8 + lVar11) = local_18[0];
        *(undefined4 **)(lVar1 + 8) = local_10[0];
        local_10[0] = &QArrayData::shared_null;
      }
      *(int *)(lVar8 + 4) = iVar2 + 1;
      FUN_001f3978(local_10);
    }
    FUN_001f3978(&local_38);
  }
  return param_1;
}

