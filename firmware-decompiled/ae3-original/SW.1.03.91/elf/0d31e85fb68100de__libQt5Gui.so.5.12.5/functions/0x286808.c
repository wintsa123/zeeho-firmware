// 功能：功能未能确认；可见将 param_2 写入 lVar11 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00286808
// address: 0x286808
// body: available
// range: 0x286808-0x2869e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00286808(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  int iVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  void *pvVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined1 uVar14;
  uint *__ptr;
  
  piVar13 = (int *)*param_1;
  if (param_2 < *piVar13) {
    return;
  }
  puVar4 = (uint *)param_1[2];
  sVar8 = *(short *)param_1[4];
  if (*(int *)param_1[1] == -1) {
    if ((*(int *)param_1[3] == -1) ||
       (lVar11 = *(long *)(puVar4 + 2) + (long)*(int *)param_1[3] * 0x10,
       *(short *)(lVar11 + 0xc) != sVar8)) {
      uVar14 = 0;
      goto LAB_00286860;
    }
  }
  else {
    lVar11 = *(long *)(puVar4 + 2) + (long)*(int *)param_1[1] * 0x10;
  }
  uVar14 = 1;
  *(uint *)(lVar11 + 8) = puVar4[1];
LAB_00286860:
  cVar7 = *(char *)param_1[5];
  if (cVar7 != '\0') {
    *(uint *)param_1[3] = puVar4[1];
  }
  uVar3 = puVar4[1];
  iVar6 = *piVar13;
  if (uVar3 == *puVar4) {
    uVar9 = uVar3 * 2;
    __ptr = *(uint **)(puVar4 + 2);
    if (uVar3 != uVar9) {
      if ((int)uVar9 < 0x41) {
        *puVar4 = 0x40;
        *(uint **)(puVar4 + 2) = puVar4 + 4;
      }
      else {
        pvVar10 = malloc(-(ulong)((uVar3 & 0x7fffffff) >> 0x1e) & 0xfffffff000000000 |
                         (ulong)uVar9 << 4);
        *puVar4 = uVar9;
        *(void **)(puVar4 + 2) = pvVar10;
      }
      puVar4[1] = 0;
      while( true ) {
        uVar9 = puVar4[1];
        if ((int)uVar3 <= (int)uVar9) break;
        uVar12 = -(ulong)(uVar9 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar9 << 4;
        puVar1 = (undefined8 *)(*(long *)(puVar4 + 2) + uVar12);
        if (puVar1 != (undefined8 *)0x0) {
          puVar2 = (undefined8 *)((long)__ptr + uVar12);
          uVar5 = puVar2[1];
          *puVar1 = *puVar2;
          puVar1[1] = uVar5;
        }
        puVar4[1] = puVar4[1] + 1;
      }
    }
    puVar4[1] = uVar3;
    if ((__ptr != puVar4 + 4) && (*(uint **)(puVar4 + 2) != __ptr)) {
      free(__ptr);
      while ((int)puVar4[1] < (int)uVar3) {
        puVar4[1] = puVar4[1] + 1;
      }
    }
  }
  uVar3 = puVar4[1];
  puVar4[1] = uVar3 + 1;
  uVar12 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
  lVar11 = *(long *)(puVar4 + 2) + uVar12;
  if (lVar11 != 0) {
    *(int *)(*(long *)(puVar4 + 2) + uVar12) = iVar6;
    *(int *)(lVar11 + 4) = param_2;
    *(undefined4 *)(lVar11 + 8) = 0xffffffff;
    *(short *)(lVar11 + 0xc) = sVar8;
    *(undefined1 *)(lVar11 + 0xe) = uVar14;
    *(char *)(lVar11 + 0xf) = cVar7;
  }
  *(undefined1 *)param_1[5] = 0;
  *(int *)*param_1 = param_2 + 1;
  *(undefined4 *)param_1[1] = 0xffffffff;
  return;
}

