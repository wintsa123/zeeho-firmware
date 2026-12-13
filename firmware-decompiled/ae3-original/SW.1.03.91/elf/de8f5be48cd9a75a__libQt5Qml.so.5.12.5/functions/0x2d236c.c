// 功能：功能未能确认；可见对 QQmlError::QQmlError、QQmlError::setMessageType 的调用。
// rea decompile_all
// name: FUN_002d236c
// address: 0x2d236c
// body: available
// range: 0x2d236c-0x2d2847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002d236c(long param_1,QQmlInstantiationInterrupt *param_2)

{
  long lVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  QQmlError *this;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  byte *pbVar8;
  QQmlEnginePrivate *this_00;
  code *pcVar9;
  long lVar10;
  long local_38;
  QQmlError aQStack_30 [8];
  long local_28;
  long local_20;
  char local_18 [8];
  long local_10;
  char local_8 [8];
  
  if (*(long *)(param_1 + 0x80) == 0) {
    return;
  }
  local_38 = param_1;
  FUN_001c0a20();
  local_18[0] = '\0';
  if (*(undefined1 **)(param_1 + 200) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 200) = 1;
  }
  lVar1 = param_1 + 0x98;
  *(char **)(param_1 + 200) = local_18;
  this_00 = *(QQmlEnginePrivate **)(param_1 + 0x78);
  local_20 = param_1;
  cVar3 = FUN_002d5520(lVar1);
  if (cVar3 == '\0') {
    QQmlError::QQmlError(aQStack_30);
    QQmlError::setMessageType(aQStack_30,4);
    lVar10 = *(long *)(param_1 + 0x80);
    if (*(char *)(lVar10 + 0x78) != '\0') {
      local_28 = *(long *)(lVar10 + 0xf8);
      FUN_001b9930();
      QUrl::QUrl((QUrl *)&local_10,&local_28,0);
      *(undefined1 *)(lVar10 + 0x78) = 0;
      QUrl::operator=((QUrl *)(lVar10 + 0x80),(QUrl *)&local_10);
      QUrl::~QUrl((QUrl *)&local_10);
      FUN_001be5ec(&local_28);
    }
    QUrl::QUrl((QUrl *)&local_10,(QUrl *)(lVar10 + 0x80));
    QQmlError::setUrl(aQStack_30,(QUrl *)&local_10);
    QUrl::~QUrl((QUrl *)&local_10);
    QMetaObject::tr((char *)&QQmlComponent::staticMetaObject,
                    "Object or context destroyed during incubation",0);
    QQmlError::setDescription(aQStack_30,(QString *)&local_10);
    FUN_001be5ec((QUrl *)&local_10);
    if (**(uint **)(param_1 + 0x40) < 2) {
      QQmlError::QQmlError((QQmlError *)&local_10,aQStack_30);
      plVar5 = (long *)QListData::append();
      *plVar5 = local_10;
    }
    else {
      this = (QQmlError *)FUN_001ee708(param_1 + 0x40,0x7fffffff,1);
      if (this != (QQmlError *)0x0) {
        QQmlError::QQmlError(this,aQStack_30);
      }
    }
    *(undefined4 *)(param_1 + 0x48) = 2;
    QQmlError::~QQmlError(aQStack_30);
  }
  else {
    FUN_002d55a0(lVar1);
    if (*(int *)(param_1 + 0x48) == 0) {
      *(int *)(this_00 + 0xd8) = *(int *)(this_00 + 0xd8) + 1;
      lVar10 = QQmlObjectCreator::create
                         (*(QQmlObjectCreator **)(param_1 + 0x88),*(int *)(param_1 + 0x90),
                          (QObject *)0x0,param_2);
      if ((lVar10 == 0) && (*(long *)(param_1 + 0x40) != **(long **)(param_1 + 0x88))) {
        FUN_0024fed8(&local_10);
        lVar6 = *(long *)(param_1 + 0x40);
        *(long *)(param_1 + 0x40) = local_10;
        local_10 = lVar6;
        FUN_002094b4(&local_10);
      }
      iVar2 = *(int *)(this_00 + 0xd8);
      *(int *)(this_00 + 0xd8) = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (*(long *)(*(long *)(*(long *)(this_00 + 8) + 0x10) + 0x448) != 0)) {
        QQmlEnginePrivate::cleanupScarceResources(this_00);
      }
      if (local_18[0] != '\0') goto LAB_002d24f8;
      lVar6 = param_1 + 0x50;
      FUN_002ce134(lVar6,lVar10);
      if ((*(int *)(*(long *)(param_1 + 0x40) + 0xc) != *(int *)(*(long *)(param_1 + 0x40) + 8)) ||
         (lVar10 = FUN_001c2f98(lVar6), lVar10 != 0)) {
        lVar10 = FUN_001c2f98(lVar6);
        if (lVar10 != 0) {
          lVar10 = FUN_001c2f98(lVar6);
          if ((*(byte *)(*(long *)(lVar10 + 8) + 0x20) & 0xc) != 0) {
            _Qt_5_1 = _Qt_5_1 & 0xfffffffb;
                    /* WARNING: Does not return */
            pcVar9 = (code *)SoftwareBreakpoint(1000,0x2d2844);
            (*pcVar9)();
          }
          pbVar8 = *(byte **)(*(long *)(lVar10 + 8) + 0x60);
          plVar5 = *(long **)(param_1 + 0x28);
          *pbVar8 = *pbVar8 & 0xbf | 0xc;
          if (plVar5 != (long *)0x0) {
            pcVar9 = *(code **)(*plVar5 + 0x18);
            uVar7 = FUN_001c2f98(lVar6);
            (*pcVar9)(plVar5,uVar7);
          }
        }
        if (local_18[0] != '\0') goto LAB_002d24f8;
        uVar4 = 2;
        if (*(int *)(*(long *)(param_1 + 0x40) + 0xc) == *(int *)(*(long *)(param_1 + 0x40) + 8)) {
          uVar4 = 1;
        }
        *(undefined4 *)(param_1 + 0x48) = uVar4;
        uVar4 = FUN_002d1fbc(param_1);
        FUN_002d1ecc(param_1,uVar4);
        if (local_18[0] != '\0') goto LAB_002d24f8;
        cVar3 = FUN_002d2c68(param_2);
        if (cVar3 == '\0') goto LAB_002d2554;
      }
    }
    else {
LAB_002d2554:
      if (*(int *)(param_1 + 0x48) == 1) {
        do {
          if (local_18[0] != '\0') goto LAB_002d24f8;
          lVar10 = QQmlObjectCreator::finalize(*(QQmlObjectCreator **)(param_1 + 0x88),param_2);
          if (lVar10 != 0) {
            if (lVar10 != *(long *)(param_1 + 0x60)) {
              FUN_002d2c20(param_1 + 0x60);
              lVar6 = *(long *)(lVar10 + 0x90);
              *(long *)(param_1 + 0x60) = lVar10;
              *(long *)(param_1 + 0x68) = lVar6;
              if (lVar6 != 0) {
                *(long *)(lVar6 + 0x10) = param_1 + 0x68;
              }
              *(long *)(param_1 + 0x70) = lVar10 + 0x90;
              *(long *)(lVar10 + 0x90) = param_1 + 0x60;
            }
            *(undefined4 *)(param_1 + 0x48) = 2;
            break;
          }
          cVar3 = FUN_002d2c68(param_2);
        } while (cVar3 == '\0');
      }
    }
  }
  if ((*(int *)(param_1 + 0x48) == 2) && (*(long *)(param_1 + 0xc0) == 0)) {
    local_28 = *(long *)(param_1 + 0xb8);
    if (local_28 != 0) {
      FUN_001c0a20();
    }
    FUN_002d216c(param_1);
    if (local_28 == 0) {
      uVar4 = FUN_002d1fbc(param_1);
      FUN_002d1ecc(param_1,uVar4);
    }
    else {
      local_10 = local_28;
      local_8[0] = '\0';
      if (*(undefined1 **)(local_28 + 200) != (undefined1 *)0x0) {
        **(undefined1 **)(local_28 + 200) = 1;
      }
      *(char **)(local_28 + 200) = local_8;
      uVar4 = FUN_002d1fbc(param_1);
      FUN_002d1ecc(param_1,uVar4);
      if (local_8[0] == '\0') {
        FUN_002d236c(local_28,param_2);
      }
      FUN_002d2d24(&local_10);
    }
    iVar2 = *(int *)(this_00 + 0xa8);
    *(int *)(this_00 + 0xa8) = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      while (*(long *)(this_00 + 0xa0) != 0) {
        FUN_002d2cd8((QQmlError *)&local_10);
        QQmlEnginePrivate::warning(this_00,(QQmlError *)&local_10);
        QQmlError::~QQmlError((QQmlError *)&local_10);
      }
    }
    FUN_002d2dac(&local_28);
  }
  else if (*(long *)(param_1 + 0x88) != 0) {
    FUN_002d5644(lVar1);
  }
LAB_002d24f8:
  FUN_002d2d24(&local_20);
  FUN_002d2dac(&local_38);
  return;
}

