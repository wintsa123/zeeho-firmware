// 功能：QInternalMimeData：检查是否具有 FormatHelper。
// rea decompile_all
// name: QInternalMimeData::hasFormatHelper
// address: 0x21de28
// body: available
// range: 0x21de28-0x21df47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QInternalMimeData::hasFormatHelper(QString const&, QMimeData const*) */

char QInternalMimeData::hasFormatHelper(QString *param_1,QMimeData *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar1 = (**(code **)(*(long *)param_2 + 0x60))(param_2,param_1);
  if (cVar1 != '\0') {
    return cVar1;
  }
  FUN_0021e650(&local_10,"application/x-qt-image");
  cVar1 = QString::operator==(param_1,local_10,uStack_8);
  if (cVar1 == '\0') {
    FUN_0021e650(&local_10,"image/");
    cVar1 = QString::startsWith(param_1,local_10,uStack_8,1);
    if (cVar1 == '\0') {
      return '\0';
    }
    cVar1 = QMimeData::hasImage();
    if (cVar1 == '\0') {
      return '\0';
    }
    FUN_0021dd20(&local_10);
    cVar1 = QtPrivate::QStringList_contains(&local_10,param_1,1);
  }
  else {
    FUN_0021dd20(&local_10);
    iVar4 = 0;
    while( true ) {
      iVar2 = FUN_001fa21c(&local_10);
      cVar1 = '\0';
      if (iVar2 <= iVar4) break;
      uVar3 = FUN_0020da18(&local_10,iVar4);
      cVar1 = (**(code **)(*(long *)param_2 + 0x60))(param_2,uVar3);
      if (cVar1 != '\0') break;
      iVar4 = iVar4 + 1;
    }
  }
  FUN_001fdc70(&local_10);
  return cVar1;
}

