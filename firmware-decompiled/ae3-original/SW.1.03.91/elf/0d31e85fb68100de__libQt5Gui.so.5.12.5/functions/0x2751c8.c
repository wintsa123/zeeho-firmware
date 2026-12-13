// 功能：QFontEngine：清除 GlyphCache。
// rea decompile_all
// name: QFontEngine::clearGlyphCache
// address: 0x2751c8
// body: available
// range: 0x2751c8-0x2752b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::clearGlyphCache(void const*) */

void __thiscall QFontEngine::clearGlyphCache(QFontEngine *this,void *param_1)

{
  QFontEngine *pQVar1;
  int iVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  void *local_8;
  
  if (*(int *)(*(long *)(this + 0x88) + 0x14) != 0) {
    pQVar1 = this + 0x88;
    local_8 = param_1;
    FUN_00276d98(pQVar1);
    plVar4 = (long *)FUN_00276e6c(pQVar1,&local_8,0);
    if (*plVar4 != *(long *)(this + 0x88)) {
      do {
        plVar5 = (long *)*plVar4;
        lVar6 = *plVar5;
        if (lVar6 == *(long *)pQVar1) {
          bVar3 = false;
        }
        else {
          bVar3 = *(long *)(lVar6 + 0x10) == plVar5[2];
        }
        FUN_00276ea8(plVar5 + 3);
        QHashData::freeNode(*(void **)pQVar1);
        *plVar4 = lVar6;
        lVar6 = *(long *)pQVar1;
        iVar2 = *(int *)(lVar6 + 0x14) + -1;
        *(int *)(lVar6 + 0x14) = iVar2;
      } while (bVar3);
      if ((iVar2 <= *(int *)(lVar6 + 0x20) >> 3) &&
         (*(short *)(lVar6 + 0x1c) < *(short *)(lVar6 + 0x1e))) {
        QHashData::rehash((int)lVar6);
      }
    }
  }
  return;
}

