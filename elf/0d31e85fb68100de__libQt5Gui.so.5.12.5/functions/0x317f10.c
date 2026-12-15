// 功能：功能未能确认；函数体调用了 FUN_00317bcc。
// rea decompile_all
// name: FUN_00317f10
// address: 0x317f10
// body: available
// range: 0x317f10-0x31808f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00317f10(long param_1,int *param_2,int *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  int *piVar9;
  uint uVar10;
  int local_108 [66];
  
  local_108[1] = param_3[1] * 4;
  local_108[0] = *param_3 * 4;
  local_108[3] = param_2[1] << 2;
  lVar8 = *(long *)(param_1 + 0x28);
  local_108[2] = *param_2 << 2;
  local_108[4] = (int)*(undefined8 *)(param_1 + 0x68);
  local_108[5] = (int)*(undefined8 *)(param_1 + 0x70);
  iVar6 = local_108[3] >> 8;
  if ((((local_108[1] >> 8 < lVar8) || (iVar6 < lVar8)) || (local_108[5] >> 8 < lVar8)) &&
     (((lVar8 = *(long *)(param_1 + 0x20), lVar8 <= local_108[1] >> 8 || (lVar8 <= iVar6)) ||
      (lVar8 <= local_108[5] >> 8)))) {
    iVar4 = local_108[0] + local_108[4] + *param_2 * -8;
    uVar10 = 1;
    iVar6 = -iVar4;
    if (-1 < iVar4) {
      iVar6 = iVar4;
    }
    iVar5 = local_108[1] + local_108[5] + param_2[1] * -8;
    iVar4 = -iVar5;
    if (-1 < iVar5) {
      iVar4 = iVar5;
    }
    if (iVar6 < iVar4) {
      iVar6 = iVar4;
    }
    for (; 0x40 < iVar6; iVar6 = iVar6 >> 2) {
      uVar10 = uVar10 << 1;
    }
    piVar9 = local_108;
    do {
      uVar7 = 1;
      while( true ) {
        if ((uVar10 & uVar7) != 0) break;
        iVar6 = piVar9[3];
        uVar7 = uVar7 << 1;
        piVar9[8] = piVar9[4];
        lVar8 = ((long)iVar6 + (long)piVar9[1]) / 2;
        piVar9[9] = piVar9[5];
        lVar1 = ((long)piVar9[2] + (long)piVar9[4]) / 2;
        lVar2 = ((long)piVar9[2] + (long)*piVar9) / 2;
        piVar9[3] = (int)lVar8;
        lVar3 = ((long)iVar6 + (long)piVar9[5]) / 2;
        piVar9[6] = (int)lVar1;
        piVar9[2] = (int)lVar2;
        piVar9[7] = (int)lVar3;
        piVar9[4] = (int)((lVar1 + lVar2) / 2);
        piVar9[5] = (int)((lVar3 + lVar8) / 2);
        piVar9 = piVar9 + 4;
      }
      FUN_00317bcc(param_1);
      piVar9 = piVar9 + -4;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  else {
    *(long *)(param_1 + 0x68) = (long)local_108[0];
    *(long *)(param_1 + 0x70) = (long)local_108[1];
  }
  return;
}

