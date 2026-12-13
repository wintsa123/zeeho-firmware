// 功能：功能未能确认；可见对 FT_Angle_Diff、FT_Vector_From_Polar 的调用。
// rea decompile_all
// name: FUN_00119030
// address: 0x119030
// body: available
// range: 0x119030-0x119253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00119030(long *param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  lVar9 = param_1[0xd];
  lVar7 = (long)param_2 * -0xb40000 + 0x5a0000;
  uVar2 = FT_Angle_Diff(*param_1,param_1[1]);
  if (uVar2 == 0xb40000) {
    uVar2 = lVar7 * -2;
  }
  lVar7 = lVar7 + *param_1;
  FT_Vector_From_Polar(&local_40,lVar9,lVar7);
  local_40 = local_40 + param_1[2];
  local_38 = local_38 + param_1[3];
  lVar1 = 0x5a0000;
  if (0x7fffffffffffffff < uVar2) {
    lVar1 = -0x5a0000;
  }
  for (; uVar2 != 0; uVar2 = uVar2 - uVar6) {
    if ((long)uVar2 < 0x5a0001) {
      if ((long)uVar2 < -0x5a0000) {
        lVar10 = lVar7 + -0x5a0000;
        uVar6 = 0xffffffffffa60000;
      }
      else {
        lVar10 = uVar2 + lVar7;
        uVar6 = uVar2;
        if (-1 < (long)uVar2) {
          uVar8 = uVar2;
          goto LAB_00119120;
        }
      }
      uVar8 = -uVar6;
    }
    else {
      lVar10 = lVar7 + 0x5a0000;
      uVar6 = 0x5a0000;
      uVar8 = 0x5a0000;
    }
LAB_00119120:
    FT_Vector_From_Polar(&local_30,lVar9,lVar10);
    local_30 = local_30 + param_1[2];
    local_28 = local_28 + param_1[3];
    lVar4 = FT_Sin((long)uVar8 >> 1);
    lVar5 = FT_Cos((long)uVar8 >> 1);
    uVar3 = FT_MulDiv(lVar9,lVar4 << 2,(lVar5 + 0x10000) * 3);
    FT_Vector_From_Polar(&local_20,uVar3,lVar7 + lVar1);
    local_20 = local_20 + local_40;
    local_18 = local_18 + local_38;
    FT_Vector_From_Polar(&local_10,uVar3,lVar10 - lVar1);
    local_10 = local_10 + local_30;
    local_8 = local_8 + local_28;
    uVar3 = FUN_00118fac(param_1 + (long)param_2 * 6 + 0xe,&local_20,&local_10,&local_30);
    if ((int)uVar3 != 0) goto LAB_001190e4;
    local_40 = local_30;
    local_38 = local_28;
    lVar7 = lVar10;
  }
  uVar3 = 0;
LAB_001190e4:
  *(undefined1 *)(param_1 + (long)param_2 * 6 + 0xe + 3) = 0;
  return uVar3;
}

