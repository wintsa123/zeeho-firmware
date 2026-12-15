// 功能：功能未能确认；可见对 QGlyphRun::rawFont、QRawFont::ascent 的调用。
// rea decompile_all
// name: FUN_002861e4
// address: 0x2861e4
// body: available
// range: 0x2861e4-0x2864a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002861e4(long param_1,undefined8 *param_2,QGlyphRun *param_3)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  QSGDistanceFieldGlyphCache *this;
  long *plVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  QRawFont aQStack_10 [8];
  long local_8;
  
  QGlyphRun::rawFont();
  uVar15 = param_2[1];
  *(undefined8 *)(param_1 + 0x108) = *param_2;
  *(undefined8 *)(param_1 + 0x110) = uVar15;
  uVar15 = *param_2;
  dVar14 = (double)param_2[1];
  dVar13 = (double)QRawFont::ascent();
  *(undefined8 *)(param_1 + 0x118) = uVar15;
  *(double *)(param_1 + 0x120) = dVar14 - dVar13;
  QGlyphRun::operator=((QGlyphRun *)(param_1 + 0x128),param_3);
  plVar8 = *(long **)(param_1 + 0xf8);
  *(byte *)(param_1 + 0x200) = *(byte *)(param_1 + 0x200) | 3;
  plVar9 = *(long **)(param_1 + 0x130);
  pcVar12 = *(code **)(*plVar8 + 0x88);
  QGlyphRun::rawFont();
  uVar15 = (*pcVar12)(plVar8,(QRawFont *)&local_8);
  *(undefined8 *)(param_1 + 0x130) = uVar15;
  QRawFont::~QRawFont((QRawFont *)&local_8);
  if (*(int *)(param_1 + 0xd0) != 1) {
    if (*(long **)(param_1 + 0x130) != plVar9) {
      lVar11 = param_1 + 0xc0;
      if (plVar9 != (long *)0x0) {
        FUN_00241730(lVar11);
        (**(code **)(*plVar9 + 0x18))(plVar9,*(undefined8 *)(param_1 + 0xb0));
      }
      lVar10 = *(long *)(param_1 + 0x130);
      FUN_00241730(lVar11);
      lVar3 = *(long *)(lVar10 + 0x48);
      *(long *)(param_1 + 0xc0) = lVar3;
      if (lVar3 != 0) {
        *(long *)(lVar3 + 8) = lVar11;
      }
      plVar8 = *(long **)(param_1 + 0x130);
      pcVar12 = *(code **)(*plVar8 + 0x10);
      uVar15 = *(undefined8 *)(param_1 + 0xb0);
      *(long *)(lVar10 + 0x48) = lVar11;
      *(long *)(param_1 + 200) = lVar10 + 0x48;
      (*pcVar12)(plVar8,uVar15);
    }
    this = *(QSGDistanceFieldGlyphCache **)(param_1 + 0x130);
    QGlyphRun::glyphIndexes();
    plVar8 = (long *)(param_1 + 0x1f8);
    QSGDistanceFieldGlyphCache::populate(this,(QVector *)&local_8);
    FUN_00277e40((QRawFont *)&local_8);
    QGlyphRun::glyphIndexes();
    for (lVar11 = 0; lVar3 = local_8, (int)lVar11 < *(int *)(local_8 + 4); lVar11 = lVar11 + 1) {
      lVar10 = *(long *)(local_8 + 0x10) + lVar11 * 4;
      lVar6 = local_8 + lVar10;
      cVar2 = FUN_00229bf8(*plVar8 + 0x10);
      if (cVar2 != '\0') {
        lVar4 = QHashData::detach_helper
                          ((_func_void_Node_ptr_void_ptr *)*plVar8,
                           (_func_void_Node_ptr *)&LAB_00277d2c,0x277d28,0x10);
        cVar2 = FUN_00217750(*plVar8 + 0x10);
        if (cVar2 == '\0') {
          QHashData::free_helper((_func_void_Node_ptr *)*plVar8);
        }
        *plVar8 = lVar4;
      }
      lVar7 = *plVar8;
      uVar1 = *(uint *)(lVar3 + lVar10) ^ *(uint *)(lVar7 + 0x24);
      plVar9 = (long *)FUN_00278624(plVar8,lVar6,uVar1);
      lVar4 = *plVar9;
      if (lVar4 == lVar7) {
        if (*(int *)(lVar4 + 0x20) <= *(int *)(lVar4 + 0x14)) {
          QHashData::rehash((int)lVar4);
          plVar9 = (long *)FUN_00278624(plVar8,lVar6,uVar1);
        }
        plVar5 = (long *)QHashData::allocateNode((int)*plVar8);
        if (plVar5 != (long *)0x0) {
          lVar6 = *plVar9;
          *(uint *)(plVar5 + 1) = uVar1;
          *plVar5 = lVar6;
          *(undefined4 *)((long)plVar5 + 0xc) = *(undefined4 *)(lVar3 + lVar10);
        }
        *plVar9 = (long)plVar5;
        *(int *)(*plVar8 + 0x14) = *(int *)(*plVar8 + 0x14) + 1;
      }
    }
    FUN_00277e40((QRawFont *)&local_8);
  }
  QRawFont::~QRawFont(aQStack_10);
  return;
}

