// 功能：功能未能确认；可见对 qgetenv、QByteArray::QByteArray 的调用。
// rea decompile_all
// name: FUN_0013171c
// address: 0x13171c
// body: available
// range: 0x13171c-0x13196f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0013171c(undefined8 param_1,char param_2,undefined8 *param_3)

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
  local_20 = DAT_001ebc80;
  uStack_1f = DAT_001ebc81;
  uStack_1e = DAT_001ebc82;
  uStack_1d = DAT_001ebc83;
  uStack_1c = DAT_001ebc84;
  uStack_1b = DAT_001ebc85;
  uStack_1a = DAT_001ebc86;
  uStack_19 = DAT_001ebc87;
  uStack_18 = DAT_001ebc88;
  uStack_17 = DAT_001ebc89;
  uStack_16 = DAT_001ebc8a;
  uStack_15 = DAT_001ebc8b;
  uStack_14 = DAT_001ebc8c;
  uStack_13 = DAT_001ebc8d;
  uStack_12 = DAT_001ebc8e;
  uStack_11 = DAT_001ebc8f;
  uStack_10 = DAT_001ebc90;
  uStack_f = DAT_001ebc91;
  uStack_e = DAT_001ebc92;
  uStack_d = DAT_001ebc93;
  uStack_c = DAT_001ebc94;
  uStack_b = DAT_001ebc95;
  uStack_a = DAT_001ebc96;
  uStack_9 = DAT_001ebc97;
  uStack_8 = DAT_001ebc98;
  uStack_7 = DAT_001ebc99;
  uStack_6 = DAT_001ebc9a;
  uStack_5 = DAT_001ebc9b;
  uStack_4 = DAT_001ebc9c;
  uStack_3 = DAT_001ebc9d;
  uStack_2 = DAT_001ebc9e;
  uStack_1 = DAT_001ebc9f;
  if (local_28 != &QArrayData::shared_null) {
    *param_3 = &QArrayData::shared_null;
    FUN_0012c1dc((QByteArray *)&local_28);
  }
  local_28 = (undefined8 *)&DAT_001b41c8;
  cVar2 = FUN_00131670((QByteArray *)&local_28,param_3);
  FUN_0012c1dc((QByteArray *)&local_28);
  if (cVar2 == '\0') {
    if (param_2 != '\0') {
      qgetenv("DEFAULT_BROWSER");
      if (*(int *)(local_30 + 4) == 0) {
        qgetenv("BROWSER");
        puVar1 = local_30;
        local_30 = (undefined *)local_28;
        local_28 = (undefined8 *)puVar1;
        FUN_0012c198((QByteArray *)&local_28);
      }
      if (*(int *)(local_30 + 4) != 0) {
        FUN_0013207c((QByteArray *)&local_28,&local_30);
        cVar2 = FUN_00131670((QByteArray *)&local_28,param_3);
        FUN_0012c1dc((QByteArray *)&local_28);
        if (cVar2 != '\0') {
          FUN_0012c198(&local_30);
          return cVar2;
        }
      }
      FUN_0012c198(&local_30);
    }
    QByteArray::QByteArray((QByteArray *)&local_28,"KDE",-1);
    cVar2 = FUN_0012e9c0(param_1,(QByteArray *)&local_28);
    FUN_0012c198((QByteArray *)&local_28);
    if (cVar2 == '\0') {
      QByteArray::QByteArray((QByteArray *)&local_28,"GNOME",-1);
      cVar2 = FUN_0012e9c0(param_1,(QByteArray *)&local_28);
      FUN_0012c198((QByteArray *)&local_28);
      if (cVar2 != '\0') {
        local_28 = (undefined8 *)&DAT_001b4228;
        cVar2 = FUN_00131670((QByteArray *)&local_28,param_3);
        FUN_0012c1dc((QByteArray *)&local_28);
        if (cVar2 != '\0') goto LAB_00131960;
      }
    }
    else {
      local_28 = (undefined8 *)&DAT_001b41f8;
      cVar2 = FUN_00131670((QByteArray *)&local_28,param_3);
      FUN_0012c1dc((QByteArray *)&local_28);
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
      cVar2 = FUN_00131670((QByteArray *)&local_28,param_3);
      FUN_0012c1dc((QByteArray *)&local_28);
      if (cVar2 != '\0') goto LAB_00131960;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 4);
    cVar2 = '\0';
  }
  else {
LAB_00131960:
    cVar2 = '\x01';
  }
  return cVar2;
}

