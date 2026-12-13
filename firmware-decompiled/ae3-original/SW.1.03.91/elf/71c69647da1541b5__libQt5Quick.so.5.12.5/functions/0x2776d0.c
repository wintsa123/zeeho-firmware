// 功能：QSGDistanceFieldGlyphCache：设置 GlyphsTexture。
// rea decompile_all
// name: QSGDistanceFieldGlyphCache::setGlyphsTexture
// address: 0x2776d0
// body: available
// range: 0x2776d0-0x2778b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGDistanceFieldGlyphCache::setGlyphsTexture(QVector<unsigned int> const&,
   QSGDistanceFieldGlyphCache::Texture const&) */

void __thiscall
QSGDistanceFieldGlyphCache::setGlyphsTexture
          (QSGDistanceFieldGlyphCache *this,QVector *param_1,Texture *param_2)

{
  QSGDistanceFieldGlyphCache *pQVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  undefined4 local_c;
  undefined8 *local_8;
  
  lVar12 = *(long *)(this + 0x20);
  pQVar1 = this + 0x20;
  if (0 < *(int *)(lVar12 + 0xc) - *(int *)(lVar12 + 8)) {
    puVar8 = (undefined8 *)(lVar12 + 0x10 + (long)*(int *)(lVar12 + 8) * 8 + -8);
    do {
      puVar8 = puVar8 + 1;
      if (puVar8 == (undefined8 *)(lVar12 + 0x10 + (long)*(int *)(lVar12 + 0xc) * 8))
      goto LAB_0027775c;
    } while (*(int *)*puVar8 != *(int *)param_2);
    lVar4 = FUN_00229d14(pQVar1);
    uVar7 = (long)puVar8 - lVar4 >> 3;
    uVar9 = uVar7 & 0xffffffff;
    if ((int)uVar7 != -1) {
      lVar12 = FUN_00277f24(pQVar1);
      *(undefined8 *)(lVar12 + 4) = *(undefined8 *)(param_2 + 4);
      goto LAB_002777b0;
    }
  }
LAB_0027775c:
  cVar3 = FUN_00229bf8(lVar12);
  if (cVar3 == '\0') {
    puVar8 = (undefined8 *)QListData::append();
  }
  else {
    puVar8 = (undefined8 *)FUN_0027856c(pQVar1,0x7fffffff,1);
  }
  puVar5 = operator_new(0xc);
  *puVar5 = *(undefined8 *)param_2;
  *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(param_2 + 8);
  *puVar8 = puVar5;
  uVar9 = (ulong)((*(int *)(*(long *)(this + 0x20) + 0xc) - *(int *)(*(long *)(this + 0x20) + 8)) -
                 1);
LAB_002777b0:
  uVar6 = FUN_00277f24(pQVar1,uVar9);
  local_8 = &QArrayData::shared_null;
  iVar2 = *(int *)(*(long *)param_1 + 4);
  for (lVar12 = 0; (int)lVar12 < iVar2; lVar12 = lVar12 + 1) {
    local_c = *(undefined4 *)(*(long *)param_1 + lVar12 * 4 + *(long *)(*(long *)param_1 + 0x10));
    puVar8 = (undefined8 *)glyphData((uint)this);
    if ((undefined4 *)*puVar8 != &s_emptyTexture) {
      FUN_002784b8(&local_8,&local_c);
    }
    *puVar8 = uVar6;
  }
  if (*(int *)((long)local_8 + 4) != 0) {
    for (plVar10 = *(long **)(this + 0x48);
        (plVar10 != (long *)0x0 && (plVar11 = plVar10 + -1, plVar11 != (long *)0x0));
        plVar10 = (long *)*plVar10) {
      (**(code **)(*plVar11 + 0x10))(plVar11,&local_8);
    }
  }
  FUN_00277e40(&local_8);
  return;
}

