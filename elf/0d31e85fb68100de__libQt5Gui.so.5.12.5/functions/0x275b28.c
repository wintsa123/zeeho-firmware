// 功能：QFontEngine：设置 GlyphCache。
// rea decompile_all
// name: QFontEngine::setGlyphCache
// address: 0x275b28
// body: available
// range: 0x275b28-0x275d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::setGlyphCache(void const*, QFontEngineGlyphCache*) */

void __thiscall
QFontEngine::setGlyphCache(QFontEngine *this,void *param_1,QFontEngineGlyphCache *param_2)

{
  QFontEngine *pQVar1;
  undefined4 uVar2;
  QFontEngineGlyphCache *pQVar3;
  char cVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  QFontEngineGlyphCache *pQVar11;
  void *local_18;
  QFontEngineGlyphCache *local_10;
  QFontEngineGlyphCache *local_8;
  
  pQVar1 = this + 0x88;
  local_18 = param_1;
  FUN_00276d98(pQVar1);
  plVar5 = (long *)FUN_00276e6c(pQVar1,&local_18,&local_10);
  lVar6 = *plVar5;
  if (lVar6 == *(long *)(this + 0x88)) {
    if (*(int *)(lVar6 + 0x20) <= *(int *)(lVar6 + 0x14)) {
      QHashData::rehash((int)lVar6);
      plVar5 = (long *)FUN_00276e1c(pQVar1,&local_18,(ulong)local_10 & 0xffffffff);
    }
    uVar2 = local_10._0_4_;
    local_8 = (QFontEngineGlyphCache *)&QLinkedListData::shared_null;
    plVar7 = (long *)QHashData::allocateNode((int)*(undefined8 *)(this + 0x88));
    plVar9 = plVar7 + 3;
    if (plVar7 != (long *)0x0) {
      *plVar7 = *plVar5;
      *(undefined4 *)(plVar7 + 1) = uVar2;
      plVar7[2] = (long)local_18;
      FUN_0027746c(plVar9,&local_8);
    }
    *plVar5 = (long)plVar7;
    *(int *)(*(long *)(this + 0x88) + 0x14) = *(int *)(*(long *)(this + 0x88) + 0x14) + 1;
    FUN_00276ea8(&local_8);
  }
  else {
    plVar9 = (long *)(lVar6 + 0x18);
  }
  puVar10 = (undefined8 *)*plVar9;
  puVar8 = (undefined8 *)*puVar10;
  while( true ) {
    if (puVar10 == puVar8) {
      if (*(int *)((long)puVar10 + 0x14) == 4) {
        FUN_002773b4(plVar9);
        pQVar11 = *(QFontEngineGlyphCache **)(*plVar9 + 8);
        cVar4 = FUN_001f4c20();
        if (cVar4 != '\0') {
          local_10 = pQVar11;
          FUN_00277278((GlyphCacheEntry *)&local_8,plVar9,&local_10);
          pQVar11 = local_8;
        }
        if ((QFontEngineGlyphCache *)*plVar9 != pQVar11) {
          lVar6 = *(long *)pQVar11;
          *(long *)(lVar6 + 8) = *(long *)(pQVar11 + 8);
          **(long **)(pQVar11 + 8) = lVar6;
          GlyphCacheEntry::~GlyphCacheEntry((GlyphCacheEntry *)(pQVar11 + 0x10));
          operator_delete(pQVar11);
          *(int *)(*plVar9 + 0x14) = *(int *)(*plVar9 + 0x14) + -1;
        }
      }
      GlyphCacheEntry::GlyphCacheEntry((GlyphCacheEntry *)&local_8);
      pQVar11 = local_8;
      if (param_2 != local_8) {
        if (param_2 != (QFontEngineGlyphCache *)0x0) {
          FUN_00205278(param_2 + 8);
        }
        pQVar3 = local_8;
        pQVar11 = param_2;
        if ((local_8 != (QFontEngineGlyphCache *)0x0) &&
           (pQVar11 = local_8 + 8, local_8 = param_2, cVar4 = FUN_00205294(pQVar11),
           pQVar11 = local_8, cVar4 == '\0')) {
          (**(code **)(*(long *)pQVar3 + 8))(pQVar3);
          pQVar11 = local_8;
        }
      }
      local_8 = pQVar11;
      FUN_002773b4(plVar9);
      plVar5 = operator_new(0x18);
      GlyphCacheEntry::GlyphCacheEntry((GlyphCacheEntry *)(plVar5 + 2),(GlyphCacheEntry *)&local_8);
      plVar9 = (long *)*plVar9;
      lVar6 = *plVar9;
      *plVar5 = lVar6;
      plVar5[1] = (long)plVar9;
      *(long **)(lVar6 + 8) = plVar5;
      *plVar9 = (long)plVar5;
      *(int *)((long)plVar9 + 0x14) = *(int *)((long)plVar9 + 0x14) + 1;
      GlyphCacheEntry::~GlyphCacheEntry((GlyphCacheEntry *)&local_8);
      return;
    }
    if (param_2 == (QFontEngineGlyphCache *)puVar8[2]) break;
    puVar8 = (undefined8 *)*puVar8;
  }
  return;
}

