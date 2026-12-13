// 功能：功能未能确认；可见对 QVariant::toString、QVariant 的调用。
// rea decompile_all
// name: QCss::Declaration::styleFeaturesValue
// address: 0x2da5e8
// body: available
// range: 0x2da5e8-0x2da6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Declaration::styleFeaturesValue() const */

uint __thiscall QCss::Declaration::styleFeaturesValue(Declaration *this)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_20 [8];
  QVariant aQStack_18 [8];
  QVariant aQStack_10 [16];
  
  if ((*(uint *)(*(long *)this + 0x28) & 0x3fffffff) == 0) {
    lVar4 = 0;
    uVar1 = 0;
    while( true ) {
      lVar5 = *(long *)this;
      lVar3 = *(long *)(lVar5 + 0x18);
      if ((int)*(uint *)(lVar3 + 4) <= (int)(uint)lVar4) break;
      if ((uint)lVar4 < *(uint *)(lVar3 + 4)) {
        FUN_002e04a0(aQStack_18,lVar3 + *(long *)(lVar3 + 0x10) + lVar4 * 0x18);
      }
      else {
        FUN_002e01c0(aQStack_18);
      }
      ::QVariant::toString();
      lVar4 = lVar4 + 1;
      uVar2 = FUN_002d5ba8(auStack_20,"background-color",4);
      uVar1 = uVar1 | uVar2;
      FUN_001f37ac(auStack_20);
      ::QVariant::~QVariant(aQStack_10);
    }
    ::QVariant::QVariant(aQStack_18,uVar1);
    std::swap<QVariant::Private>((Private *)(lVar5 + 0x20),(Private *)aQStack_18);
    ::QVariant::~QVariant(aQStack_18);
  }
  else {
    uVar1 = ::QVariant::toInt((bool *)(*(long *)this + 0x20));
  }
  return uVar1;
}

