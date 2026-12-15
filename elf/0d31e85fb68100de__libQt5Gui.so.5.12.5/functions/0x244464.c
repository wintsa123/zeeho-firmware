// 功能：功能未能确认；可见对 QImageData::calculateImageParameters、realloc 的调用。
// rea decompile_all
// name: FUN_00244464
// address: 0x244464
// body: available
// range: 0x244464-0x2446a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00244464(long param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  long lVar9;
  size_t __size;
  int iVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined8 *local_10;
  undefined8 local_8;
  
  auVar15 = QImageData::calculateImageParameters
                      ((long)*(int *)(param_1 + 4),(long)*(int *)(param_1 + 8),0x20);
  __size = auVar15._8_8_;
  lVar5 = auVar15._0_8_;
  if ((lVar5 < 0) || (pvVar7 = realloc(*(void **)(param_1 + 0x28),__size), pvVar7 == (void *)0x0)) {
    uVar6 = 0;
  }
  else {
    lVar11 = (long)pvVar7 + __size;
    *(void **)(param_1 + 0x28) = pvVar7;
    lVar14 = (long)pvVar7 + *(long *)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 4);
    plVar1 = (long *)(param_1 + 0x20);
    uVar6 = *(undefined8 *)(param_1 + 0x38);
    uVar3 = (int)(lVar5 >> 2) - iVar2;
    if (*(int *)(*(long *)(param_1 + 0x20) + 4) == 0) {
      FUN_0023f5a0(plVar1,0x100);
      iVar13 = 0;
      do {
        puVar8 = (undefined4 *)FUN_00244de4(plVar1,iVar13);
        uVar4 = FUN_00244910(iVar13,iVar13,iVar13);
        iVar13 = iVar13 + 1;
        *puVar8 = uVar4;
      } while (iVar13 != 0x100);
    }
    else {
      iVar13 = 0;
      while( true ) {
        iVar10 = *(int *)(*plVar1 + 4);
        if (iVar10 <= iVar13) break;
        puVar8 = (undefined4 *)FUN_0023e488(plVar1,iVar13);
        uVar4 = *puVar8;
        puVar8 = (undefined4 *)FUN_00244de4(plVar1,iVar13);
        uVar4 = FUN_0023dfdc(uVar4);
        *puVar8 = uVar4;
        iVar13 = iVar13 + 1;
      }
      puVar8 = (undefined4 *)FUN_0023e488(plVar1,iVar10 + -1);
      local_8 = CONCAT44(local_8._4_4_,*puVar8);
      FUN_00244d94(plVar1,iVar10,0x100 - iVar10);
    }
    iVar13 = iVar2;
    if (iVar2 < 0) {
      iVar13 = 0;
    }
    for (iVar10 = 0; iVar10 < *(int *)(param_1 + 8); iVar10 = iVar10 + 1) {
      lVar14 = lVar14 - ((int)uVar6 - iVar2);
      lVar11 = lVar11 - (-(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
      lVar9 = 0;
      while( true ) {
        lVar12 = lVar9 + -1;
        if (iVar2 <= -(int)lVar9) break;
        puVar8 = (undefined4 *)FUN_0023e488(plVar1,*(undefined1 *)(lVar14 + lVar12));
        *(undefined4 *)(lVar11 + lVar12 * 4) = *puVar8;
        lVar9 = lVar12;
      }
      lVar14 = lVar14 - iVar13;
      lVar11 = lVar11 + (long)iVar13 * -4;
    }
    local_8 = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 **)(param_1 + 0x20) = &QArrayData::shared_null;
    local_10 = &QArrayData::shared_null;
    FUN_0023f14c();
    FUN_0023f14c(&local_10);
    *(undefined4 *)(param_1 + 0x30) = 6;
    *(undefined4 *)(param_1 + 0xc) = 0x20;
    *(size_t *)(param_1 + 0x10) = __size;
    uVar6 = 1;
    *(long *)(param_1 + 0x38) = lVar5;
  }
  return uVar6;
}

