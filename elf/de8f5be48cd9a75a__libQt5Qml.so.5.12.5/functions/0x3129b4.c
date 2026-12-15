// 功能：功能未能确认；可见对 QQmlBinding::getPropertyData、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_003129b4
// address: 0x3129b4
// body: available
// range: 0x3129b4-0x312bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_003129b4(QQmlBinding *param_1,undefined8 *param_2,char param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  undefined8 *puVar3;
  long lVar4;
  QQmlPropertyPrivate *this;
  ulong uVar5;
  undefined8 *puVar6;
  int iVar7;
  long *plVar8;
  QQmlPropertyData *local_50;
  undefined8 *local_48;
  ulong local_40;
  ulong local_38;
  QVariant aQStack_30 [16];
  QQmlPropertyData aQStack_20 [4];
  short local_1c;
  
  FUN_00259f00(aQStack_20);
  QQmlBinding::getPropertyData(param_1,&local_50,aQStack_20);
  if ((param_3 == '\0') && (local_1c == -1)) {
    plVar8 = (long *)*param_2;
    local_48 = (undefined8 *)0x0;
    local_40 = 0;
    if ((ulong)plVar8 >> 0x20 == 0x28000) {
LAB_00312a3c:
      uVar1 = FUN_002cdd70(local_50,*(ulong *)(param_1 + 0x60) & 0xfffffffffffffffc,&local_48,
                           param_4);
      return uVar1;
    }
    cVar2 = FUN_001c05cc(param_2);
    if (cVar2 != '\0') {
      iVar7 = 0x3f4050;
      puVar3 = *(undefined8 **)(*plVar8 + 0x10);
      for (puVar6 = puVar3; puVar6 != (undefined8 *)0x0; puVar6 = (undefined8 *)*puVar6) {
        if (puVar6 == (undefined8 *)QV4::QObjectWrapper::static_vtbl) {
          if (plVar8[3] == 0) goto LAB_00312a3c;
          if (*(int *)(plVar8[3] + 4) == 0) {
            local_48 = (undefined8 *)0x0;
            goto LAB_00312a3c;
          }
          local_48 = (undefined8 *)plVar8[4];
          if (local_48 == (undefined8 *)0x0) goto LAB_00312a3c;
          lVar4 = FUN_001c05e8(local_48,0);
          if (lVar4 != 0) {
            local_40 = *(ulong *)(lVar4 + 0x78);
          }
          if ((local_40 & 0xfffffffffffffffc) == 0) {
            local_40 = (**(code **)*local_48)();
            local_40 = local_40 | 2;
          }
          goto LAB_00312af0;
        }
      }
LAB_00312a88:
      if (puVar3 != (undefined8 *)0x0) {
        if (puVar3 != (undefined8 *)&DAT_003f2dc0) goto code_r0x00312a94;
        QVariant::QVariant(aQStack_30,(QVariant *)plVar8[4]);
        this = (QQmlPropertyPrivate *)FUN_0031323c(*(undefined8 *)(param_1 + 0x20));
        uVar5 = QVariant::userType();
        QQmlPropertyPrivate::rawMetaObjectForType
                  (this,(QQmlEnginePrivate *)(uVar5 & 0xffffffff),iVar7);
        local_40 = local_38;
        if ((local_38 & 0xfffffffffffffffc) == 0) {
          uVar1 = QQmlBinding::slowWrite(param_1,local_50,aQStack_20,param_2,0,param_4);
          QVariant::~QVariant(aQStack_30);
          return uVar1;
        }
        plVar8 = (long *)QVariant::constData();
        local_48 = (undefined8 *)*plVar8;
        QVariant::~QVariant(aQStack_30);
LAB_00312af0:
        cVar2 = QQmlMetaObject::canConvert
                          ((QQmlMetaObject *)&local_40,(QQmlMetaObject *)(param_1 + 0x80));
        if ((cVar2 != '\0') ||
           ((local_48 == (undefined8 *)0x0 &&
            (cVar2 = QQmlMetaObject::canConvert
                               ((QQmlMetaObject *)(param_1 + 0x80),(QQmlMetaObject *)&local_40),
            cVar2 != '\0')))) goto LAB_00312a3c;
      }
    }
    param_3 = '\0';
  }
  uVar1 = QQmlBinding::slowWrite(param_1,local_50,aQStack_20,param_2,param_3,param_4);
  return uVar1;
code_r0x00312a94:
  puVar3 = (undefined8 *)*puVar3;
  goto LAB_00312a88;
}

