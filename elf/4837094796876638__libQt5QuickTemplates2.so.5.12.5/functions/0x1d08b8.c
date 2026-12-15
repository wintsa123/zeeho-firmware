// 功能：功能未能确认；可见对 QArrayData::allocate、QQuickContainer::itemAt 的调用。
// rea decompile_all
// name: FUN_001d08b8
// address: 0x1d08b8
// body: available
// range: 0x1d08b8-0x1d0b5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d08b8(long param_1)

{
  char cVar1;
  int iVar2;
  QArrayData *pQVar3;
  long lVar4;
  QArrayData *pQVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  QArrayData *local_8;
  
  uVar11 = *(undefined8 *)(param_1 + 8);
  iVar2 = (**(code **)(**(long **)(param_1 + 0x1f8) + 0x60))();
  if ((iVar2 < 1) || ((*(ulong *)(param_1 + 0x1d0) & 0xfffffffffffffffc) == 0)) {
    return;
  }
  local_8 = (QArrayData *)&QArrayData::shared_null;
  if ((int)(_installEventFilter & 0x7fffffff) < iVar2) {
    FUN_001d0e54(&local_8,QArrayData::shared_null._4_4_,iVar2,0);
  }
  pQVar5 = local_8;
  if ((*(uint *)local_8 < 2) &&
     (pQVar3 = (QArrayData *)QArrayData::allocate(8,8,0,2), pQVar5 != pQVar3)) {
    local_8[0xb] = (QArrayData)((byte)local_8[0xb] | 0x80);
  }
  dVar14 = 0.0;
  iVar6 = 0;
  iVar10 = 0;
  do {
    lVar4 = QQuickContainer::itemAt((int)uVar11);
    if (lVar4 != 0) {
      if ((*(byte *)(*(long *)(lVar4 + 8) + 0xa0) >> 5 & 1) == 0) {
        iVar6 = iVar6 + 1;
      }
      else {
        dVar12 = (double)QQuickItem::width();
        dVar14 = dVar14 + dVar12;
      }
      uVar8 = *(uint *)(local_8 + 4) + 1;
      uVar7 = *(uint *)(local_8 + 8) & 0x7fffffff;
      if (*(uint *)local_8 < 2) {
        if (uVar7 < uVar8) {
          lVar9 = 8;
          goto LAB_001d0ac0;
        }
        pQVar5 = local_8;
        pQVar3 = (QArrayData *)(*(long *)(local_8 + 0x10) + (long)(int)*(uint *)(local_8 + 4) * 8);
      }
      else {
        lVar9 = (ulong)(uVar7 < uVar8) << 3;
LAB_001d0ac0:
        if (uVar7 < uVar8) {
          uVar8 = *(uint *)(local_8 + 4) + 1;
        }
        else {
          uVar8 = *(uint *)(local_8 + 8) & 0x7fffffff;
        }
        FUN_001d0e54(&local_8,*(uint *)(local_8 + 4),uVar8,lVar9);
        pQVar5 = (QArrayData *)(*(long *)(local_8 + 0x10) + (long)(int)*(uint *)(local_8 + 4) * 8);
        pQVar3 = local_8;
      }
      *(long *)(pQVar3 + (long)pQVar5) = lVar4;
      *(uint *)(local_8 + 4) = *(uint *)(local_8 + 4) + 1;
    }
    if (iVar2 == iVar10 + 1) {
      dVar16 = *(double *)(param_1 + 400);
      dVar12 = (double)QQuickItem::width();
      if (iVar6 < 1) {
        iVar6 = 1;
      }
      *(undefined1 *)(param_1 + 0x20c) = 1;
      pQVar3 = local_8 + *(long *)(local_8 + 0x10) + (long)(int)*(uint *)(local_8 + 4) * 8;
      for (pQVar5 = local_8 + *(long *)(local_8 + 0x10); pQVar3 != pQVar5; pQVar5 = pQVar5 + 8) {
        lVar4 = *(long *)(*(long *)pQVar5 + 8);
        if ((*(byte *)(lVar4 + 0xa0) >> 5 & 1) == 0) {
          QQuickItem::setWidth(((dVar12 - dVar14) - dVar16 * (double)iVar10) / (double)iVar6);
          *(byte *)(lVar4 + 0xa0) = *(byte *)(lVar4 + 0xa0) & 0xdf;
        }
        dVar15 = *(double *)(param_1 + 0x1e8);
        if ((*(byte *)(lVar4 + 0xa0) >> 6 & 1) == 0) {
          QQuickItem::setHeight(dVar15);
          *(byte *)(lVar4 + 0xa0) = *(byte *)(lVar4 + 0xa0) & 0xbf;
        }
        else {
          dVar13 = (double)QQuickItem::height();
          QQuickItem::setY((dVar15 - dVar13) * 0.5);
        }
      }
      *(undefined1 *)(param_1 + 0x20c) = 0;
      cVar1 = FUN_0018cb6c(local_8);
      if (cVar1 == '\0') {
        QArrayData::deallocate(local_8,8,8);
        return;
      }
      return;
    }
    iVar10 = iVar10 + 1;
  } while( true );
}

