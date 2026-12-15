// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_00142688
// address: 0x142688
// body: available
// range: 0x142688-0x142833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00142688(undefined8 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  long lVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  
  if ((int)param_1 < 1) {
    return 0;
  }
  lVar7 = FUN_001434a0(param_1,0x50);
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else {
    piVar8 = (int *)(lVar7 + 0x28);
    do {
      iVar2 = *param_2;
      iVar4 = param_2[1];
      iVar3 = param_2[2];
      iVar5 = param_2[3];
      bVar6 = SBORROW4(iVar4,iVar5);
      iVar1 = iVar4 - iVar5;
      if (iVar4 == iVar5) {
        bVar6 = SBORROW4(iVar2,iVar3);
        iVar1 = iVar2 - iVar3;
      }
      if ((iVar4 != iVar5 || iVar2 != iVar3) && iVar1 < 0 == bVar6) {
        piVar10 = param_2 + 2;
        piVar11 = param_2;
      }
      else {
        piVar10 = param_2;
        piVar11 = param_2 + 2;
      }
      if (piVar10[1] == param_2[5]) {
        bVar6 = param_2[4] < *piVar10;
      }
      else {
        bVar6 = param_2[5] < piVar10[1];
      }
      piVar9 = piVar10;
      piVar12 = param_2 + 4;
      if (!bVar6) {
        piVar9 = param_2 + 4;
        piVar12 = piVar10;
      }
      iVar1 = piVar12[1];
      piVar10 = piVar9;
      if (-1 < (long)(piVar11[1] - iVar1) * (long)(*piVar9 - *piVar12) -
               (long)(piVar9[1] - iVar1) * (long)(*piVar11 - *piVar12)) {
        piVar10 = piVar11;
        piVar11 = piVar9;
      }
      piVar8[-10] = iVar1;
      *(undefined8 *)(piVar8 + -8) = *(undefined8 *)piVar12;
      *(undefined8 *)(piVar8 + -6) = *(undefined8 *)piVar10;
      *(undefined8 *)(piVar8 + -4) = *(undefined8 *)piVar12;
      *(undefined8 *)(piVar8 + -2) = *(undefined8 *)piVar11;
      iVar1 = piVar10[1];
      if (piVar11[1] < piVar10[1]) {
        iVar1 = piVar11[1];
      }
      piVar8[-9] = iVar1;
      *(undefined8 *)piVar8 = *(undefined8 *)(piVar8 + -10);
      *(undefined8 *)(piVar8 + 2) = *(undefined8 *)(piVar8 + -8);
      *(undefined8 *)(piVar8 + 4) = *(undefined8 *)(piVar8 + -6);
      *(undefined8 *)(piVar8 + 6) = *(undefined8 *)(piVar8 + -4);
      *(undefined8 *)(piVar8 + 8) = *(undefined8 *)(piVar8 + -2);
      if (piVar11[1] < piVar10[1]) {
        *piVar8 = piVar11[1];
        piVar8[1] = piVar10[1];
        *(undefined8 *)(piVar8 + 6) = *(undefined8 *)piVar11;
        *(undefined8 *)(piVar8 + 8) = *(undefined8 *)piVar10;
      }
      else {
        *piVar8 = piVar10[1];
        piVar8[1] = piVar11[1];
        *(undefined8 *)(piVar8 + 2) = *(undefined8 *)piVar10;
        *(undefined8 *)(piVar8 + 4) = *(undefined8 *)piVar11;
      }
      piVar8 = piVar8 + 0x14;
      param_2 = param_2 + 6;
    } while ((int *)(lVar7 + (ulong)((int)param_1 - 1) * 0x50 + 0x78) != piVar8);
  }
  return lVar7;
}

