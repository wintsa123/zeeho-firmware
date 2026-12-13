// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0032a610
// address: 0x32a610
// body: available
// range: 0x32a610-0x32a813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032a610(int *param_1,long *param_2,long param_3)

{
  int iVar1;
  short sVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  undefined4 local_800;
  undefined4 local_7fc;
  int local_7f8;
  int iStack_7f4;
  
  lVar7 = param_2[0x10];
  iVar8 = param_1[2] + 1;
  iVar5 = *param_1;
  iVar1 = param_1[1];
  iVar12 = param_1[3] + 1;
  if (lVar7 == 0) {
    if (param_3 == 0) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      iVar6 = *(int *)(*param_2 + 0x20);
      if (iVar8 < iVar6) {
        iVar6 = iVar8;
      }
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      iVar9 = *(int *)(*param_2 + 0x24);
      iVar10 = iVar5;
      iVar8 = iVar1;
    }
    else {
      if (iVar5 < *(int *)(param_3 + 0x218)) {
        iVar5 = *(int *)(param_3 + 0x218);
      }
      iVar9 = *(int *)(param_3 + 0x224) + 1;
      iVar6 = *(int *)(param_3 + 0x220) + 1;
      if (iVar8 < iVar6) {
        iVar6 = iVar8;
      }
      if (iVar1 < *(int *)(param_3 + 0x21c)) {
        iVar1 = *(int *)(param_3 + 0x21c);
      }
      iVar10 = iVar5;
      iVar8 = iVar1;
    }
    bVar3 = 1;
    if (iVar12 < iVar9) {
      iVar9 = iVar12;
    }
  }
  else {
    iVar10 = *(int *)(lVar7 + 0x20);
    if (*(int *)(lVar7 + 0x20) < iVar5) {
      iVar10 = iVar5;
    }
    iVar6 = *(int *)(lVar7 + 0x24);
    if (iVar8 < *(int *)(lVar7 + 0x24)) {
      iVar6 = iVar8;
    }
    iVar8 = *(int *)(lVar7 + 0x28);
    if (*(int *)(lVar7 + 0x28) < iVar1) {
      iVar8 = iVar1;
    }
    iVar9 = *(int *)(lVar7 + 0x2c);
    if (iVar12 < *(int *)(lVar7 + 0x2c)) {
      iVar9 = iVar12;
    }
    bVar3 = *(byte *)(lVar7 + 0x48) >> 1 & 1;
  }
  if (iVar6 <= iVar10 || iVar9 <= iVar8) {
    return;
  }
  if ((bVar3 == 0) && (param_3 != 0)) {
    local_7f8 = iVar6 + -1;
    iStack_7f4 = iVar9 + -1;
    local_800 = iVar10;
    local_7fc = iVar8;
    bVar3 = FUN_0032a524(param_3,&local_800);
  }
  if (param_3 == 0 || bVar3 == 0) {
    if (bVar3 == 0) {
      pcVar11 = (code *)param_2[1];
      goto LAB_0032a7b4;
    }
  }
  else if (((code *)param_2[6] != (code *)0x0) &&
          ((iVar12 = *(int *)(*(long *)(param_3 + 0x210) + 0xc), iVar12 == 3 ||
           ((iVar12 == 0 && ((param_2[0x13] & 0xffff000000000000U) == 0xffff000000000000)))))) {
    (*(code *)param_2[6])(*param_2,iVar10,iVar8,iVar6 - iVar10,iVar9 - iVar8,param_2 + 0x13);
    return;
  }
  pcVar11 = (code *)param_2[2];
LAB_0032a7b4:
  do {
    iVar12 = iVar9 - iVar8;
    if (0x100 < iVar12) {
      iVar12 = 0x100;
    }
    iVar5 = 0;
    puVar4 = &local_800;
    do {
      sVar2 = (short)iVar5;
      *(short *)puVar4 = (short)iVar10;
      *(short *)((long)puVar4 + 2) = (short)(iVar6 - iVar10);
      iVar5 = iVar5 + 1;
      *(short *)(puVar4 + 1) = (short)iVar8 + sVar2;
      *(undefined1 *)((long)puVar4 + 6) = 0xff;
      puVar4 = puVar4 + 2;
    } while (iVar5 < iVar12);
    iVar8 = iVar8 + iVar12;
    (*pcVar11)(iVar12,&local_800,param_2);
  } while (iVar8 < iVar9);
  return;
}

