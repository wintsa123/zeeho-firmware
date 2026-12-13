// 功能：功能未能确认；可见对 qgetenv、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_00121324
// address: 0x121324
// body: available
// range: 0x121324-0x121577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00121324(undefined8 param_1,char param_2,undefined8 *param_3)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  char *__s;
  undefined *local_30;
  undefined8 *local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  local_28 = (undefined8 *)*param_3;
  local_20 = DAT_001d33d0;
  uStack_1f = DAT_001d33d1;
  uStack_1e = DAT_001d33d2;
  uStack_1d = DAT_001d33d3;
  uStack_1c = DAT_001d33d4;
  uStack_1b = DAT_001d33d5;
  uStack_1a = DAT_001d33d6;
  uStack_19 = DAT_001d33d7;
  uStack_18 = DAT_001d33d8;
  uStack_17 = DAT_001d33d9;
  uStack_16 = DAT_001d33da;
  uStack_15 = DAT_001d33db;
  uStack_14 = DAT_001d33dc;
  uStack_13 = DAT_001d33dd;
  uStack_12 = DAT_001d33de;
  uStack_11 = DAT_001d33df;
  uStack_10 = DAT_001d33e0;
  uStack_f = DAT_001d33e1;
  uStack_e = DAT_001d33e2;
  uStack_d = DAT_001d33e3;
  uStack_c = DAT_001d33e4;
  uStack_b = DAT_001d33e5;
  uStack_a = DAT_001d33e6;
  uStack_9 = DAT_001d33e7;
  uStack_8 = DAT_001d33e8;
  uStack_7 = DAT_001d33e9;
  uStack_6 = DAT_001d33ea;
  uStack_5 = DAT_001d33eb;
  uStack_4 = DAT_001d33ec;
  uStack_3 = DAT_001d33ed;
  uStack_2 = DAT_001d33ee;
  uStack_1 = DAT_001d33ef;
  if (local_28 != &QArrayData::shared_null) {
    *param_3 = &QArrayData::shared_null;
    FUN_0011fd84((QByteArray *)&local_28);
  }
  local_28 = (undefined8 *)&DAT_0019d300;
  cVar2 = FUN_00121278((QByteArray *)&local_28,param_3);
  FUN_0011fd84((QByteArray *)&local_28);
  if (cVar2 == '\0') {
    if (param_2 != '\0') {
      qgetenv("DEFAULT_BROWSER");
      if (*(int *)(local_30 + 4) == 0) {
        qgetenv("BROWSER");
        puVar1 = local_30;
        local_30 = (undefined *)local_28;
        local_28 = (undefined8 *)puVar1;
        FUN_0011fcf0((QByteArray *)&local_28);
      }
      if (*(int *)(local_30 + 4) != 0) {
        FUN_00121c84((QByteArray *)&local_28,&local_30);
        cVar2 = FUN_00121278((QByteArray *)&local_28,param_3);
        FUN_0011fd84((QByteArray *)&local_28);
        if (cVar2 != '\0') {
          FUN_0011fcf0(&local_30);
          return cVar2;
        }
      }
      FUN_0011fcf0(&local_30);
    }
    QByteArray::QByteArray((QByteArray *)&local_28,"KDE",-1);
    cVar2 = FUN_0011fd34(param_1,(QByteArray *)&local_28);
    FUN_0011fcf0((QByteArray *)&local_28);
    if (cVar2 == '\0') {
      QByteArray::QByteArray((QByteArray *)&local_28,"GNOME",-1);
      cVar2 = FUN_0011fd34(param_1,(QByteArray *)&local_28);
      FUN_0011fcf0((QByteArray *)&local_28);
      if (cVar2 != '\0') {
        local_28 = (undefined8 *)&DAT_0019d360;
        cVar2 = FUN_00121278((QByteArray *)&local_28,param_3);
        FUN_0011fd84((QByteArray *)&local_28);
        if (cVar2 != '\0') goto LAB_00121568;
      }
    }
    else {
      local_28 = (undefined8 *)&DAT_0019d330;
      cVar2 = FUN_00121278((QByteArray *)&local_28,param_3);
      FUN_0011fd84((QByteArray *)&local_28);
      if (cVar2 != '\0') {
        QString::append(param_3,5," exec");
        return cVar2;
      }
    }
    lVar5 = 0;
    do {
      __s = *(char **)(&local_20 + lVar5 * 8);
      if (__s == (char *)0x0) {
        iVar3 = 0;
      }
      else {
        sVar4 = strlen(__s);
        iVar3 = (int)sVar4;
      }
      local_28 = (undefined8 *)QString::fromLatin1_helper(__s,iVar3);
      cVar2 = FUN_00121278((QByteArray *)&local_28,param_3);
      FUN_0011fd84((QByteArray *)&local_28);
      if (cVar2 != '\0') goto LAB_00121568;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 4);
    cVar2 = '\0';
  }
  else {
LAB_00121568:
    cVar2 = '\x01';
  }
  return cVar2;
}

