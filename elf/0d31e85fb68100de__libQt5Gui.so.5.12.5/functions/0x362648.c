// 功能：功能未能确认；可见对 detach 的调用。
// rea decompile_all
// name: QRegion::operator+=
// address: 0x362648
// body: available
// range: 0x362648-0x362787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x36268c to 0x1ef860 QRegion::operator= (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QRegion::TEMPNAMEPLACEHOLDERVALUE(QRegion const&) */

QRegion * __thiscall QRegion::operator+=(QRegion *this,QRegion *param_1)

{
  char cVar1;
  QRegion *pQVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  lVar3 = *(long *)this;
  lVar4 = *(long *)(lVar3 + 8);
  auVar6 = FUN_0035f404(lVar4);
  if ((auVar6._0_8_ & 0xff) != 0) {
LAB_00362678:
    pQVar2 = (QRegion *)operator=(this,param_1);
    return pQVar2;
  }
  lVar5 = *(long *)(*auVar6._8_8_ + 8);
  auVar6 = FUN_0035f404(lVar5);
  if ((((auVar6._0_8_ & 0xff) == 0) && (lVar3 != auVar6._8_8_)) &&
     (cVar1 = FUN_00364398(lVar4,lVar5 + 0x10), cVar1 == '\0')) {
    cVar1 = FUN_00364398(lVar5,lVar4 + 0x10);
    if (cVar1 != '\0') goto LAB_00362678;
    cVar1 = FUN_0036464c(lVar4,lVar5);
    if (cVar1 == '\0') {
      cVar1 = FUN_003646ec(lVar4,lVar5);
      if (cVar1 == '\0') {
        cVar1 = FUN_0035f5f0(lVar4,lVar5);
        if (cVar1 == '\0') {
          detach(this);
          FUN_00360dd0(*(undefined8 *)(*(long *)this + 8),*(undefined8 *)(*(long *)param_1 + 8));
        }
      }
      else {
        detach(this);
        FUN_00361f40(*(undefined8 *)(*(long *)this + 8),*(undefined8 *)(*(long *)param_1 + 8));
      }
    }
    else {
      detach(this);
      FUN_00361160(*(undefined8 *)(*(long *)this + 8),*(undefined8 *)(*(long *)param_1 + 8));
    }
  }
  return this;
}

