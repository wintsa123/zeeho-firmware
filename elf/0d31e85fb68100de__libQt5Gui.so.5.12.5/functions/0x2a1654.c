// 功能：Qt：转换 FromPlainText。
// rea decompile_all
// name: Qt::convertFromPlainText
// address: 0x2a1654
// body: available
// range: 0x2a1654-0x2a18d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Qt::convertFromPlainText(QString const&, Qt::WhiteSpaceMode) */

undefined8 * __thiscall Qt::convertFromPlainText(undefined8 *param_1,Qt *this,int param_3)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 local_10;
  undefined8 uStack_8;
  
  *param_1 = &QArrayData::shared_null;
  FUN_0021e650(&local_10,&DAT_00430528);
  iVar7 = 0;
  uVar9 = 0;
  QString::append(param_1,local_10,uStack_8);
  do {
    if (*(int *)(*(long *)this + 4) <= iVar7) {
      if (uVar9 != 0) {
        FUN_0021e650(&local_10,&DAT_00430548);
        QString::append(param_1,local_10,uStack_8);
      }
      return param_1;
    }
    sVar3 = QString::operator[]((QString *)this,iVar7);
    if (sVar3 == 10) {
      iVar8 = 1;
      while ((iVar1 = iVar7 + 1, iVar1 < *(int *)(*(long *)this + 4) &&
             (sVar3 = QString::operator[]((QString *)this,iVar1), sVar3 == 10))) {
        iVar8 = iVar8 + 1;
        iVar7 = iVar1;
      }
      if (iVar8 == 1) {
        pcVar6 = "<br>\n";
      }
      else {
        pcVar6 = "</p>\n";
        while( true ) {
          FUN_0021e650(&local_10,pcVar6);
          iVar8 = iVar8 + -1;
          QString::append(param_1,local_10,uStack_8);
          if (iVar8 == 1) break;
          pcVar6 = "<br>\n";
        }
        pcVar6 = "<p>";
      }
      FUN_0021e650(&local_10,pcVar6);
      uVar9 = 0;
      QString::append(param_1,local_10,uStack_8);
    }
    else {
      if (param_3 == 1) {
        sVar3 = QString::operator[]((QString *)this,iVar7);
        if (sVar3 == 9) {
          FUN_00220650(param_1,0xa0);
          while (uVar9 = uVar9 + 1, (uVar9 & 7) != 0) {
            FUN_00220650(param_1,0xa0);
          }
        }
        else {
          uVar4 = QString::operator[]((QString *)this,iVar7);
          cVar2 = FUN_00284bac(uVar4);
          if (cVar2 == '\0') goto LAB_002a17d8;
          uVar5 = 0xa0;
LAB_002a18cc:
          FUN_00220650(param_1,uVar5);
        }
      }
      else {
LAB_002a17d8:
        sVar3 = QString::operator[]((QString *)this,iVar7);
        if (sVar3 == 0x3c) {
          pcVar6 = "&lt;";
        }
        else {
          sVar3 = QString::operator[]((QString *)this,iVar7);
          if (sVar3 == 0x3e) {
            pcVar6 = "&gt;";
          }
          else {
            sVar3 = QString::operator[]((QString *)this,iVar7);
            if (sVar3 != 0x26) {
              uVar5 = QString::operator[]((QString *)this,iVar7);
              goto LAB_002a18cc;
            }
            pcVar6 = "&amp;";
          }
        }
        FUN_0021e650(&local_10,pcVar6);
        QString::append(param_1,local_10,uStack_8);
      }
      uVar9 = uVar9 + 1;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

