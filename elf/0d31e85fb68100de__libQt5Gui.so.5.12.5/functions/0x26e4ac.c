// 功能：功能未能确认；可见对 decreaseCache、increaseCost 的调用。
// rea decompile_all
// name: QFontCache::insertEngineData
// address: 0x26e4ac
// body: available
// range: 0x26e4ac-0x26e5ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontCache::insertEngineData(QFontDef const&, QFontEngineData*) */

void __thiscall
QFontCache::insertEngineData(QFontCache *this,QFontDef *param_1,QFontEngineData *param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  QFontEngineData *local_8;
  
  local_8 = param_2;
  FUN_00205278(param_2);
  if ((0x2000 < *(uint *)(this + 0x28)) && (0xff < *(int *)(*(long *)(this + 0x10) + 4))) {
    decreaseCache(this);
  }
  FUN_0026fedc(this + 0x10);
  bVar6 = true;
  lVar5 = 0;
  lVar2 = *(long *)(*(long *)(this + 0x10) + 0x10);
  lVar4 = *(long *)(this + 0x10) + 8;
  while (lVar3 = lVar2, lVar3 != 0) {
    cVar1 = FUN_0026ee74(lVar3 + 0x18,param_1);
    if (cVar1 != '\0') {
      lVar2 = *(long *)(lVar3 + 0x10);
    }
    else {
      lVar2 = *(long *)(lVar3 + 8);
      lVar5 = lVar3;
    }
    bVar6 = cVar1 == '\0';
    lVar4 = lVar3;
  }
  if ((lVar5 == 0) || (cVar1 = FUN_0026ee74(param_1,lVar5 + 0x18), cVar1 != '\0')) {
    FUN_0026fd3c(*(undefined8 *)(this + 0x10),param_1,&local_8,lVar4,bVar6);
  }
  else {
    *(QFontEngineData **)(lVar5 + 0x48) = local_8;
  }
  increaseCost(this,0x478);
  return;
}

