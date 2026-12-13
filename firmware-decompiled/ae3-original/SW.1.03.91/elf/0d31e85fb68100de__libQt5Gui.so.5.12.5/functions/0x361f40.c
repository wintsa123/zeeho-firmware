// 功能：功能未能确认；可见移动可重叠的内存区间、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00361f40
// address: 0x361f40
// body: available
// range: 0x361f40-0x36217b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x361f50 to 0x361d50 FUN_00361d50 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00361f40(int *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  long lVar11;
  long lVar12;
  void *__dest;
  ulong uVar13;
  int iVar14;
  long lVar15;
  
  if (*param_2 == 1) {
    FUN_00361d50(param_1,param_2 + 4);
    return;
  }
  piVar1 = param_1 + 2;
  FUN_00364b50();
  uVar8 = *param_2;
  lVar11 = FUN_00364b24(piVar1);
  lVar12 = lVar11 + 0x10;
  if (*param_1 < 2) {
    lVar12 = 0;
  }
  lVar3 = *(long *)(param_2 + 2) +
          *(long *)(*(long *)(param_2 + 2) + 0x10) + (long)(int)*param_2 * 0x10 + -0x10;
  lVar15 = lVar3 + -0x10;
  lVar6 = lVar15;
  if ((int)*param_2 < 2) {
    lVar6 = 0;
  }
  cVar10 = FUN_003644c4(param_1,lVar11,lVar3);
  if (cVar10 == '\0') {
    cVar10 = FUN_0036457c(param_1,lVar11,lVar3,lVar12,lVar6);
    if (cVar10 == '\0') {
      uVar13 = (ulong)uVar8;
    }
    else {
      uVar13 = (ulong)(uVar8 - 1);
    }
  }
  else {
    uVar9 = uVar8 - 1;
    lVar6 = lVar3 + -0x20;
    if ((int)uVar9 < 2) {
      lVar6 = 0;
    }
    cVar10 = FUN_0036457c(param_1,lVar11,lVar15,lVar12,lVar6);
    if (cVar10 != '\0') {
      uVar9 = uVar8 - 2;
      lVar15 = lVar3 + -0x20;
    }
    uVar13 = (ulong)uVar9;
    if (1 < *param_1) {
      lVar12 = lVar11 + 0x20;
      if (*param_1 == 2) {
        lVar12 = 0;
      }
      if ((int)uVar9 < 1) {
        lVar15 = 0;
      }
      cVar10 = FUN_0036457c(param_1,lVar11 + 0x10,lVar11,lVar12,lVar15);
      if (cVar10 != '\0') {
        iVar14 = 1;
        *param_1 = *param_1 + -1;
        goto LAB_00362058;
      }
    }
  }
  iVar14 = 0;
LAB_00362058:
  if (0 < (int)uVar13) {
    iVar2 = (int)uVar13 + *param_1;
    if (*(int *)(*(long *)(param_1 + 2) + 4) < iVar2) {
      FUN_00364a84(piVar1,iVar2);
    }
    lVar12 = FUN_00364b24(piVar1);
    uVar13 = -(uVar13 >> 0x1f) & 0xfffffff000000000 | uVar13 << 4;
    memmove((void *)(lVar12 + uVar13),
            (void *)(*(long *)(param_1 + 2) +
                    *(long *)(*(long *)(param_1 + 2) + 0x10) + (long)iVar14 * 0x10),
            (long)*param_1 << 4);
    __dest = (void *)FUN_00364b24(piVar1);
    memcpy(__dest,(void *)(*(long *)(param_2 + 2) + *(long *)(*(long *)(param_2 + 2) + 0x10)),uVar13
          );
    *param_1 = iVar2;
  }
  if (param_1[1] < (int)param_2[1]) {
    param_1[1] = param_2[1];
    uVar7 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 10) = uVar7;
  }
  uVar8 = param_1[5];
  if ((int)param_2[5] < param_1[5]) {
    uVar8 = param_2[5];
  }
  uVar9 = param_1[6];
  if (param_1[6] < (int)param_2[6]) {
    uVar9 = param_2[6];
  }
  uVar4 = param_1[7];
  if (param_1[7] < (int)param_2[7]) {
    uVar4 = param_2[7];
  }
  uVar5 = param_1[4];
  if ((int)param_2[4] < param_1[4]) {
    uVar5 = param_2[4];
  }
  param_1[4] = uVar5;
  param_1[5] = uVar8;
  param_1[6] = uVar9;
  param_1[7] = uVar4;
  return;
}

