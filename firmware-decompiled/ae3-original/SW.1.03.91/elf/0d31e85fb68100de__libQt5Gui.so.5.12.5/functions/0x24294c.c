// 功能：功能未能确认；可见对 QImageData::calculateImageParameters、realloc 的调用。
// rea decompile_all
// name: FUN_0024294c
// address: 0x24294c
// body: available
// range: 0x24294c-0x242b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0024294c(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined4 *puVar9;
  size_t __size;
  int iVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined8 *local_210;
  long lStack_208;
  undefined2 local_200 [256];
  
  auVar16 = QImageData::calculateImageParameters
                      ((long)*(int *)(param_1 + 4),(long)*(int *)(param_1 + 8),0x10);
  __size = auVar16._8_8_;
  lVar6 = auVar16._0_8_;
  if ((lVar6 < 0) || (pvVar8 = realloc(*(void **)(param_1 + 0x28),__size), pvVar8 == (void *)0x0)) {
    uVar7 = 0;
  }
  else {
    lVar11 = *(long *)(param_1 + 0x20);
    iVar1 = *(int *)(param_1 + 4);
    lVar13 = (long)pvVar8 + __size;
    iVar2 = *(int *)(lVar11 + 4);
    uVar4 = (int)(lVar6 >> 1) - iVar1;
    uVar7 = *(undefined8 *)(param_1 + 0x38);
    lVar15 = (long)pvVar8 + *(long *)(param_1 + 0x10);
    *(void **)(param_1 + 0x28) = pvVar8;
    if (iVar2 == 0) {
      uVar14 = 0;
      do {
        FUN_00244910(uVar14 & 0xffffffff,uVar14 & 0xffffffff,uVar14 & 0xffffffff);
        uVar5 = FUN_0023e22c();
        local_200[uVar14] = uVar5;
        uVar14 = uVar14 + 1;
      } while (uVar14 != 0x100);
    }
    else {
      for (uVar14 = 0; (int)uVar14 < iVar2; uVar14 = uVar14 + 1) {
        puVar9 = (undefined4 *)FUN_0023e488(param_1 + 0x20,uVar14 & 0xffffffff);
        uVar5 = FUN_0023e22c(*puVar9);
        local_200[uVar14] = uVar5;
      }
      *(undefined8 **)(param_1 + 0x20) = &QArrayData::shared_null;
      local_210 = &QArrayData::shared_null;
      lStack_208 = lVar11;
      FUN_0023f14c(&lStack_208);
      FUN_0023f14c(&local_210);
      uVar5 = local_200[iVar2 + -1];
      for (lVar11 = (long)iVar2; (int)lVar11 < 0x100; lVar11 = lVar11 + 1) {
        local_200[lVar11] = uVar5;
      }
    }
    iVar2 = iVar1;
    if (iVar1 < 0) {
      iVar2 = 0;
    }
    iVar3 = *(int *)(param_1 + 8);
    for (iVar10 = 0; iVar10 < iVar3; iVar10 = iVar10 + 1) {
      lVar15 = lVar15 - ((int)uVar7 - iVar1);
      lVar13 = lVar13 - (-(ulong)(uVar4 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar4 << 1);
      lVar11 = 0;
      while (lVar12 = lVar11 + -1, -(int)lVar11 < iVar1) {
        *(undefined2 *)(lVar13 + lVar12 * 2) = local_200[*(byte *)(lVar15 + lVar12)];
        lVar11 = lVar12;
      }
      lVar15 = lVar15 - iVar2;
      lVar13 = lVar13 + (long)iVar2 * -2;
    }
    *(undefined4 *)(param_1 + 0x30) = 7;
    *(undefined4 *)(param_1 + 0xc) = 0x10;
    *(size_t *)(param_1 + 0x10) = __size;
    uVar7 = 1;
    *(long *)(param_1 + 0x38) = lVar6;
  }
  return uVar7;
}

