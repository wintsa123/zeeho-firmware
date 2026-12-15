// 功能：功能未能确认；可见对 QQuickStylePrivate::settings、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_0010da48
// address: 0x10da48
// body: available
// range: 0x10da48-0x10dc83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010da48(long param_1)

{
  char *pcVar1;
  char *__s;
  char cVar2;
  uint uVar3;
  QString *this;
  QString *pQVar4;
  size_t sVar5;
  long lVar6;
  undefined *local_50;
  long local_48;
  long local_40;
  long lStack_38;
  QString *local_30;
  void *local_28;
  undefined8 *local_20 [2];
  undefined *local_10;
  undefined4 local_8;
  
  if (DAT_002e4818 == '\0') {
    local_10 = &DAT_001121e0;
    QQuickStylePrivate::settings((QString *)&local_10);
    FUN_0010c13c((QString *)&local_10);
    QByteArray::QByteArray((QByteArray *)&local_48,"QT_QUICK_CONTROLS_IMAGINE_PATH",-1);
    local_50 = &DAT_00112208;
    qgetenv((char *)(local_48 + *(long *)(local_48 + 0x10)));
    cVar2 = QByteArray::isNull();
    if ((cVar2 != '\0') && (local_30 != (QString *)0x0)) {
      local_8 = 0x80000000;
      local_10 = (undefined *)0x0;
      QSettings::value(local_30,(QVariant *)&local_50);
      QVariant::toByteArray();
      lVar6 = local_40;
      local_40 = lStack_38;
      lStack_38 = lVar6;
      FUN_0010dd1c(&lStack_38);
      QVariant::~QVariant((QVariant *)local_20);
      QVariant::~QVariant((QVariant *)&local_10);
    }
    cVar2 = QByteArray::isNull();
    if (cVar2 == '\0') {
      __s = (char *)(local_40 + *(long *)(local_40 + 0x10));
      if (__s == (char *)0x0) {
        uVar3 = 0;
      }
      else {
        lVar6 = 0;
        do {
          uVar3 = (uint)lVar6;
          if (*(uint *)(local_40 + 4) <= uVar3) break;
          pcVar1 = __s + lVar6;
          lVar6 = lVar6 + 1;
        } while (*pcVar1 != '\0');
      }
      if (__s != (char *)0x0 && uVar3 == 0xffffffff) {
        sVar5 = strlen(__s);
        uVar3 = (uint)sVar5;
      }
      QString::fromUtf8_helper(__s,uVar3);
    }
    else {
      local_20[0] = &QArrayData::shared_null;
    }
    FUN_0010dd1c(&local_40);
    FUN_0010c13c(&local_50);
    FUN_0010dd1c((QByteArray *)&local_48);
    if (*(int *)((long)local_20[0] + 4) != 0) {
      this = (QString *)FUN_0010d56c();
      FUN_0010d618((QString *)&local_10,local_20);
      pQVar4 = (QString *)QString::operator=((QString *)(param_1 + 0x18),(QString *)&local_10);
      QString::operator=(this,pQVar4);
      FUN_0010c13c((QString *)&local_10);
    }
    DAT_002e4818 = '\x01';
    FUN_0010c13c(local_20);
    if (local_28 != (void *)0x0) {
      cVar2 = FUN_0010dd00((long)local_28 + 4);
      if (cVar2 == '\0') {
        (**(code **)((long)local_28 + 8))(local_28);
      }
      cVar2 = FUN_0010dd00(local_28);
      if (cVar2 == '\0') {
        operator_delete(local_28);
      }
    }
  }
  QQuickAttachedObject::init();
  return;
}

