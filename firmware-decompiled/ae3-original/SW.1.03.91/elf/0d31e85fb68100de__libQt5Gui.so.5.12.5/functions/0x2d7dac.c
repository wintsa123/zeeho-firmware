// 功能：功能未能确认；可见对 QString::midRef、QStringRef::toUShort 的调用。
// rea decompile_all
// name: QCss::Scanner::preprocess
// address: 0x2d7dac
// body: available
// range: 0x2d7dac-0x2d7f13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCss::Scanner::preprocess(QString const&, bool*) */

void __thiscall QCss::Scanner::preprocess(Scanner *this,QString *param_1,bool *param_2)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  long *in_x8;
  int iVar4;
  int iVar5;
  char local_11;
  bool abStack_10 [16];
  
  *in_x8 = *(long *)this;
  FUN_001f36c8();
  if (param_1 != (QString *)0x0) {
    *param_1 = (QString)0x0;
  }
  iVar5 = 0;
  do {
    do {
      if (*(int *)(*in_x8 + 4) <= iVar5) {
        return;
      }
      sVar2 = FUN_00201720();
      iVar1 = iVar5 + 1;
      iVar5 = iVar1;
    } while (sVar2 != 0x5c);
    for (iVar4 = 0; iVar5 = iVar1 + iVar4, iVar5 < *(int *)(*in_x8 + 4); iVar4 = iVar4 + 1) {
      uVar3 = FUN_00201720();
      if (0xff < uVar3) {
        uVar3 = 0;
      }
      if ((9 < ((uVar3 & 0xff) - 0x30 & 0xff)) && (5 < ((uVar3 & 0xdf) - 0x41 & 0xff))) break;
      if (iVar4 == 7) goto LAB_002d7ea8;
    }
    if (iVar4 == 0) {
      if (param_1 != (QString *)0x0) {
        *param_1 = (QString)0x1;
      }
    }
    else {
LAB_002d7ea8:
      local_11 = '\0';
      QString::midRef((int)in_x8,iVar1);
      QStringRef::toUShort(abStack_10,(int)&local_11);
      iVar5 = iVar1;
      if (local_11 != '\0') {
        QString::replace();
      }
    }
  } while( true );
}

