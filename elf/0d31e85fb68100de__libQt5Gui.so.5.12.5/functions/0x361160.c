// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00361160
// address: 0x361160
// body: available
// range: 0x361160-0x361367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x361170 to 0x364ba4 FUN_00364ba4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00361160(int *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  long lVar10;
  void *pvVar11;
  void *__src;
  void *__dest;
  ulong uVar12;
  void *pvVar13;
  
  if (*param_2 == 1) {
    FUN_00364ba4(param_1,param_2 + 4);
    return;
  }
  piVar1 = param_1 + 2;
  FUN_00364b50();
  lVar10 = FUN_00364b24(piVar1);
  uVar7 = *param_2;
  __dest = (void *)(lVar10 + (long)*param_1 * 0x10);
  pvVar13 = (void *)((long)__dest + -0x10);
  lVar10 = (long)__dest + -0x20;
  __src = (void *)(*(long *)(param_2 + 2) + *(long *)(*(long *)(param_2 + 2) + 0x10));
  if (*param_1 < 2) {
    lVar10 = 0;
  }
  pvVar11 = (void *)((long)__src + 0x10);
  cVar9 = FUN_00364468(param_1,pvVar13,__src);
  if (cVar9 == '\0') {
    cVar9 = FUN_00364520(param_1,pvVar13,__src,lVar10,pvVar11);
    if (cVar9 == '\0') {
      uVar12 = (ulong)uVar7;
    }
    else {
      uVar12 = (ulong)(uVar7 - 1);
      __src = pvVar11;
    }
  }
  else {
    uVar8 = uVar7 - 1;
    pvVar5 = (void *)((long)__src + 0x20);
    if ((int)uVar8 < 2) {
      pvVar5 = (void *)0x0;
    }
    cVar9 = FUN_00364520(param_1,pvVar13,pvVar11,lVar10,pvVar5);
    if (cVar9 != '\0') {
      uVar8 = uVar7 - 2;
      pvVar11 = (void *)((long)__src + 0x20);
    }
    uVar12 = (ulong)uVar8;
    __src = pvVar11;
    if (1 < *param_1) {
      lVar10 = (long)__dest + -0x30;
      if (*param_1 == 2) {
        lVar10 = 0;
      }
      if ((int)uVar8 < 1) {
        pvVar11 = (void *)0x0;
      }
      cVar9 = FUN_00364520(param_1,(long)__dest + -0x20,pvVar13,lVar10,pvVar11);
      if (cVar9 != '\0') {
        *param_1 = *param_1 + -1;
        __dest = pvVar13;
      }
    }
  }
  if (0 < (int)uVar12) {
    iVar2 = (int)uVar12 + *param_1;
    if (*(int *)(*(long *)(param_1 + 2) + 4) < iVar2) {
      FUN_00364a84(piVar1,iVar2);
      lVar10 = FUN_00364b24(piVar1);
      __dest = (void *)(lVar10 + (long)*param_1 * 0x10);
    }
    memcpy(__dest,__src,-(uVar12 >> 0x1f) & 0xfffffff000000000 | uVar12 << 4);
    *param_1 = iVar2;
  }
  if (param_1[1] < (int)param_2[1]) {
    param_1[1] = param_2[1];
    uVar6 = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 10) = uVar6;
  }
  uVar7 = param_1[5];
  if ((int)param_2[5] < param_1[5]) {
    uVar7 = param_2[5];
  }
  uVar8 = param_1[6];
  if (param_1[6] < (int)param_2[6]) {
    uVar8 = param_2[6];
  }
  uVar3 = param_1[7];
  if (param_1[7] < (int)param_2[7]) {
    uVar3 = param_2[7];
  }
  uVar4 = param_1[4];
  if ((int)param_2[4] < param_1[4]) {
    uVar4 = param_2[4];
  }
  param_1[4] = uVar4;
  param_1[5] = uVar7;
  param_1[6] = uVar8;
  param_1[7] = uVar3;
  return;
}

