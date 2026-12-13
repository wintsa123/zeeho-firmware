// 功能：功能未能确认；可见对 alib_calloc 的调用。
// rea decompile_all
// name: FUN_00110db0
// address: 0x110db0
// body: available
// range: 0x110db0-0x110f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00110db0(long param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  
  lVar4 = *(long *)(param_1 + 8);
  lVar7 = *(long *)(lVar4 + 0x20);
  puVar2 = (undefined8 *)alib_calloc(1,0x38);
  iVar1 = *param_3;
  *puVar2 = param_2;
  puVar2[1] = param_3;
  uVar3 = alib_calloc(iVar1,8);
  puVar2[2] = uVar3;
  uVar3 = alib_calloc(*param_3,8);
  puVar2[3] = uVar3;
  uVar3 = alib_calloc(*param_3,8);
  puVar2[4] = uVar3;
  uVar3 = alib_calloc(*param_3,8);
  iVar1 = *param_3;
  puVar2[5] = uVar3;
  if (0 < iVar1) {
    lVar6 = 0;
    piVar9 = param_3 + 0x101;
    do {
      iVar5 = *piVar9;
      iVar1 = piVar9[0x10];
      *(undefined **)(puVar2[4] + lVar6 * 8) =
           (&AudioOGG_floor_P)[*(int *)(lVar7 + ((long)iVar5 + 0x188) * 4)];
      lVar8 = puVar2[2];
      uVar3 = (**(code **)(*(long *)(puVar2[4] + lVar6 * 8) + 8))
                        (param_1,param_2,*(undefined8 *)(lVar7 + ((long)iVar5 + 0xe4) * 8));
      *(undefined8 *)(lVar8 + lVar6 * 8) = uVar3;
      *(undefined **)(puVar2[5] + lVar6 * 8) =
           (&AudioOGG_residue_P)[*(int *)(lVar7 + ((long)iVar1 + 0x248) * 4)];
      lVar8 = puVar2[3];
      uVar3 = (**(code **)(*(long *)(puVar2[5] + lVar6 * 8) + 8))
                        (param_1,param_2,*(undefined8 *)(lVar7 + ((long)iVar1 + 0x144) * 8));
      iVar1 = *param_3;
      iVar5 = (int)lVar6;
      *(undefined8 *)(lVar8 + lVar6 * 8) = uVar3;
      lVar6 = lVar6 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar5 + 1 < iVar1);
  }
  *(undefined4 *)(puVar2 + 6) = *(undefined4 *)(lVar4 + 4);
  return puVar2;
}

