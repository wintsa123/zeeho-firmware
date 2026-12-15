// 功能：功能未能确认；可见对 QHashedStringRef::indexOf、QHashedStringRef::toString 的调用。
// rea decompile_all
// name: FUN_003052a0
// address: 0x3052a0
// body: available
// range: 0x3052a0-0x305593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_003052a0(long param_1,QHashedStringRef *param_2,undefined8 param_3,undefined8 param_4,
                 QQmlType *param_5,long param_6,undefined4 param_7,undefined4 param_8)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  QChar *pQVar5;
  long *plVar6;
  QQmlError *this;
  long lVar7;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  QQmlError aQStack_40 [8];
  QChar aQStack_38 [8];
  long local_30;
  int local_28;
  undefined4 local_24;
  undefined2 local_20 [8];
  undefined1 *local_10;
  undefined2 *local_8;
  
  local_10 = (undefined1 *)CONCAT62(local_10._2_6_,0x2e);
  uVar2 = QHashedStringRef::indexOf(param_2,(QChar *)&local_10,0);
  if ((int)uVar2 < 0) {
    local_30 = *(long *)param_2;
    lVar4 = param_1 + 0x18;
    local_28 = *(int *)(param_2 + 8);
    local_24 = *(undefined4 *)(param_2 + 0xc);
LAB_00305458:
    cVar1 = FUN_00304cf0(lVar4,*(undefined8 *)(param_1 + 0x50),&local_30,param_3,param_4,param_5,
                         param_1 + 8,param_6,param_7,param_8);
    if ((cVar1 == '\0') && (iVar3 = FUN_001c02bc(lVar4), iVar3 == 1)) {
      plVar6 = (long *)FUN_001c02cc(lVar4,0);
      lVar7 = *plVar6;
      if ((*(char *)(lVar7 + 0x20) == '\0') &&
         ((param_5 != (QQmlType *)0x0 && (lVar4 != param_1 + 0x18)))) {
        QHashedStringRef::toString();
        FUN_001d5efc(local_20,&DAT_0039920b);
        local_10 = auStack_50;
        local_8 = local_20;
        FUN_0020b594(auStack_48,(QChar *)&local_10);
        FUN_003012d8(aQStack_40,lVar7 + 8,auStack_48);
        FUN_00301ea8((QQmlType *)aQStack_38,aQStack_40,param_2,0,param_6,0xffffffff);
        QQmlType::operator=(param_5,(QQmlType *)aQStack_38);
        QQmlType::~QQmlType((QQmlType *)aQStack_38);
        FUN_001be5ec(aQStack_40);
        FUN_001be5ec(auStack_48);
        FUN_001be5ec(auStack_50);
        cVar1 = *(long *)param_5 != 0;
      }
    }
  }
  else {
    local_10 = *(undefined1 **)param_2;
    local_8 = (undefined2 *)(ulong)uVar2;
    lVar4 = FUN_003018d4(param_1,(QChar *)&local_10);
    if (lVar4 == 0) {
      if (param_6 != 0) {
        this = aQStack_40;
        pQVar5 = aQStack_38;
        QQmlError::QQmlError(this);
        FUN_0030996c(pQVar5,"- %1 is not a namespace",0,0xffffffff);
        QHashedStringRef::toString();
        QString::arg((QString *)local_20,pQVar5,&local_30,0,0x20);
        QQmlError::setDescription(this,(QString *)local_20);
        FUN_001be5ec((QString *)local_20);
        FUN_001be5ec(&local_30);
LAB_00305398:
        FUN_001be5ec(pQVar5);
        FUN_002eec54(param_6,this);
        QQmlError::~QQmlError(this);
      }
    }
    else {
      pQVar5 = (QChar *)local_20;
      local_20[0] = 0x2e;
      iVar3 = QHashedStringRef::indexOf(param_2,pQVar5,uVar2 + 1);
      if (iVar3 < 1) {
        local_30 = *(long *)param_2 + ((long)(int)uVar2 + 1) * 2;
        local_28 = (*(int *)(param_2 + 8) - uVar2) + -1;
        local_24 = 0;
        goto LAB_00305458;
      }
      if (param_6 != 0) {
        this = (QQmlError *)&local_30;
        QQmlError::QQmlError(this);
        FUN_0030996c(pQVar5,"- nested namespaces not allowed",0,0xffffffff);
        QQmlError::setDescription(this,(QString *)pQVar5);
        goto LAB_00305398;
      }
    }
    cVar1 = '\0';
  }
  return cVar1;
}

