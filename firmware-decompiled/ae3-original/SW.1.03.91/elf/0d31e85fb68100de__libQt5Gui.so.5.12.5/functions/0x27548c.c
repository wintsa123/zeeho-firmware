// 功能：功能未能确认；可见对 ensureEngineAt 的调用。
// rea decompile_all
// name: QFontEngineMulti::glyphIndex
// address: 0x27548c
// body: available
// range: 0x27548c-0x2755b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngineMulti::glyphIndex(unsigned int) const */

ulong __thiscall QFontEngineMulti::glyphIndex(QFontEngineMulti *this,uint param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  int iVar6;
  QFontEngineMulti *pQVar7;
  
  plVar4 = (long *)FUN_00276a04(this,0);
  uVar5 = (**(code **)(*plVar4 + 0x50))(plVar4,param_1);
  if ((int)uVar5 == 0 && param_1 != 0x2028) {
    if ((param_1 != 10 && param_1 != 0xd) && (param_1 != 0x2029)) {
      if (this[0xc4] == (QFontEngineMulti)0x0) {
        (**(code **)(*(long *)this + 0x198))(this);
      }
      iVar6 = 1;
      pQVar7 = this + 0xb0;
      iVar2 = *(int *)(*(long *)pQVar7 + 4);
      if (0xff < iVar2) {
        iVar2 = 0x100;
      }
      for (; iVar6 < iVar2; iVar6 = iVar6 + 1) {
        plVar4 = (long *)FUN_002769f0(pQVar7,iVar6);
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) {
          cVar1 = (**(code **)(*(long *)this + 0x1a0))(this,iVar6,param_1);
          if (cVar1 != '\0') {
            ensureEngineAt(this,iVar6);
            plVar4 = (long *)FUN_002769f0(pQVar7,iVar6);
            plVar4 = (long *)*plVar4;
            goto LAB_0027558c;
          }
        }
        else {
LAB_0027558c:
          if (((int)plVar4[1] != 0) &&
             (uVar3 = (**(code **)(*plVar4 + 0x50))(plVar4,param_1), uVar3 != 0)) {
            return (ulong)(uVar3 | iVar6 << 0x18);
          }
        }
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}

