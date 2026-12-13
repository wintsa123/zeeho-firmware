// 功能：功能未能确认；可见对 qEnvironmentVariableIsSet、qEnvironmentVariableIntValue 的调用。
// rea decompile_all
// name: FUN_0010617c
// address: 0x10617c
// body: available
// range: 0x10617c-0x1062fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 179b91dd416a034edf7dcd8c4ee0c5ebd1cbe200dd3f1fc555b66c72ef35ffaf
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1062f8 to 0x1055e0 <EXTERNAL>::QWindowSystemInterface::handleScreenAdded (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010617c(undefined8 *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  QPlatformScreen *this;
  QString *pQVar4;
  uint uVar5;
  ulong unaff_x25;
  ulong unaff_x26;
  ulong unaff_x27;
  
  uVar5 = 0;
  *param_1 = &PTR_FUN_001179e8;
  param_1[1] = 0;
  lVar3 = *param_2;
  iVar2 = *(int *)(lVar3 + 0xc);
  for (pQVar4 = (QString *)(lVar3 + 0x10 + (long)*(int *)(lVar3 + 8) * 8);
      pQVar4 != (QString *)(lVar3 + 0x10 + (long)iVar2 * 8); pQVar4 = pQVar4 + 8) {
    unaff_x25 = unaff_x25 & 0xffffffff00000000 | 0xc;
    cVar1 = QString::operator==(pQVar4,unaff_x25,"enable_fonts");
    if (cVar1 == '\0') {
      unaff_x26 = unaff_x26 & 0xffffffff00000000 | 8;
      cVar1 = QString::operator==(pQVar4,unaff_x26,"freetype");
      if (cVar1 == '\0') {
        unaff_x27 = unaff_x27 & 0xffffffff00000000 | 10;
        cVar1 = QString::operator==(pQVar4,unaff_x27,"fontconfig");
        if (cVar1 != '\0') {
          uVar5 = uVar5 | 8;
        }
      }
      else {
        uVar5 = uVar5 | 4;
      }
    }
    else {
      uVar5 = uVar5 | 2;
    }
  }
  *(uint *)(param_1 + 2) = uVar5;
  cVar1 = qEnvironmentVariableIsSet("QT_DEBUG_BACKINGSTORE");
  if ((cVar1 != '\0') &&
     (iVar2 = qEnvironmentVariableIntValue("QT_DEBUG_BACKINGSTORE",(bool *)0x0), 0 < iVar2)) {
    *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) | 3;
  }
  this = operator_new(0x30);
  QPlatformScreen::QPlatformScreen(this);
  *(undefined ***)this = &PTR_FUN_001178f8;
  *(undefined4 *)(this + 0x24) = 6;
  *(undefined8 *)(this + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x13f000000ef;
  *(undefined4 *)(this + 0x20) = 0x20;
  QWindowSystemInterface::handleScreenAdded(this,false);
  return;
}

