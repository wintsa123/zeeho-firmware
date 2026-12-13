// 功能：功能未能确认；可见对 QVariant::toString、QStringRef::endsWith 的调用。
// rea decompile_all
// name: QCss::Declaration::realValue
// address: 0x2d6028
// body: available
// range: 0x2d6028-0x2d6127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Declaration::realValue(double*, char const*) const */

uint __thiscall QCss::Declaration::realValue(Declaration *this,double *param_1,char *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  double dVar4;
  long local_28;
  long *local_20;
  undefined4 local_18;
  int local_14;
  uint local_10;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  lVar2 = *(long *)(*(long *)this + 0x18);
  if ((*(int *)(lVar2 + 4) != 1) ||
     ((param_2 != (char *)0x0 && (*(int *)(lVar2 + *(long *)(lVar2 + 0x10)) != 3)))) {
    return 0;
  }
  ::QVariant::toString();
  local_14 = *(int *)(local_28 + 4);
  local_18 = 0;
  local_20 = &local_28;
  if (param_2 != (char *)0x0) {
    FUN_0021e650(&local_10,param_2);
    uVar1 = QStringRef::endsWith(&local_20,CONCAT44(uStack_c,local_10),uStack_8,0);
    uVar3 = uVar1 & 0xff;
    if ((uVar1 & 0xff) == 0) goto LAB_002d60ec;
    if ((int)local_10 < local_14) {
      if (0 < (int)local_10) {
        local_14 = local_14 - local_10;
      }
    }
    else {
      local_14 = 0;
    }
  }
  local_10 = local_10 & 0xffffff00;
  dVar4 = (double)QStringRef::toDouble((bool *)&local_20);
  uVar3 = local_10 & 0xff;
  if (uVar3 != 0) {
    *param_1 = dVar4;
  }
LAB_002d60ec:
  FUN_001f37ac(&local_28);
  return uVar3;
}

