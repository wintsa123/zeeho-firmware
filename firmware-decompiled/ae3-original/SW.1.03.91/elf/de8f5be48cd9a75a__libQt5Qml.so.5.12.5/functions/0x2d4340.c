// 功能：QQmlContext：设置 ContextProperty。
// rea decompile_all
// name: QQmlContext::setContextProperty
// address: 0x2d4340
// body: available
// range: 0x2d4340-0x2d454b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlContext::setContextProperty(QString const&, QVariant const&) */

void __thiscall
QQmlContext::setContextProperty(QQmlContext *this,QString *param_1,QVariant *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  QVariant *this_00;
  undefined8 uVar11;
  char *pcVar12;
  long lVar13;
  QQmlContextData *this_01;
  char local_20 [24];
  char *local_8;
  
  lVar13 = *(long *)(this + 8);
  if (*(int *)(lVar13 + 0x80) == -1) {
    uVar6 = QMetaObjectPrivate::absoluteSignalCount((QMetaObject *)&staticMetaObject);
    *(undefined4 *)(lVar13 + 0x80) = uVar6;
  }
  this_01 = *(QQmlContextData **)(lVar13 + 0x70);
  if (((byte)this_01[0x14] & 1) == 0) {
    cVar5 = isValid(this);
    if (cVar5 != '\0') {
      uVar7 = QQmlContextData::detachedPropertyNames(this_01);
      lVar1 = lVar13 + 0x78;
      lVar8 = FUN_00218794(uVar7,param_1);
      if ((lVar8 == 0) || (iVar2 = *(int *)(lVar8 + 8), iVar2 == -1)) {
        iVar2 = *(int *)(*(long *)(lVar13 + 0x78) + 0xc);
        iVar3 = *(int *)(*(long *)(lVar13 + 0x78) + 8);
        iVar4 = *(int *)(this_01 + 0xa0);
        uVar9 = FUN_002188a0(uVar7,param_1);
        lVar8 = FUN_002185f4(uVar7,uVar9);
        *(int *)(lVar8 + 8) = (iVar2 - iVar3) + iVar4;
        if (**(uint **)(lVar13 + 0x78) < 2) {
          puVar10 = (undefined8 *)QListData::append();
        }
        else {
          puVar10 = (undefined8 *)FUN_001ba180(lVar1,0x7fffffff,1);
        }
        this_00 = operator_new(0x10);
        ::QVariant::QVariant(this_00,param_2);
        *puVar10 = this_00;
        QQmlContextData::refreshExpressions(this_01);
        return;
      }
      if (1 < **(uint **)(lVar13 + 0x78)) {
        uVar7 = FUN_001b99a4(lVar1);
        uVar9 = QListData::detach((int)lVar1);
        uVar11 = FUN_001b99a4(lVar1);
        FUN_002d2eac(uVar11,*(long *)(lVar13 + 0x78) + 0x10 +
                            (long)*(int *)(*(long *)(lVar13 + 0x78) + 0xc) * 8,uVar7);
        cVar5 = FUN_001b88e8(uVar9);
        if (cVar5 == '\0') {
          FUN_002d2e50(uVar9);
        }
      }
      ::QVariant::operator=
                (*(QVariant **)
                  (*(long *)(lVar13 + 0x78) +
                   ((long)*(int *)(*(long *)(lVar13 + 0x78) + 8) + (long)iVar2) * 8 + 0x10),param_2)
      ;
      QMetaObject::activate((QObject *)this,*(int *)(lVar13 + 0x80),iVar2,(void **)0x0);
      return;
    }
    pcVar12 = "QQmlContext: Cannot set property on invalid context.";
  }
  else {
    pcVar12 = "QQmlContext: Cannot set property on internal context.";
  }
  local_8 = "default";
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  QMessageLogger::warning(local_20,pcVar12);
  return;
}

