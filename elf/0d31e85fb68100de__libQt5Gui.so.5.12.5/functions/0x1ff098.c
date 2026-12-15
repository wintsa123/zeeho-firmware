// 功能：功能未能确认；可见对 QMessageLogger::warning、QTransform::QTransform 的调用。
// rea decompile_all
// name: QPlatformScreen::transformBetween
// address: 0x1ff098
// body: available
// range: 0x1ff098-0x1ff1bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformScreen::transformBetween(Qt::ScreenOrientation, Qt::ScreenOrientation, QRect const&) */

QTransform * __thiscall
QPlatformScreen::transformBetween(QTransform *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  char *local_40;
  
  if (param_2 == 0 || param_3 == 0) {
    local_58 = 2;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = "default";
    QMessageLogger::warning
              ((char *)&local_58,
               "Use QScreen version of %sBetween() when passing Qt::PrimaryOrientation","transform")
    ;
LAB_001ff0e8:
    QTransform::QTransform(param_1);
    return param_1;
  }
  if (param_2 == param_3) goto LAB_001ff0e8;
  iVar2 = angleBetween();
  QTransform::QTransform((QTransform *)&local_58);
  if (iVar2 == 0xb4) {
    iVar1 = param_4[2] - *param_4;
    dVar4 = (double)((param_4[3] - param_4[1]) + 1);
LAB_001ff150:
    dVar3 = (double)(iVar1 + 1);
  }
  else {
    if (iVar2 != 0x10e) {
      if (iVar2 != 0x5a) goto LAB_001ff15c;
      dVar4 = 0.0;
      iVar1 = param_4[2] - *param_4;
      goto LAB_001ff150;
    }
    dVar3 = 0.0;
    dVar4 = (double)((param_4[3] - param_4[1]) + 1);
  }
  QTransform::translate((QTransform *)&local_58,dVar3,dVar4);
LAB_001ff15c:
  QTransform::rotate((QTransform *)(double)iVar2,(QTransform *)&local_58,2);
  memcpy(param_1,(QTransform *)&local_58,0x58);
  return param_1;
}

