// 功能：功能未能确认；可见对 FT_Vector_From_Polar、FT_Angle_Diff 的调用。
// rea decompile_all
// name: FUN_0011947c
// address: 0x11947c
// body: available
// range: 0x11947c-0x11973f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011947c(long *param_1,int param_2,long param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  iVar1 = (int)param_1[0xb];
  if (iVar1 == 0) {
    FUN_00119030();
    return;
  }
  plVar8 = param_1 + (long)param_2 * 6 + 0xe;
  lVar9 = param_1[0xd];
  lVar6 = (long)param_2 * -0xb40000 + 0x5a0000;
  if (iVar1 == 1) {
LAB_00119540:
    FT_Vector_From_Polar(&local_10,lVar9,lVar6 + param_1[1]);
    local_10 = local_10 + param_1[2];
    lVar9 = param_1[3];
    *(undefined1 *)(plVar8 + 3) = 0;
    local_8 = local_8 + lVar9;
  }
  else {
    lVar2 = FT_Angle_Diff(*param_1,param_1[1]);
    lVar7 = *param_1;
    if (lVar2 == 0xb40000) {
      lVar2 = lVar6;
    }
    else {
      lVar2 = lVar2 / 2;
      lVar7 = lVar2 + lVar7 + lVar6;
    }
    uVar3 = FT_Cos(lVar2);
    lVar4 = FT_MulFix(param_1[0xc],uVar3);
    if (lVar4 < 0x10000) {
      if (iVar1 != 2) goto LAB_00119540;
      lVar5 = -lVar2;
      if (-1 < lVar2) {
        lVar5 = lVar2;
      }
      if (lVar5 < 0x3a) goto LAB_001196dc;
      uVar3 = FT_MulFix(lVar9,param_1[0xc]);
      FT_Vector_From_Polar(&local_20,uVar3,lVar7);
      local_20 = local_20 + param_1[2];
      local_18 = local_18 + param_1[3];
      lVar5 = FT_Sin(lVar2);
      lVar2 = -lVar5;
      if (-1 < lVar5) {
        lVar2 = lVar5;
      }
      uVar3 = FT_MulDiv(lVar9,0x10000 - lVar4,lVar2);
      FT_Vector_From_Polar(&local_10,uVar3,lVar7 + lVar6);
      local_10 = local_10 + local_20;
      local_8 = local_8 + local_18;
      iVar1 = FUN_00119254(plVar8,&local_10,0);
      if (iVar1 != 0) {
        return;
      }
      FT_Vector_From_Polar(&local_10,uVar3,lVar7 - lVar6);
      local_10 = local_10 + local_20;
      local_8 = local_8 + local_18;
      iVar1 = FUN_00119254(plVar8,&local_10,0);
      if (iVar1 != 0) {
        return;
      }
      if (param_3 != 0) {
        return;
      }
      lVar7 = param_1[1];
    }
    else {
LAB_001196dc:
      uVar3 = FT_DivFix(param_1[0xd],uVar3);
      FT_Vector_From_Polar(&local_10,uVar3,lVar7);
      local_10 = local_10 + param_1[2];
      local_8 = local_8 + param_1[3];
      iVar1 = FUN_00119254(plVar8,&local_10,0);
      if (iVar1 != 0) {
        return;
      }
      if (param_3 != 0) {
        return;
      }
      lVar7 = param_1[1];
      lVar9 = param_1[0xd];
    }
    FT_Vector_From_Polar(&local_10,lVar9,lVar6 + lVar7);
    local_10 = local_10 + param_1[2];
    local_8 = local_8 + param_1[3];
  }
  FUN_00119254(plVar8,&local_10,0);
  return;
}

