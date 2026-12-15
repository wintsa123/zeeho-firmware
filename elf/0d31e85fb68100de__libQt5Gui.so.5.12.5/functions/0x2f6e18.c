// 功能：功能未能确认；可见对 QDebugStateSaver::QDebugStateSaver、QColor::alphaF 的调用。
// rea decompile_all
// name: operator<<
// address: 0x2f6e18
// body: available
// range: 0x2f6e18-0x2f70e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QColor const&) */

long * operator<<(long *param_1,long *param_2,QColor *param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  QDebugStateSaver aQStack_8 [8];
  
  QDebugStateSaver::QDebugStateSaver(aQStack_8,(QDebug *)param_2);
  iVar1 = *(int *)param_3;
  lVar2 = *param_2;
  if (iVar1 == 0) {
    *(undefined1 *)(lVar2 + 0x20) = 0;
    FUN_001f37f0(param_2,"QColor(Invalid)");
  }
  else {
    if (iVar1 == 1) {
      *(undefined1 *)(lVar2 + 0x20) = 0;
      uVar3 = FUN_001f37f0(param_2,"QColor(ARGB ");
      QColor::alphaF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::redF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::greenF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::blueF(param_3);
    }
    else if (iVar1 == 2) {
      *(undefined1 *)(lVar2 + 0x20) = 0;
      uVar3 = FUN_001f37f0(param_2,"QColor(AHSV ");
      QColor::alphaF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::hueF();
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::saturationF();
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::valueF(param_3);
    }
    else if (iVar1 == 3) {
      *(undefined1 *)(lVar2 + 0x20) = 0;
      uVar3 = FUN_001f37f0(param_2,"QColor(ACMYK ");
      QColor::alphaF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::cyanF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::magentaF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::yellowF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::blackF(param_3);
    }
    else {
      if (iVar1 != 4) goto LAB_002f6e68;
      *(undefined1 *)(lVar2 + 0x20) = 0;
      uVar3 = FUN_001f37f0(param_2,"QColor(AHSL ");
      QColor::alphaF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::hslHueF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::hslSaturationF(param_3);
      uVar3 = FUN_0021c288(uVar3);
      uVar3 = FUN_001f37f0(uVar3,&DAT_00437081);
      QColor::lightnessF(param_3);
    }
    uVar3 = FUN_0021c288(uVar3);
    FUN_001f33a4(uVar3,0x29);
  }
LAB_002f6e68:
  lVar2 = *param_2;
  iVar1 = *(int *)(lVar2 + 0x18);
  *param_1 = lVar2;
  *(int *)(lVar2 + 0x18) = iVar1 + 1;
  QDebugStateSaver::~QDebugStateSaver(aQStack_8);
  return param_1;
}

