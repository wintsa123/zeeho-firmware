// 功能：功能未能确认；可见对 QStringRef::trimmed、QStringRef::startsWith 的调用。
// rea decompile_all
// name: QV4::RuntimeHelpers::stringToNumber
// address: 0x2a8ae0
// body: available
// range: 0x2a8ae0-0x2a8d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a8ba8 to 0x1b0220 <EXTERNAL>::qQNaN (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::RuntimeHelpers::stringToNumber(QString const&) */

undefined1  [16] QV4::RuntimeHelpers::stringToNumber(QString *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  bool local_31;
  undefined1 auStack_30 [16];
  QByteArray local_20;
  undefined7 uStack_1f;
  undefined8 uStack_18;
  QString *local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = *(undefined4 *)(*(long *)param_1 + 4);
  local_10 = param_1;
  QStringRef::trimmed();
  cVar2 = QStringRef::startsWith(auStack_30,0x30,1);
  if (cVar2 == '\0') {
LAB_002a8ca0:
    local_31 = false;
    QStringRef::toLatin1();
    local_10 = (QString *)0x0;
    pcVar1 = (char *)(CONCAT71(uStack_1f,local_20) + *(long *)(CONCAT71(uStack_1f,local_20) + 0x10))
    ;
    dVar6 = (double)qstrtod(pcVar1,(char **)&local_10,&local_31);
    if ((long)local_10 - (long)pcVar1 != (long)*(int *)(CONCAT71(uStack_1f,local_20) + 4)) {
      iVar3 = qstrcmp(&local_20,"Infinity");
      if ((iVar3 == 0) || (iVar3 = qstrcmp(&local_20,"+Infinity"), iVar3 == 0)) {
        dVar6 = (double)qInf();
      }
      else {
        iVar3 = qstrcmp(&local_20,"-Infinity");
        if (iVar3 == 0) {
          dVar6 = (double)qInf();
          dVar6 = -dVar6;
        }
        else {
          dVar6 = NAN;
        }
      }
    }
    cVar2 = FUN_001b88e8(CONCAT71(uStack_1f,local_20));
    if (cVar2 == '\0') {
      QArrayData::deallocate((QArrayData *)CONCAT71(uStack_1f,local_20),1,8);
    }
  }
  else {
    FUN_001d5efc(&local_20,"0x");
    cVar2 = QStringRef::startsWith(auStack_30,CONCAT71(uStack_1f,local_20),uStack_18,1);
    if (cVar2 == '\0') {
      FUN_001d5efc(&local_10,&DAT_00393d78);
      cVar2 = QStringRef::startsWith(auStack_30,local_10,CONCAT44(local_4,local_8),1);
      if (cVar2 == '\0') {
        FUN_001d5efc(&local_20,&DAT_00393d7b);
        cVar2 = QStringRef::startsWith(auStack_30,CONCAT71(uStack_1f,local_20),uStack_18,1);
        if (cVar2 == '\0') {
          FUN_001d5efc(&local_10,&DAT_00393d7e);
          cVar2 = QStringRef::startsWith(auStack_30,local_10,CONCAT44(local_4,local_8),1);
          if (cVar2 == '\0') {
            FUN_001d5efc(&local_20,&DAT_00393d81);
            cVar2 = QStringRef::startsWith(auStack_30,CONCAT71(uStack_1f,local_20),uStack_18,1);
            if (cVar2 == '\0') {
              FUN_001d5efc(&local_10,&DAT_00393d84);
              cVar2 = QStringRef::startsWith(auStack_30,local_10,CONCAT44(local_4,local_8),1);
              if (cVar2 == '\0') goto LAB_002a8ca0;
            }
          }
        }
      }
    }
    local_20 = (QByteArray)0x1;
    QStringRef::mid((int)auStack_30,2);
    lVar4 = QStringRef::toLongLong((bool *)&local_10,(int)&local_20);
    if (local_20 == (QByteArray)0x0) {
      auVar5 = qQNaN();
      return auVar5;
    }
    dVar6 = (double)lVar4;
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = dVar6;
  return auVar5;
}

