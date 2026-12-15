// 功能：功能未能确认；可见对 memcpy、QMetaObject::cast 的调用。
// rea decompile_all
// name: FUN_001425f0
// address: 0x1425f0
// body: available
// range: 0x1425f0-0x1427cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001425f0(long param_1,QQuickParticleData *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong __size;
  void *__src;
  uint uStack_44;
  undefined1 *local_40;
  undefined1 auStack_38 [32];
  undefined1 *local_18;
  undefined1 *puStack_10;
  int local_8;
  
  if (*(char *)(param_1 + 0x89) == '\0') {
    lVar3 = *(long *)(*(long *)(*(long *)(param_1 + 0x28) + 0x48) +
                     (long)*(int *)(param_2 + 0x74) * 8);
    uStack_44 = 0;
    local_40 = auStack_38;
    uVar1 = *(uint *)(lVar3 + 0xc);
    if (0 < (int)uVar1) {
      __size = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
      __src = *(void **)(lVar3 + 0x10);
      if (4 < (int)uVar1) {
        local_40 = malloc(__size);
      }
      memcpy(local_40,__src,__size);
      uStack_44 = uVar1;
    }
    lVar3 = 0;
    puStack_10 = local_40 + (long)(int)uStack_44 * 8;
    for (local_18 = local_40; local_8 = 1, local_18 != puStack_10; local_18 = local_18 + 8) {
      while (local_8 != 0) {
        lVar4 = QMetaObject::cast((QObject *)&PTR_PTR_00170668);
        if (lVar4 != 0) {
          lVar3 = QMetaObject::cast((QObject *)&PTR_PTR_00170668);
          lVar3 = *(long *)(lVar3 + 0x148);
        }
        local_8 = 0;
      }
    }
    if (local_40 != auStack_38) {
      free(local_40);
    }
    if (lVar3 != 0) goto LAB_00142750;
  }
  else {
    lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x30);
    if (lVar3 != 0) goto LAB_00142750;
    *(undefined1 *)(param_1 + 0x8a) = 1;
  }
  if (*(char *)(param_1 + 0x8a) == '\0') {
    return 0;
  }
  lVar3 = 0;
LAB_00142750:
  if ((*(int *)(param_1 + 0x78) == -2) || (*(long *)(param_1 + 0x80) != lVar3)) {
    FUN_00142528(param_1,lVar3);
  }
  iVar5 = *(int *)param_2;
  if (*(char *)(param_1 + 0x89) != '\0') {
    iVar5 = *(int *)(param_2 + 4);
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if (*(char *)(param_1 + 0x8a) == '\0') {
    if (*(int *)(*(long *)(lVar3 + 0x18) +
                *(long *)(*(long *)(lVar3 + 0x18) + 0x10) + (long)iVar5 * 4) != iVar2) {
      QQuickStochasticEngine::setGoal((int)lVar3,iVar2,SUB41(iVar5,0));
      return 1;
    }
  }
  else {
    QQuickParticleSystem::moveGroups(*(QQuickParticleSystem **)(param_1 + 0x28),param_2,iVar2);
  }
  return 0;
}

