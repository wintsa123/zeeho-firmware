// 功能：功能未能确认；检查 param_3[uVar10] 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00143de8
// address: 0x143de8
// body: available
// range: 0x143de8-0x143f5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x143e98 to 0x1437c4 FUN_001437c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00143de8(long param_1,int *param_2,byte *param_3,undefined4 param_4,byte *param_5,
                  undefined4 param_6)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  uVar5 = (ulong)*param_5;
  bVar1 = param_3[1];
  uVar10 = (ulong)*param_3;
  bVar2 = param_5[1];
  if (bVar1 == bVar2) {
    lVar7 = 0;
    do {
      if ((int)(uint)(byte)(&DAT_001adcb9)[(int)(uint)bVar1] <= (int)lVar7) goto LAB_00143e40;
      lVar4 = lVar7 + uVar10;
      lVar3 = lVar7 + uVar5;
      lVar7 = lVar7 + 1;
      uVar9 = (ulong)((uint)param_3[lVar4] - (uint)param_5[lVar3]);
    } while ((uint)param_3[lVar4] - (uint)param_5[lVar3] == 0);
    if ((char)(param_3[uVar10] ^ param_5[uVar5]) < '\0') {
      uVar8 = 1;
      if ((param_3[uVar10] & 0x80) != 0) {
        uVar8 = 0xffffffff;
      }
      uVar9 = (ulong)uVar8;
    }
    goto LAB_00143ecc;
  }
  uVar8 = (uint)bVar1;
  uVar6 = (uint)bVar2;
  if (uVar8 < 8 || bVar2 < 8) {
    if (uVar6 != 7 && 6 < bVar2) {
      uVar8 = 1;
LAB_00143f40:
      if ((char)param_3[uVar10] < '\0') {
        uVar8 = 0xffffffff;
      }
      uVar9 = (ulong)uVar8;
      goto LAB_00143ecc;
    }
    if (uVar8 < 8) {
      uVar8 = uVar8 - uVar6;
      uVar9 = (ulong)uVar8;
      if (0 < (int)uVar8) goto LAB_00143f40;
    }
    else {
      uVar9 = 0xffffffff;
    }
    if ((char)param_5[uVar5] < '\0') {
      uVar9 = 1;
      goto LAB_00143ecc;
    }
  }
  else {
    uVar9 = (ulong)(bVar1 - uVar6);
  }
  if ((int)uVar9 == 0) {
LAB_00143e40:
    lVar7 = *(long *)(*(long *)(param_1 + 0x10) + 0x28);
    if (*(ushort *)(lVar7 + 6) < 2) {
      return 0;
    }
    uVar11 = *(undefined8 *)(param_1 + 0x18);
    if (*param_2 == 0) {
      FUN_0011cef8(lVar7,param_6,param_5,uVar11);
      *param_2 = 1;
    }
    uVar5 = FUN_001437c4(param_4,param_3,uVar11,1);
    return uVar5;
  }
LAB_00143ecc:
  if (**(char **)(*(long *)(*(long *)(param_1 + 0x10) + 0x28) + 0x18) != '\0') {
    uVar9 = (ulong)(uint)-(int)uVar9;
  }
  return uVar9;
}

