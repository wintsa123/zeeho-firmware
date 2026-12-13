// 功能：功能未能确认；可见对 AW_MULSHIFT32 的调用。
// rea decompile_all
// name: FUN_0010729c
// address: 0x10729c
// body: available
// range: 0x10729c-0x10729f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3916fb96de1efb06a2b8bff6d67d64d04bd4c2b870a63f4a9924d8975f53ca67
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010729c(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  if (param_3 == 2) {
    iVar4 = AW_MULSHIFT32(0xb8cee3d8,param_1[2]);
    iVar5 = AW_MULSHIFT32(0x7311c28,param_1[6]);
    *param_2 = iVar4 + iVar5;
    iVar4 = AW_MULSHIFT32(0xb2bec333,param_1[1]);
    iVar5 = AW_MULSHIFT32(0xd413ccd,param_1[7]);
    param_2[1] = iVar4 + iVar5;
    iVar4 = AW_MULSHIFT32(0xb8cee3d8,*param_1);
    iVar5 = AW_MULSHIFT32(0x7311c28,param_1[8]);
    param_2[2] = iVar4 + iVar5;
    iVar4 = AW_MULSHIFT32(0xc95f619a,*param_1);
    iVar5 = AW_MULSHIFT32(0xf6a09e66,param_1[8]);
    param_2[3] = iVar4 + iVar5;
    iVar4 = AW_MULSHIFT32(0xe0000000,param_1[1]);
    iVar5 = AW_MULSHIFT32(0xe0000000,param_1[7]);
    param_2[4] = iVar4 + iVar5;
    iVar4 = AW_MULSHIFT32(0xf6a09e66,param_1[2]);
    iVar5 = AW_MULSHIFT32(0xc95f619a,param_1[6]);
    param_2[5] = iVar4 + iVar5;
    iVar4 = AW_MULSHIFT32(0xb8cee3d8,param_1[5]);
    param_2[6] = iVar4;
    iVar4 = AW_MULSHIFT32(0xb2bec333,param_1[4]);
    param_2[7] = iVar4;
    iVar4 = AW_MULSHIFT32(0xb8cee3d8,param_1[3]);
    param_2[8] = iVar4;
    iVar4 = AW_MULSHIFT32(0xc95f619a,param_1[3]);
    param_2[9] = iVar4;
    iVar4 = AW_MULSHIFT32(0xe0000000,param_1[4]);
    param_2[10] = iVar4;
    iVar4 = AW_MULSHIFT32(0xf6a09e66,param_1[5]);
    param_2[0xd] = 0;
    param_2[0xe] = 0;
    param_2[0xb] = iVar4;
    param_2[0xc] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
  }
  else {
    lVar6 = 0;
    piVar7 = param_2 + 0x11;
    puVar9 = (undefined4 *)(&DAT_00111270 + (long)param_3 * 0x90);
    do {
      uVar1 = *(undefined4 *)((long)param_1 + lVar6);
      uVar2 = *(undefined4 *)(&DAT_001112b4 + ((long)param_3 * 0x90 - lVar6));
      uVar3 = AW_MULSHIFT32(*puVar9,uVar1);
      *(undefined4 *)((long)param_2 + lVar6) = uVar3;
      lVar6 = lVar6 + 4;
      iVar4 = AW_MULSHIFT32(uVar2,uVar1);
      piVar8 = piVar7 + -1;
      *piVar7 = iVar4;
      piVar7 = piVar8;
      puVar9 = puVar9 + 1;
    } while (piVar8 != param_2 + 8);
  }
  return;
}

