// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00361d50
// address: 0x361d50
// body: available
// range: 0x361d50-0x361f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00361d50(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  void *pvVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  if (*param_1 == 1) {
    piVar8 = param_1 + 4;
  }
  else {
    piVar8 = (int *)FUN_00364b24(param_1 + 2);
  }
  cVar6 = FUN_003644c4(param_1,piVar8,param_2);
  iVar5 = *param_1;
  if (cVar6 == '\0') {
    piVar1 = piVar8 + 4;
    if (iVar5 < 2) {
      piVar1 = (int *)0x0;
    }
    cVar6 = FUN_0036457c(param_1,piVar8,param_2,piVar1,0);
    if (cVar6 == '\0') {
      FUN_00364b50(param_1);
      piVar8 = param_1 + 2;
      *param_1 = *param_1 + 1;
      FUN_00364430(param_1,param_2);
      FUN_00364ac0(piVar8);
      iVar5 = *param_2;
      iVar3 = param_2[1];
      iVar2 = param_2[2];
      iVar4 = param_2[3];
      cVar6 = FUN_00364aac(piVar8);
      lVar9 = *(long *)(param_1 + 2);
      if ((cVar6 == '\0') || ((int)(*(uint *)(lVar9 + 8) & 0x7fffffff) <= *(int *)(lVar9 + 4))) {
        FUN_003648c8(piVar8,*(int *)(lVar9 + 4),*(int *)(lVar9 + 4) + 1,8);
      }
      lVar10 = *(long *)(param_1 + 2);
      lVar11 = *(long *)(lVar10 + 0x10);
      pvVar7 = (void *)(lVar10 + lVar11);
      memmove((void *)((long)pvVar7 + 0x10),pvVar7,(long)*(int *)(lVar10 + 4) << 4);
      lVar9 = *(long *)(param_1 + 2);
      *(int *)(lVar10 + lVar11) = iVar5;
      iVar5 = *(int *)(lVar9 + 4);
      *(int *)((long)pvVar7 + 4) = iVar3;
      *(int *)((long)pvVar7 + 8) = iVar2;
      *(int *)((long)pvVar7 + 0xc) = iVar4;
      *(int *)(lVar9 + 4) = iVar5 + 1;
    }
  }
  else if (1 < iVar5) {
    piVar1 = piVar8 + 8;
    if (iVar5 == 2) {
      piVar1 = (int *)0x0;
    }
    cVar6 = FUN_0036457c(param_1,piVar8 + 4,piVar8,piVar1,0);
    if (cVar6 != '\0') {
      *param_1 = *param_1 + -1;
      pvVar7 = (void *)FUN_00364b24(param_1 + 2);
      memmove(pvVar7,(void *)(*(long *)(param_1 + 2) +
                             *(long *)(*(long *)(param_1 + 2) + 0x10) + 0x10),(long)*param_1 << 4);
    }
  }
  iVar5 = param_1[5];
  if (param_2[1] < param_1[5]) {
    iVar5 = param_2[1];
  }
  iVar2 = param_1[6];
  if (param_1[6] < param_2[2]) {
    iVar2 = param_2[2];
  }
  iVar3 = param_1[7];
  if (param_1[7] < param_2[3]) {
    iVar3 = param_2[3];
  }
  iVar4 = param_1[4];
  if (*param_2 < param_1[4]) {
    iVar4 = *param_2;
  }
  param_1[4] = iVar4;
  param_1[5] = iVar5;
  param_1[6] = iVar2;
  param_1[7] = iVar3;
  return;
}

