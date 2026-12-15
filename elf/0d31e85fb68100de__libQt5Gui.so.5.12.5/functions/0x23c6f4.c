// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QString::splitRef 的调用。
// rea decompile_all
// name: qt_getImageTextFromDescription
// address: 0x23c6f4
// body: available
// range: 0x23c6f4-0x23c8e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_getImageTextFromDescription(QString const&) */

void qt_getImageTextFromDescription(QString *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  long lVar6;
  long local_40;
  undefined8 uStack_38;
  QString aQStack_30 [8];
  QString aQStack_28 [8];
  undefined1 auStack_20 [16];
  undefined8 local_10;
  int local_4;
  
  *in_x8 = &QMapDataBase::shared_null;
  local_10 = QString::fromLatin1_helper("\n\n",2);
  QString::splitRef(&local_40,param_1,&local_10,0,1);
  FUN_001f37ac(&local_10);
  iVar1 = *(int *)(local_40 + 4);
  lVar4 = *(long *)(local_40 + 0x10);
  lVar6 = local_40 + lVar4;
  do {
    if (lVar6 == local_40 + lVar4 + (long)iVar1 * 0x10) {
      FUN_0023f190(&local_40);
      return;
    }
    iVar2 = QStringRef::indexOf(lVar6,0x3a,0,1);
    if ((iVar2 < 0) || (iVar3 = QStringRef::indexOf(lVar6,0x20,0,1), iVar2 <= iVar3)) {
      QStringRef::left((int)lVar6);
      QStringRef::trimmed();
      if (local_4 != 0) {
        QStringRef::toString();
        QStringRef::mid((int)lVar6,iVar2 + 2);
        QStringRef::toString();
        QString::simplified_helper(aQStack_30);
        FUN_0023fb9c();
        FUN_001f37ac(aQStack_28);
        FUN_001f37ac(aQStack_30);
        puVar5 = &uStack_38;
        goto LAB_0023c82c;
      }
    }
    else {
      QStringRef::trimmed();
      if (local_4 != 0) {
        local_10 = QString::fromLatin1_helper("Description",0xb);
        QStringRef::toString();
        QString::simplified_helper(aQStack_28);
        FUN_0023fb9c();
        FUN_001f37ac(auStack_20);
        FUN_001f37ac(aQStack_28);
        puVar5 = &local_10;
LAB_0023c82c:
        FUN_001f37ac(puVar5);
      }
    }
    lVar6 = lVar6 + 0x10;
  } while( true );
}

