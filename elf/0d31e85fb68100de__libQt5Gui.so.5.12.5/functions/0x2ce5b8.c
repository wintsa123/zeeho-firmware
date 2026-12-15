// 功能：功能未能确认；可见对 QImage::QImage、QTransform::QTransform 的调用。
// rea decompile_all
// name: qt_fontHasNarrowOutlines
// address: 0x2ce5b8
// body: available
// range: 0x2ce5b8-0x2ce6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_fontHasNarrowOutlines(QFontEngine*) */

undefined1 qt_fontHasNarrowOutlines(QFontEngine *param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  int iVar3;
  long *plVar4;
  code *pcVar5;
  QImage aQStack_98 [24];
  undefined8 local_80;
  QImage aQStack_78 [24];
  undefined8 local_60;
  QTransform aQStack_58 [88];
  
  FUN_002ce370();
  plVar4 = (long *)(**(code **)(*(long *)param_1 + 0x168))((double)DAT_0049c0fc,param_1);
  if (plVar4 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    QImage::QImage(aQStack_98);
    iVar3 = (**(code **)(*plVar4 + 0x50))(plVar4,0x4f);
    if (iVar3 != 0) {
      pcVar5 = *(code **)(*plVar4 + 0x98);
      QTransform::QTransform(aQStack_58);
      (*pcVar5)(aQStack_78,plVar4,iVar3,0,aQStack_58);
      uVar1 = local_80;
      local_80 = local_60;
      local_60 = uVar1;
      QImage::~QImage(aQStack_78);
    }
    (**(code **)(*plVar4 + 8))(plVar4);
    uVar2 = FUN_002cdb04(aQStack_98);
    QImage::~QImage(aQStack_98);
  }
  return uVar2;
}

