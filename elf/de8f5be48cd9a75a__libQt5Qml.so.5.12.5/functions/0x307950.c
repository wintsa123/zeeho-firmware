// 功能：功能未能确认；可见对 QQmlError::QQmlError、QCoreApplication::translate 的调用。
// rea decompile_all
// name: FUN_00307950
// address: 0x307950
// body: available
// range: 0x307950-0x307cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00307950(undefined8 param_1,QString *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long *param_7)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined8 uVar5;
  long lVar6;
  QQmlError *pQVar7;
  QQmlError aQStack_80 [8];
  QQmlError aQStack_78 [8];
  undefined1 auStack_70 [8];
  QQmlError aQStack_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  QString aQStack_50 [72];
  char local_8;
  
  uVar5 = FUN_0030194c(param_1,param_3);
  lVar6 = FUN_003017d4(uVar5,param_2);
  if (lVar6 == 0) {
LAB_00307c14:
    if (*(int *)(*param_7 + 0xc) == *(int *)(*param_7 + 8)) {
      QQmlError::QQmlError(aQStack_68);
      QCoreApplication::translate
                ("QQmlTypeLoader","Cannot update qmldir content for \'%1\'",(char *)0x0,-1);
      QString::arg(aQStack_50,&local_60,param_2,0,0x20);
      QQmlError::setDescription(aQStack_68,aQStack_50);
      FUN_001be5ec(aQStack_50);
      FUN_001be5ec(&local_60);
      FUN_002eec54(param_7,aQStack_68);
      QQmlError::~QQmlError(aQStack_68);
    }
    cVar3 = '\0';
  }
  else {
    FUN_002e443c(aQStack_50);
    cVar3 = FUN_0030302c(param_1,param_4,param_2,aQStack_50,param_7);
    if (cVar3 == '\0') {
LAB_00307b68:
      cVar3 = '\0';
    }
    else {
      if (local_8 == '\0') {
LAB_00307c0c:
        FUN_00309a18(aQStack_50);
        goto LAB_00307c14;
      }
      iVar1 = *(int *)(lVar6 + 0x18);
      iVar2 = *(int *)(lVar6 + 0x1c);
      FUN_002e58b8((QString *)&local_60,aQStack_50);
      cVar3 = FUN_00306b08(param_1,(QString *)&local_60,param_2,iVar1,iVar2,param_6,aQStack_50,
                           param_7);
      FUN_001be5ec((QString *)&local_60);
      if (cVar3 == '\0') goto LAB_00307b68;
      cVar3 = FUN_00306404(lVar6,param_5,aQStack_50,uVar5,param_7);
      if (cVar3 == '\0') goto LAB_00307c0c;
      if ((*(int *)(*(long *)(lVar6 + 0x28) + 0x14) == 0) &&
         (*(int *)(*(long *)(lVar6 + 0x30) + 0xc) == *(int *)(*(long *)(lVar6 + 0x30) + 8))) {
        FUN_001d5efc((QString *)&local_60,".");
        cVar4 = QString::operator==(param_2,local_60,uStack_58);
        if ((cVar4 == '\0') && (cVar4 = QQmlMetaType::isModule(param_2,iVar1,iVar2), cVar4 == '\0'))
        {
          pQVar7 = aQStack_68;
          QQmlError::QQmlError(aQStack_80);
          cVar3 = QQmlMetaType::isAnyModule(param_2);
          if (cVar3 == '\0') {
            FUN_0030996c(pQVar7,"module \"%1\" is not installed",0,0xffffffff);
            QString::arg((QString *)&local_60,pQVar7,param_2,0,0x20);
            QQmlError::setDescription(aQStack_80,(QString *)&local_60);
            FUN_001be5ec((QString *)&local_60);
          }
          else {
            FUN_0030996c(aQStack_78,"module \"%1\" version %2.%3 is not installed",0,0xffffffff);
            QString::arg(auStack_70,aQStack_78,param_2,0,0x20);
            QString::arg(pQVar7,auStack_70,(long)iVar1,0,10,0x20);
            QString::arg((QString *)&local_60,pQVar7,(long)iVar2,0,10,0x20);
            QQmlError::setDescription(aQStack_80,(QString *)&local_60);
            FUN_001be5ec((QString *)&local_60);
            FUN_001be5ec(pQVar7);
            FUN_001be5ec(auStack_70);
            pQVar7 = aQStack_78;
          }
          FUN_001be5ec(pQVar7);
          FUN_002eec54(param_7,aQStack_80);
          QQmlError::~QQmlError(aQStack_80);
          goto LAB_00307b68;
        }
      }
      else if ((iVar1 >= 0 && iVar2 < 0) == iVar1 < 0) {
        cVar3 = FUN_00302138(aQStack_50,param_2,iVar1,iVar2,param_7);
      }
    }
    FUN_00309a18(aQStack_50);
  }
  return cVar3;
}

