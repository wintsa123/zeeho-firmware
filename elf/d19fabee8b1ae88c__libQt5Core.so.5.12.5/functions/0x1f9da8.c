// 功能：功能未能确认；检查条件 param_5 == 1。
// rea decompile_all
// name: FUN_001f9da8
// address: 0x1f9da8
// body: available
// range: 0x1f9da8-0x1f9fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1f9e0c to 0x1f9b14 FUN_001f9b14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1f9e38 to 0x1f99ec FUN_001f99ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001f9da8(long param_1,undefined8 param_2,ulong param_3,undefined2 *param_4,uint param_5,
                  int param_6)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ushort *extraout_x13;
  long extraout_x13_00;
  ushort *extraout_x13_01;
  ushort *extraout_x13_02;
  ushort *extraout_x13_03;
  ushort *puVar8;
  ushort *extraout_x13_04;
  ushort *extraout_x13_05;
  int iVar9;
  int extraout_w14;
  undefined8 extraout_x14;
  int extraout_w15;
  ulong extraout_x15;
  long extraout_x18;
  undefined8 extraout_x18_00;
  long extraout_x18_01;
  long extraout_x18_02;
  long extraout_x18_03;
  long extraout_x18_04;
  long extraout_x18_05;
  
  uVar6 = (ulong)param_5;
  uVar5 = (uint)param_2;
  if ((int)param_3 < 0) {
    param_3 = (ulong)((int)param_3 + uVar5);
  }
  if ((int)param_3 + param_5 <= uVar5) {
    if (param_5 == 0) goto LAB_001f9ecc;
    if (uVar5 != 0) {
      if (param_5 == 1) {
        uVar6 = FUN_001f9b14(param_1,param_2,*param_4,param_3 & 0xffffffff,param_6);
        return uVar6;
      }
      if (500 < (int)uVar5 && 5 < (int)param_5) {
        uVar6 = FUN_001f99ec(param_1,param_2,param_3,param_4,param_5);
        return uVar6;
      }
      puVar8 = (ushort *)(param_1 + (long)(int)param_3 * 2);
      uVar2 = param_5 - 1;
      puVar1 = (ushort *)(param_1 + (long)(int)(uVar5 - param_5) * 2);
      if (param_6 == 1) {
        iVar9 = 0;
        uVar6 = 0;
        for (lVar4 = 0; (int)lVar4 < (int)param_5; lVar4 = lVar4 + 1) {
          uVar6 = (ulong)((uint)(ushort)param_4[lVar4] + (int)uVar6 * 2);
          iVar9 = (uint)puVar8[lVar4] + iVar9 * 2;
        }
        iVar9 = iVar9 - (uint)puVar8[uVar2];
        for (; puVar8 <= puVar1; puVar8 = puVar8 + 1) {
          iVar9 = (uint)puVar8[uVar2] + iVar9;
          if (((int)uVar6 == iVar9) &&
             (iVar3 = FUN_001f859c((long)(int)param_5,param_4,(long)(int)param_5,puVar8,1),
             puVar8 = extraout_x13, uVar6 = extraout_x15, lVar4 = extraout_x18, iVar9 = extraout_w14
             , iVar3 == 0)) goto LAB_001f9ec4;
          if (uVar2 < 0x20) {
            iVar9 = iVar9 - ((uint)*puVar8 << (ulong)(uVar2 & 0x1f));
          }
          iVar9 = iVar9 << 1;
        }
      }
      else {
        iVar9 = 0;
        for (lVar4 = 0; (int)lVar4 < (int)uVar6; lVar4 = lVar4 + 1) {
          lVar7 = lVar4 * 2;
          iVar3 = FUN_001f8460(param_4 + lVar4,param_4);
          iVar9 = iVar9 * 2 + iVar3;
          FUN_001f8460(extraout_x13_00 + lVar7,extraout_x18_00);
          puVar8 = extraout_x13_01;
          param_1 = extraout_x18_01;
        }
        FUN_001f8460(puVar8 + uVar2,param_1);
        lVar4 = extraout_x18_02;
        for (puVar8 = extraout_x13_02; puVar8 <= puVar1; puVar8 = puVar8 + 1) {
          iVar3 = FUN_001f8460(puVar8 + uVar2,lVar4);
          puVar8 = extraout_x13_03;
          lVar4 = extraout_x18_03;
          if ((iVar9 == extraout_w15 + iVar3) &&
             (iVar3 = FUN_001f859c(extraout_x14,param_4,extraout_x14,extraout_x13_03,0),
             puVar8 = extraout_x13_04, lVar4 = extraout_x18_04, iVar3 == 0)) goto LAB_001f9ec4;
          if (uVar2 < 0x20) {
            FUN_001f8460(puVar8,lVar4);
            puVar8 = extraout_x13_05;
            lVar4 = extraout_x18_05;
          }
        }
      }
    }
  }
  param_3 = 0xffffffff;
LAB_001f9ecc:
  return param_3 & 0xffffffff;
LAB_001f9ec4:
  param_3 = (ulong)((long)puVar8 - lVar4) >> 1 & 0xffffffff;
  goto LAB_001f9ecc;
}

