// 功能：功能未能确认；可见对 harfbuzzFace、qHBLoadFace 的调用。
// rea decompile_all
// name: QFontEngine::harfbuzzFont
// address: 0x274628
// body: available
// range: 0x274628-0x27473b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::harfbuzzFont() const */

undefined8 __thiscall QFontEngine::harfbuzzFont(QFontEngine *this)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  HB_FaceRec_ *pHVar7;
  undefined8 *puVar8;
  long lVar9;
  uint uVar10;
  void *__ptr;
  double dVar11;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar4 = FUN_002744c4();
  if (cVar4 == '\0') {
    if (*(long *)(this + 0x40) == 0) {
      pHVar7 = (HB_FaceRec_ *)harfbuzzFace(this);
      __ptr = *(void **)(pHVar7 + 0x70);
      if (__ptr != (void *)0x0) {
        qHBLoadFace(pHVar7);
        free(__ptr);
      }
      puVar8 = malloc(0x20);
      *puVar8 = &PTR_FUN_004813c0;
      lVar9 = *(long *)this;
      puVar8[3] = this;
      iVar5 = (**(code **)(lVar9 + 0x48))(this);
      iVar5 = iVar5 >> 6;
      if (iVar5 == 0) {
        iVar5 = 1000;
      }
      uVar1 = *(ushort *)(this + 0x3c);
      dVar11 = *(double *)(this + 0x30);
      lVar9 = (long)iVar5;
      uVar10 = (uint)dVar11;
      *(short *)((long)puVar8 + 10) = (short)uVar10;
      uVar2 = 0;
      if (lVar9 != 0) {
        uVar2 = (undefined4)((long)((ulong)(uVar10 & 0xffff) * 0x400000 + (lVar9 >> 1)) / lVar9);
      }
      uVar10 = (uint)(((double)(uVar1 >> 2 & 0xfff) * dVar11) / 100.0);
      *(short *)(puVar8 + 1) = (short)uVar10;
      uVar3 = 0;
      if (lVar9 != 0) {
        uVar3 = (undefined4)((long)((ulong)(uVar10 & 0xffff) * 0x400000 + (lVar9 >> 1)) / lVar9);
      }
      *(undefined4 *)((long)puVar8 + 0xc) = uVar3;
      *(undefined4 *)(puVar8 + 2) = uVar2;
      local_10 = *(undefined8 *)(this + 0x40);
      uStack_8 = *(undefined8 *)(this + 0x48);
      *(undefined8 **)(this + 0x40) = puVar8;
      *(code **)(this + 0x48) = free;
      FUN_0027690c(&local_10);
    }
    uVar6 = *(undefined8 *)(this + 0x40);
  }
  else {
    uVar6 = hb_qt_font_get_for_engine(this);
  }
  return uVar6;
}

