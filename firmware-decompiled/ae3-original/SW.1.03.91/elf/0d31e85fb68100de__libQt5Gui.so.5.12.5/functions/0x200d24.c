// 功能：QPlatformTheme：移除 Mnemonics。
// rea decompile_all
// name: QPlatformTheme::removeMnemonics
// address: 0x200d24
// body: available
// range: 0x200d24-0x200f1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformTheme::removeMnemonics(QString const&) */

void __thiscall QPlatformTheme::removeMnemonics(QPlatformTheme *this,QString *param_1)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  long *in_x8;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar5 = 0;
  QString::QString();
  iVar6 = *(int *)(*(long *)this + 4);
  iVar7 = 0;
  while (iVar6 != 0) {
    sVar2 = FUN_00201720(this,iVar5);
    if (sVar2 == 0x26) {
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) break;
      iVar5 = iVar5 + 1;
LAB_00200d9c:
      uVar3 = FUN_00201720(this,iVar5);
      iVar9 = iVar7 + 1;
      if (iVar7 < *(int *)(*in_x8 + 4)) {
        cVar1 = FUN_001f4c20();
        if ((cVar1 != '\0') || (*(long *)(*in_x8 + 0x10) != 0x18)) {
          QString::reallocData((uint)in_x8,(bool)((char)*(undefined4 *)(*in_x8 + 4) + '\x01'));
        }
      }
      else {
        QString::resize();
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + -1;
      *(undefined2 *)(*in_x8 + *(long *)(*in_x8 + 0x10) + (long)iVar7 * 2) = uVar3;
    }
    else {
      sVar2 = FUN_00201720(this,iVar5);
      if ((((sVar2 != 0x28) || (iVar6 < 4)) || (sVar2 = FUN_00201720(this,iVar5 + 1), sVar2 != 0x26)
          ) || ((sVar2 = FUN_00201720(this,iVar5 + 2), sVar2 == 0x26 ||
                (sVar2 = FUN_00201720(this,iVar5 + 3), sVar2 != 0x29)))) goto LAB_00200d9c;
      for (iVar8 = 0; iVar9 = iVar7 - iVar8, iVar9 != 0 && iVar8 <= iVar7; iVar8 = iVar8 + 1) {
        uVar4 = FUN_00201720();
        uVar4 = uVar4 & 0xffff;
        if ((uVar4 != 0x20 && 4 < uVar4 - 9) &&
           ((uVar4 < 0x80 ||
            ((uVar4 != 0x85 && uVar4 != 0xa0 &&
             (cVar1 = QChar::isSpace_helper(uVar4), cVar1 == '\0')))))) break;
      }
      iVar5 = iVar5 + 4;
      iVar6 = iVar6 + -4;
    }
    iVar7 = iVar9;
  }
  QString::truncate((uint)in_x8);
  return;
}

