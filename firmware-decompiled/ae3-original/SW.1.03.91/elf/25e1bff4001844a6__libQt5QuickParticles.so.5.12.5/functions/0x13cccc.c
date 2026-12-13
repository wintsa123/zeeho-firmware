// 功能：QQuickParticleSystem：加载 Painter。
// rea decompile_all
// name: QQuickParticleSystem::loadPainter
// address: 0x13cccc
// body: available
// range: 0x13cccc-0x13cec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleSystem::loadPainter(QQuickParticlePainter*) */

void __thiscall
QQuickParticleSystem::loadPainter(QQuickParticleSystem *this,QQuickParticlePainter *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  QQuickParticlePainter *pQVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  QQuickParticlePainter *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  if ((this[0x1a8] != (QQuickParticleSystem)0x0) && (param_1 != (QQuickParticlePainter *)0x0)) {
    plVar9 = *(long **)(this + 0x48);
    plVar1 = plVar9 + *(int *)(this + 0x44);
    local_18 = param_1;
    for (; plVar9 != plVar1; plVar9 = plVar9 + 1) {
      lVar11 = *plVar9;
      lVar8 = 0;
      do {
        if (*(int *)(lVar11 + 0xc) <= (int)lVar8) goto LAB_0013cd68;
        lVar12 = lVar8 * 8;
        lVar7 = *(long *)(lVar11 + 0x10);
        lVar8 = lVar8 + 1;
      } while (*(QQuickParticlePainter **)(lVar7 + lVar12) != local_18);
      iVar6 = (int)(lVar8 * 8 >> 3);
      uVar4 = *(int *)(lVar11 + 0xc) - iVar6;
      memmove((void *)(lVar7 + lVar12),(void *)(lVar7 + lVar8 * 8),
              -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3);
      *(int *)(lVar11 + 0xc) = *(int *)(lVar11 + 0xc) - (iVar6 - (int)(lVar12 >> 3));
LAB_0013cd68:
    }
    FUN_0013034c(&local_8,local_18 + 0x48);
    iVar6 = *(int *)(local_8 + 1);
    iVar3 = *(int *)((long)local_8 + 0xc);
    FUN_00120574(&local_8);
    pQVar5 = local_18;
    if (iVar3 == iVar6) {
      if (((DAT_00176100 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_00176100), iVar6 != 0)) {
        local_10 = &QListData::shared_null;
        local_8 = &QArrayData::shared_null;
        FUN_0013f2e4(&local_10,&local_8);
        FUN_0013034c(&DAT_00176108,&local_10);
        __cxa_guard_release(&DAT_00176100);
        __cxa_atexit(&LAB_0013eea8,&DAT_00176108,&PTR_LOOP_00175e18);
        FUN_001221cc(&local_8);
        FUN_00120574(&local_10);
      }
      FUN_00132bb0(local_18,&DAT_00176108);
      iVar6 = *(int *)(**(long **)(this + 0x48) + 0x98);
      FUN_00140f10(**(long **)(this + 0x48) + 8,&local_18);
    }
    else {
      if (local_18[0x78] != (QQuickParticlePainter)0x0) {
        FUN_00132cc0(local_18);
      }
      piVar10 = *(int **)(pQVar5 + 0x60);
      iVar6 = 0;
      piVar2 = piVar10 + *(int *)(pQVar5 + 0x5c);
      for (; piVar2 != piVar10; piVar10 = piVar10 + 1) {
        lVar8 = *(long *)(*(long *)(this + 0x48) + (long)*piVar10 * 8);
        iVar6 = iVar6 + *(int *)(lVar8 + 0x98);
        FUN_00140f10(lVar8 + 8,&local_18);
      }
    }
    FUN_00132b70(local_18,iVar6);
    QQuickItem::update();
  }
  return;
}

