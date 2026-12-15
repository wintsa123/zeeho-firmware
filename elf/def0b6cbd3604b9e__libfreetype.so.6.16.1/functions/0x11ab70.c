// 功能：功能未能确认；可见对 FT_Stroker_LineTo、FT_Angle_Diff 的调用。
// rea decompile_all
// name: FT_Stroker_EndSubPath
// address: 0x11ab70
// body: available
// range: 0x11ab70-0x11ad3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FT_Stroker_EndSubPath(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong extraout_x11;
  
  if (param_1 == (undefined8 *)0x0) {
    return 6;
  }
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    uVar3 = FUN_00119820(param_1,*param_1);
    uVar9 = uVar3 & 0xffffffff;
    if ((int)uVar3 == 0) {
      iVar2 = *(int *)(param_1 + 0x14) - *(int *)((long)param_1 + 0xbc);
      if (0 < iVar2) {
        uVar3 = FUN_00118eec(param_1 + 0xe,iVar2);
        uVar9 = uVar3 & 0xffffffff;
        if ((int)uVar3 != 0) goto LAB_0011ac5c;
        pbVar4 = (byte *)(param_1[0x16] + ((ulong)*(uint *)(param_1 + 0x14) - 1));
        puVar7 = (undefined8 *)(param_1[0xf] + (ulong)*(uint *)(param_1 + 0xe) * 0x10);
        pbVar8 = (byte *)(param_1[0x10] + (ulong)*(uint *)(param_1 + 0xe));
        for (puVar6 = (undefined8 *)
                      (param_1[0x15] + (ulong)*(uint *)(param_1 + 0x14) * 0x10 + -0x10);
            (undefined8 *)(param_1[0x15] + (long)*(int *)((long)param_1 + 0xbc) * 0x10) <= puVar6;
            puVar6 = puVar6 + -2) {
          uVar1 = puVar6[1];
          *puVar7 = *puVar6;
          puVar7[1] = uVar1;
          *pbVar8 = *pbVar4 & 0xf3;
          pbVar4 = pbVar4 + -1;
          puVar7 = puVar7 + 2;
          pbVar8 = pbVar8 + 1;
        }
        *(int *)(param_1 + 0x14) = *(int *)((long)param_1 + 0xbc);
        *(int *)(param_1 + 0xe) = *(int *)(param_1 + 0xe) + iVar2;
        *(undefined1 *)(param_1 + 0x11) = 0;
        *(undefined1 *)(param_1 + 0x17) = 0;
      }
      param_1[2] = param_1[7];
      param_1[3] = param_1[8];
      uVar3 = FUN_00119820(param_1,param_1[6] + 0xb40000);
      uVar9 = uVar3 & 0xffffffff;
      if ((int)uVar3 == 0) {
        FUN_00118d98(param_1 + 0xe,0);
        uVar9 = extraout_x11;
      }
    }
    goto LAB_0011ac5c;
  }
  if ((param_1[2] != param_1[7]) || (param_1[3] != param_1[8])) {
    uVar3 = FT_Stroker_LineTo(param_1,param_1 + 7);
    uVar9 = uVar3 & 0xffffffff;
    if ((int)uVar3 != 0) goto LAB_0011ac5c;
  }
  param_1[1] = param_1[6];
  uVar3 = FT_Angle_Diff(*param_1);
  if (uVar3 != 0) {
    uVar5 = FUN_00119330(param_1,uVar3 >> 0x3f,param_1[9]);
    uVar9 = uVar5 & 0xffffffff;
    if ((int)uVar5 != 0) goto LAB_0011ac5c;
    uVar3 = FUN_0011947c(param_1,~uVar3 >> 0x3f,param_1[9]);
    uVar9 = uVar3 & 0xffffffff;
    if ((int)uVar3 != 0) goto LAB_0011ac5c;
  }
  FUN_00118d98(param_1 + 0xe,0);
  FUN_00118d98(param_1 + 0x14,1);
  uVar9 = 0;
LAB_0011ac5c:
  return uVar9 & 0xffffffff;
}

