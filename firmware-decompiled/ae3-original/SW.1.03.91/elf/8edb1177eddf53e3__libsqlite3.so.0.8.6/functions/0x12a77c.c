// 功能：功能未能确认；检查条件 *param_2 < 1。
// rea decompile_all
// name: FUN_0012a77c
// address: 0x12a77c
// body: available
// range: 0x12a77c-0x12a933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0012a77c(undefined8 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_2 != (int *)0x0) {
    iVar4 = (*param_2 + -1) * 0x70 + 0x78;
    if (*param_2 < 1) {
      iVar4 = 0x78;
    }
    piVar1 = (int *)FUN_00125068(param_1,(long)iVar4);
    if (piVar1 != (int *)0x0) {
      iVar4 = *param_2;
      piVar1[1] = iVar4;
      *piVar1 = iVar4;
      piVar5 = param_2 + 2;
      piVar6 = piVar1 + 2;
      for (iVar4 = 0; iVar4 < *param_2; iVar4 = iVar4 + 1) {
        *(undefined8 *)piVar6 = *(undefined8 *)piVar5;
        uVar2 = FUN_00125e54(param_1,*(undefined8 *)(piVar5 + 2));
        *(undefined8 *)(piVar6 + 2) = uVar2;
        uVar2 = FUN_00125e54(param_1,*(undefined8 *)(piVar5 + 4));
        *(undefined8 *)(piVar6 + 4) = uVar2;
        uVar2 = FUN_00125e54(param_1,*(undefined8 *)(piVar5 + 6));
        *(undefined8 *)(piVar6 + 6) = uVar2;
        piVar6[0xf] = piVar5[0xf];
        piVar6[0x10] = piVar5[0x10];
        piVar6[0xc] = piVar5[0xc];
        piVar6[0xd] = piVar5[0xd];
        if ((*(byte *)((long)piVar1 + (long)iVar4 * 0x70 + 0x45) >> 1 & 1) != 0) {
          uVar2 = FUN_00125e54(param_1,*(undefined8 *)(piVar5 + 0x18));
          *(undefined8 *)(piVar6 + 0x18) = uVar2;
        }
        *(undefined8 *)(piVar6 + 0x1a) = *(undefined8 *)(piVar5 + 0x1a);
        if ((*(byte *)((long)piVar1 + (long)iVar4 * 0x70 + 0x45) >> 2 & 1) != 0) {
          uVar2 = FUN_0012a4a0(param_1,*(undefined8 *)(piVar5 + 0x18),param_3);
          *(undefined8 *)(piVar6 + 0x18) = uVar2;
        }
        lVar3 = *(long *)(piVar5 + 8);
        *(long *)(piVar6 + 8) = lVar3;
        if (lVar3 != 0) {
          *(int *)(lVar3 + 0x3c) = *(int *)(lVar3 + 0x3c) + 1;
        }
        uVar2 = FUN_0012a934(param_1,*(undefined8 *)(piVar5 + 10),param_3);
        *(undefined8 *)(piVar6 + 10) = uVar2;
        uVar2 = FUN_0012a48c(param_1,*(undefined8 *)(piVar5 + 0x12),param_3);
        *(undefined8 *)(piVar6 + 0x12) = uVar2;
        uVar2 = FUN_0012820c(param_1,*(undefined8 *)(piVar5 + 0x14));
        *(undefined8 *)(piVar6 + 0x14) = uVar2;
        *(undefined8 *)(piVar6 + 0x16) = *(undefined8 *)(piVar5 + 0x16);
        piVar5 = piVar5 + 0x1c;
        piVar6 = piVar6 + 0x1c;
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}

