// 功能：功能未能确认；可见对 QDir::QDir、QtPrivate::QStringList_join 的调用。
// rea decompile_all
// name: FUN_0010b808
// address: 0x10b808
// body: available
// range: 0x10b808-0x10bc9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 90bbd5e9c28b1d674f5996a24f2f19406c0301198f775be0eff18822263e3a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b808(long *param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  QStringList *pQVar5;
  QStringList *pQVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  int local_6c;
  undefined1 auStack_60 [8];
  undefined8 *local_58;
  QDir aQStack_50 [8];
  undefined1 auStack_48 [8];
  QDebug aQStack_40 [8];
  long local_38;
  undefined8 local_30;
  long local_28;
  undefined8 *local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (((DAT_002e47d8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_002e47d8), iVar3 != 0)) {
    DAT_002e47f8 = FUN_0010a5f4();
    DAT_002e47e0 = (undefined8 *)0x0;
    DAT_002e47e8 = (undefined8 *)0x0;
    DAT_002e47fc = 0;
    DAT_002e47f0 = &QHashData::shared_null;
    __cxa_guard_release(&DAT_002e47d8);
    __cxa_atexit(FUN_0010c838,&DAT_002e47e0,&PTR_LOOP_002e4788);
  }
  FUN_0010a99c(auStack_60,param_1);
  local_58 = &QArrayData::shared_null;
  if ((char)param_1[7] != '\0') {
    FUN_0010cdc4(&DAT_002e47f0);
    puVar4 = (undefined8 *)FUN_0010ced4(&DAT_002e47f0,auStack_60,0);
    puVar4 = (undefined8 *)*puVar4;
    if (DAT_002e47f0 != puVar4) {
      puVar1 = puVar4 + 3;
      if (puVar1 != DAT_002e47e0) {
        lVar9 = puVar4[6];
        if (lVar9 != 0) {
          *(undefined8 *)(lVar9 + 0x20) = puVar4[7];
        }
        if (puVar4[7] != 0) {
          *(long *)(puVar4[7] + 0x18) = lVar9;
        }
        if (puVar1 == DAT_002e47e8) {
          DAT_002e47e8 = (undefined8 *)puVar4[6];
        }
        puVar4[6] = 0;
        puVar4[7] = DAT_002e47e0;
        DAT_002e47e0[3] = puVar1;
        DAT_002e47e0 = puVar1;
      }
      if ((QString *)puVar4[4] != (QString *)0x0) {
        QString::operator=((QString *)&local_58,(QString *)puVar4[4]);
      }
    }
    if (local_58 != &QArrayData::shared_null) goto LAB_0010bb20;
  }
  QDir::QDir(aQStack_50,(QString *)(param_1 + 9));
  (**(code **)(*param_1 + 0x80))(auStack_48,param_1);
  FUN_0010b340(aQStack_40,param_1 + 0xd,0xffffffff);
  pQVar5 = (QStringList *)FUN_0010c1d4(aQStack_40);
  pQVar6 = (QStringList *)FUN_0010c1e8(aQStack_40);
  local_6c = -1;
  for (; pQVar5 != pQVar6; pQVar5 = pQVar5 + 8) {
    FUN_0010c188(&local_30,param_1 + 10,param_1 + 0xb);
    lVar9 = param_1[0xb];
    QtPrivate::QStringList_join
              (pQVar5,(QChar *)(lVar9 + *(long *)(lVar9 + 0x10)),*(int *)(lVar9 + 4));
    FUN_0010c188((QUrl *)&local_20,&local_30,&local_28);
    FUN_0010b688((QString *)&local_38,aQStack_50,(QUrl *)&local_20,auStack_48);
    FUN_0010c13c((QUrl *)&local_20);
    FUN_0010c13c(&local_28);
    FUN_0010c13c(&local_30);
    if (*(int *)(local_38 + 4) != 0) {
      iVar3 = FUN_0010aa34(param_1,pQVar5);
      if (local_6c < iVar3) {
        QString::operator=((QString *)&local_58,(QString *)&local_38);
        local_6c = iVar3;
      }
    }
    FUN_0010c13c((QString *)&local_38);
  }
  if (*(int *)((long)local_58 + 4) == 0) {
    FUN_0010b688((QUrl *)&local_20,aQStack_50,param_1 + 10,auStack_48);
    puVar4 = local_58;
    local_58 = local_20;
    local_20 = puVar4;
    FUN_0010c13c((QUrl *)&local_20);
  }
  if ((char)param_1[7] != '\0') {
    puVar4 = operator_new(8);
    *puVar4 = local_58;
    FUN_0010c068();
    FUN_0010d2cc(&DAT_002e47e0,auStack_60,puVar4,1);
  }
  FUN_0010c3f0(aQStack_40);
  FUN_0010c2d4(auStack_48);
  QDir::~QDir(aQStack_50);
LAB_0010bb20:
  lVar9 = FUN_0010f7c4();
  if (*(char *)(lVar9 + 0x10) != '\0') {
    lVar9 = FUN_0010f7c4();
    uStack_8 = *(undefined8 *)(lVar9 + 8);
    local_20 = (undefined8 *)0x2;
    uStack_18 = 0;
    local_10 = 0;
    QMessageLogger::debug();
    plVar7 = (long *)FUN_0010c2a0(aQStack_40,param_1 + 10);
    local_38 = *plVar7;
    *(int *)(local_38 + 0x18) = *(int *)(local_38 + 0x18) + 2;
    local_28 = local_38;
    FUN_0010c8bc((QDebug *)&local_30,(QDebug *)&local_28,&DAT_001121b2,param_1 + 0xd);
    QDebug::~QDebug((QDebug *)&local_28);
    uVar8 = FUN_0010c230((QDebug *)&local_30,&DAT_001121d5);
    FUN_0010c2a0(uVar8,(QString *)&local_58);
    QDebug::~QDebug((QDebug *)&local_30);
    QDebug::~QDebug((QDebug *)&local_38);
    QDebug::~QDebug(aQStack_40);
  }
  cVar2 = QString::startsWith((QString *)&local_58,0x3a,1);
  if (cVar2 == '\0') {
    QUrl::fromLocalFile((QString *)&local_58);
    FUN_0010a860(param_1,(QUrl *)&local_20);
    QUrl::~QUrl((QUrl *)&local_20);
  }
  else {
    local_30 = QString::fromLatin1_helper("qrc",3);
    FUN_0010c188(&local_28,&local_30,(QString *)&local_58);
    QUrl::QUrl((QUrl *)&local_20,&local_28,0);
    FUN_0010a860(param_1,(QUrl *)&local_20);
    QUrl::~QUrl((QUrl *)&local_20);
    FUN_0010c13c(&local_28);
    FUN_0010c13c(&local_30);
  }
  FUN_0010c13c((QString *)&local_58);
  FUN_0010c13c(auStack_60);
  return;
}

