// 功能：功能未能确认；可见对 QTextFormat、realloc 的调用。
// rea decompile_all
// name: FUN_002c4c34
// address: 0x2c4c34
// body: available
// range: 0x2c4c34-0x2c4e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c4c34(long param_1)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  int iVar18;
  ulong uVar19;
  QTextFormat aQStack_20 [16];
  long local_10;
  undefined4 local_8;
  
  plVar2 = (long *)(param_1 + 0xa8);
  FUN_002bc090((QTextFormat *)&local_10,*(undefined8 *)(param_1 + 8));
  uVar6 = FUN_002c6f58((QTextFormat *)&local_10);
  *(undefined4 *)(param_1 + 0xbc) = uVar6;
  QTextFormat::~QTextFormat((QTextFormat *)&local_10);
  iVar3 = *(int *)(param_1 + 0xbc);
  iVar7 = 0;
  if (iVar3 != 0) {
    iVar7 = (iVar3 + *(int *)(*(long *)(param_1 + 0xa0) + 4) + -1) / iVar3;
  }
  *(int *)(param_1 + 0xb8) = iVar7;
  pvVar9 = realloc(*(void **)(param_1 + 0xb0),
                   -(ulong)((uint)(iVar3 * iVar7) >> 0x1f) & 0xfffffffc00000000 |
                   (ulong)(uint)(iVar3 * iVar7) << 2);
  *(void **)(param_1 + 0xb0) = pvVar9;
  uVar4 = *(int *)(param_1 + 0xb8) * *(int *)(param_1 + 0xbc);
  memset(pvVar9,0,-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
  lVar17 = *(long *)(param_1 + 0x70);
  uVar4 = *(uint *)(*(long *)(param_1 + 0xa0) + 4);
  uVar13 = *(uint *)(*(long *)(param_1 + 0xa8) + 8) & 0x7fffffff;
  if ((int)uVar13 < (int)uVar4) {
    uVar15 = 8;
    uVar13 = uVar4;
  }
  else {
    uVar15 = 0;
  }
  FUN_0027ab48(plVar2,uVar4,uVar13,uVar15);
  uVar19 = 0;
  for (lVar16 = 0; lVar10 = *(long *)(param_1 + 0xa0), (int)lVar16 < *(int *)(lVar10 + 4);
      lVar16 = lVar16 + 1) {
    uVar6 = *(undefined4 *)(lVar10 + lVar16 * 4 + *(long *)(lVar10 + 0x10));
    local_10 = lVar17 + 0xf8;
    local_8 = uVar6;
    lVar10 = FUN_002a0444((QTextFormat *)&local_10);
    FUN_00290488(aQStack_20,lVar17 + 0xc0,*(undefined4 *)(lVar10 + 0x1c));
    iVar7 = FUN_002c6e70(aQStack_20);
    iVar8 = FUN_002c6e90(aQStack_20);
    iVar3 = *(int *)(param_1 + 0xbc);
    uVar12 = -(uVar19 >> 0x1f) & 0xfffffffc00000000 | uVar19 << 2;
    while ((iVar18 = (int)uVar19, iVar18 < iVar3 * *(int *)(param_1 + 0xb8) &&
           (piVar1 = (int *)(*(long *)(param_1 + 0xb0) + uVar12), uVar12 = uVar12 + 4, *piVar1 != 0)
           )) {
      uVar19 = (ulong)(iVar18 + 1);
    }
    iVar5 = 0;
    if (iVar3 != 0) {
      iVar5 = iVar18 / iVar3;
    }
    FUN_0027acc0(plVar2);
    *(int *)(*plVar2 + lVar16 * 4 + *(long *)(*plVar2 + 0x10)) = iVar18;
    iVar11 = iVar7 + iVar5;
    if (*(int *)(param_1 + 0xb8) < iVar11) {
      pvVar9 = realloc(*(void **)(param_1 + 0xb0),(long)*(int *)(param_1 + 0xbc) * 4 * (long)iVar11)
      ;
      *(void **)(param_1 + 0xb0) = pvVar9;
      uVar4 = *(uint *)(param_1 + 0xbc);
      memset((void *)((long)pvVar9 + (long)(int)(*(int *)(param_1 + 0xb8) * uVar4) * 4),0,
             (long)(iVar11 - *(int *)(param_1 + 0xb8)) *
             (-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2));
      *(int *)(param_1 + 0xb8) = iVar11;
    }
    for (iVar11 = iVar5; iVar11 - iVar5 < iVar7; iVar11 = iVar11 + 1) {
      for (iVar14 = 0; iVar14 < iVar8; iVar14 = iVar14 + 1) {
        *(undefined4 *)
         (*(long *)(param_1 + 0xb0) +
         (long)((iVar18 - iVar5 * iVar3) + iVar11 * *(int *)(param_1 + 0xbc) + iVar14) * 4) = uVar6;
      }
    }
    QTextFormat::~QTextFormat(aQStack_20);
  }
  *(undefined1 *)(param_1 + 0xc0) = 0;
  return;
}

