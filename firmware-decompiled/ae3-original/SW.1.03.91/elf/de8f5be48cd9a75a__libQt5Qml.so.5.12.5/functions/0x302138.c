// 功能：功能未能确认；可见对 QQmlError::QQmlError、QString::arg 的调用。
// rea decompile_all
// name: FUN_00302138
// address: 0x302138
// body: available
// range: 0x302138-0x3025cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00302138(undefined8 param_1,undefined8 param_2,int param_3,int param_4,undefined8 param_5)

{
  int iVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  QQmlError *pQVar6;
  QString *pQVar7;
  int iVar8;
  undefined8 uVar9;
  QQmlError *this;
  int iVar10;
  QQmlError *pQVar11;
  long local_48;
  long local_40;
  long local_38;
  QQmlError aQStack_30 [8];
  QQmlError aQStack_28 [8];
  QQmlError aQStack_20 [8];
  QQmlError aQStack_18 [8];
  undefined1 auStack_10 [8];
  QString aQStack_8 [8];
  
  FUN_002e44f4(&local_48);
  local_40 = FUN_00309a44(&local_48);
  iVar8 = -0x80000000;
  iVar10 = 0x7fffffff;
  do {
    if (local_40 == local_48) {
      FUN_002e4518(&local_38,param_1);
      plVar3 = (long *)FUN_001b9ac0(&local_38);
      for (plVar4 = (long *)FUN_001b99a4(&local_38); plVar4 != plVar3; plVar4 = plVar4 + 1) {
        for (plVar5 = (long *)FUN_001b99a4(&local_38); pQVar7 = (QString *)*plVar4, plVar4 != plVar5
            ; plVar5 = plVar5 + 1) {
          cVar2 = operator==((QString *)*plVar5,pQVar7);
          if (cVar2 != '\0') {
            if ((*(int *)(*plVar5 + 0x10) == *(int *)(*plVar4 + 0x10)) &&
               (*(int *)(*plVar5 + 0x14) == *(int *)(*plVar4 + 0x14))) {
              this = aQStack_30;
              pQVar11 = aQStack_28;
              QQmlError::QQmlError(this);
              FUN_0030996c(pQVar11,"\"%1\" version %2.%3 is defined more than once in module \"%4\""
                           ,0,0xffffffff);
              pQVar6 = aQStack_20;
              QString::arg(pQVar6,pQVar11,*plVar4,0,0x20);
              QString::arg(aQStack_18,pQVar6,(long)*(int *)(*plVar4 + 0x10),0,10,0x20);
              QString::arg(auStack_10,aQStack_18,(long)*(int *)(*plVar4 + 0x14),0,10,0x20);
              QString::arg(aQStack_8,auStack_10,param_2,0,0x20);
              QQmlError::setDescription(this,aQStack_8);
              FUN_001be5ec(aQStack_8);
              FUN_001be5ec(auStack_10);
              FUN_001be5ec(aQStack_18);
              goto LAB_003024b4;
            }
          }
        }
        if (*(int *)(pQVar7 + 0x10) == param_3) {
          iVar1 = *(int *)(pQVar7 + 0x14);
          if (iVar1 < iVar10) {
            iVar10 = iVar1;
          }
          if (iVar8 < iVar1) {
            iVar8 = iVar1;
          }
        }
      }
      if ((param_4 < iVar10) || (iVar8 < param_4)) {
        this = aQStack_28;
        pQVar11 = aQStack_20;
        QQmlError::QQmlError(this);
        pQVar6 = aQStack_18;
        FUN_0030996c(pQVar11,"module \"%1\" version %2.%3 is not installed",0,0xffffffff);
        QString::arg(pQVar6,pQVar11,param_2,0,0x20);
        QString::arg(auStack_10,pQVar6,(long)param_3,0,10,0x20);
        QString::arg(aQStack_8,auStack_10,(long)param_4,0,10,0x20);
        QQmlError::setDescription(this,aQStack_8);
        FUN_001be5ec(aQStack_8);
        FUN_001be5ec(auStack_10);
LAB_003024b4:
        FUN_001be5ec(pQVar6);
        FUN_001be5ec(pQVar11);
        FUN_002eec54(param_5,this);
        uVar9 = 0;
        QQmlError::~QQmlError(this);
      }
      else {
        uVar9 = 1;
      }
      FUN_002edb78(&local_38);
LAB_003022f4:
      FUN_00309af4(&local_48);
      return uVar9;
    }
    local_38 = FUN_00309a44(&local_48);
    while (local_38 != local_40) {
      cVar2 = operator==((QString *)(local_38 + 0x18),(QString *)(local_40 + 0x18));
      if (((cVar2 != '\0') && (*(int *)(local_38 + 0x28) == *(int *)(local_40 + 0x28))) &&
         (*(int *)(local_38 + 0x2c) == *(int *)(local_40 + 0x2c))) {
        QQmlError::QQmlError(aQStack_30);
        FUN_0030996c(aQStack_28,"\"%1\" version %2.%3 is defined more than once in module \"%4\"",0,
                     0xffffffff);
        QString::arg(aQStack_20,aQStack_28,local_40 + 0x18,0,0x20);
        QString::arg(aQStack_18,aQStack_20,(long)*(int *)(local_40 + 0x28),0,10,0x20);
        QString::arg(auStack_10,aQStack_18,(long)*(int *)(local_40 + 0x2c),0,10,0x20);
        QString::arg(aQStack_8,auStack_10,param_2,0,0x20);
        QQmlError::setDescription(aQStack_30,aQStack_8);
        FUN_001be5ec(aQStack_8);
        FUN_001be5ec(auStack_10);
        FUN_001be5ec(aQStack_18);
        FUN_001be5ec(aQStack_20);
        FUN_001be5ec(aQStack_28);
        FUN_002eec54(param_5,aQStack_30);
        uVar9 = 0;
        QQmlError::~QQmlError(aQStack_30);
        goto LAB_003022f4;
      }
      FUN_00309a78(&local_38);
    }
    if (*(int *)(local_38 + 0x28) == param_3) {
      iVar1 = *(int *)(local_38 + 0x2c);
      if (iVar1 < iVar10) {
        iVar10 = iVar1;
      }
      if (iVar8 < iVar1) {
        iVar8 = iVar1;
      }
    }
    FUN_00309a78(&local_40);
  } while( true );
}

