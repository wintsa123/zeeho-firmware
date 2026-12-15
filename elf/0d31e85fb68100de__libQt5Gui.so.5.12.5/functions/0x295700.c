// 功能：功能未能确认；可见对 text、QTextLine::glyphRuns 的调用。
// rea decompile_all
// name: QTextLayout::glyphRuns
// address: 0x295700
// body: available
// range: 0x295700-0x295a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextLayout::glyphRuns(int, int) const */

void QTextLayout::glyphRuns(int param_1,int param_2)

{
  QGlyphRun *this;
  int iVar1;
  char cVar2;
  long lVar3;
  QGlyphRun *this_00;
  undefined8 uVar4;
  undefined8 uVar5;
  int in_w2;
  long *in_x8;
  long *plVar6;
  Node *pNVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 in_d1;
  Node *local_b8;
  long local_b0;
  undefined8 *local_a8;
  QVector aQStack_a0 [8];
  QVector aQStack_98 [8];
  undefined8 local_90;
  undefined4 local_88;
  long local_80 [4];
  undefined8 local_60;
  undefined8 local_58;
  long local_40;
  long local_20 [4];
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  if (in_w2 < 0) {
    text();
    in_w2 = *(int *)(local_20[0] + 4);
    FUN_001f37ac(local_20);
  }
  local_b8 = (Node *)&QHashData::shared_null;
  for (iVar9 = 0; plVar6 = *(long **)(ulong)(uint)param_1, iVar9 < *(int *)(*plVar6 + 4);
      iVar9 = iVar9 + 1) {
    lVar3 = FUN_0029813c(plVar6,iVar9);
    iVar1 = *(int *)(lVar3 + 0x20);
    if (in_w2 + param_2 < iVar1) break;
    lVar3 = FUN_00298310(plVar6,iVar9);
    if (param_2 <= (int)((long)((ulong)*(uint *)(lVar3 + 0x28) << 0x24) >> 0x24) + iVar1) {
      local_58 = *(undefined8 *)(ulong)(uint)param_1;
      local_60 = CONCAT44(local_60._4_4_,iVar9);
      QTextLine::glyphRuns((int)(QRectF *)&local_60,param_2);
      for (lVar3 = 0; (int)lVar3 < *(int *)(local_b0 + 0xc) - *(int *)(local_b0 + 8);
          lVar3 = lVar3 + 1) {
        this = (QGlyphRun *)(local_b0 + 0x10 + (lVar3 + *(int *)(local_b0 + 8)) * 8);
        QGlyphRun::rawFont();
        uVar8 = *local_a8;
        local_88 = QGlyphRun::flags(this);
        local_90 = uVar8;
        this_00 = (QGlyphRun *)FUN_002983f4(&local_b8,&local_90);
        cVar2 = QGlyphRun::isEmpty(this_00);
        if (cVar2 == '\0') {
          QGlyphRun::glyphIndexes();
          QGlyphRun::positions();
          local_80[0] = QGlyphRun::boundingRect();
          QGlyphRun::glyphIndexes();
          FUN_00298568(aQStack_a0,(QRectF *)&local_60);
          FUN_0023f14c((QRectF *)&local_60);
          QGlyphRun::positions();
          FUN_002986a0(aQStack_98,(QRectF *)&local_60);
          FUN_001fa600((QRectF *)&local_60);
          local_60 = QGlyphRun::boundingRect();
          local_58 = in_d1;
          local_80[0] = QRectF::operator|((QRectF *)local_80,(QRectF *)&local_60);
          local_40 = local_80[0];
          local_20[0] = local_80[0];
          QGlyphRun::setGlyphIndexes(this_00,aQStack_a0);
          QGlyphRun::setPositions(this_00,aQStack_98);
          QGlyphRun::setBoundingRect(this_00,(QRectF *)local_80);
          FUN_001fa600(aQStack_98);
          FUN_0023f14c(aQStack_a0);
        }
        else {
          QGlyphRun::operator=(this_00,this);
        }
        QRawFont::~QRawFont((QRawFont *)&local_a8);
      }
      FUN_00298170(&local_b0);
    }
  }
  iVar9 = *(int *)(local_b8 + 0x14);
  *in_x8 = (long)&QListData::shared_null;
  if (QListData::shared_null._4_4_ < iVar9) {
    cVar2 = FUN_001f4c20();
    if (cVar2 == '\0') {
      QListData::realloc((int)in_x8);
    }
    else {
      uVar8 = FUN_001f3330();
      uVar4 = QListData::detach((int)in_x8);
      uVar5 = FUN_001f3330();
      FUN_00291ed4(uVar5,*in_x8 + 0x10 + (long)*(int *)(*in_x8 + 0xc) * 8,uVar8);
      cVar2 = FUN_001f3758(uVar4);
      if (cVar2 == '\0') {
        FUN_00291e80(uVar4);
      }
    }
  }
  lVar3 = *(long *)(local_b8 + 8) + 8;
  do {
    if (*(long *)(local_b8 + 8) + 8 + (ulong)*(uint *)(local_b8 + 0x20) * 8 == lVar3) {
      pNVar7 = local_b8;
      goto LAB_00295a60;
    }
    pNVar7 = *(Node **)(lVar3 + -8);
    lVar3 = lVar3 + 8;
  } while (local_b8 == pNVar7);
  for (; pNVar7 != local_b8; pNVar7 = (Node *)QHashData::nextNode(pNVar7)) {
    FUN_00298888();
  }
LAB_00295a60:
  cVar2 = FUN_001f3758(pNVar7 + 0x10);
  if (cVar2 == '\0') {
    QHashData::free_helper((_func_void_Node_ptr *)local_b8);
  }
  return;
}

