// 功能：功能未能确认；可见对 QFont::QFont、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0024d7b4
// address: 0x24d7b4
// body: available
// range: 0x24d7b4-0x24e0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QFont * FUN_0024d7b4(QFont *param_1,long *param_2,QString *param_3,undefined1 *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong *puVar6;
  double dVar7;
  undefined8 *local_a0;
  ulong *local_98;
  undefined4 *local_90;
  undefined8 local_88;
  undefined8 local_80;
  ulong *local_78;
  ulong *local_70;
  undefined8 local_68;
  ulong *local_60;
  ulong *local_58;
  ulong *local_50;
  undefined8 local_48;
  ulong *local_40;
  undefined4 *local_38;
  ulong *local_30;
  ulong *local_28;
  undefined *local_20;
  long *local_18;
  QString *local_10;
  ulong *puStack_8;
  
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  QFont::QFont(param_1);
  puVar6 = *(ulong **)(param_3 + 8);
  *(ulong **)(param_3 + 8) = puVar6 + 1;
  local_18 = param_2;
  local_10 = param_3;
  puStack_8 = puVar6;
  cVar1 = FUN_0024cc90(&local_18);
  if (((cVar1 == '\0') || ((ulong)param_2 >> 0x31 != 0)) || (param_2 == (long *)0x0)) {
    param_2 = (long *)0x0;
  }
  else if (*(char *)(*(long *)(*param_2 + 0x10) + 0xe) == '\0') {
    param_2 = (long *)0x0;
  }
  *puVar6 = (ulong)param_2;
  cVar1 = FUN_0024cc90(puVar6);
  if (cVar1 == '\0') {
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 0;
    }
  }
  else {
    local_a0 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = local_a0 + 1;
    *local_a0 = 0;
    local_20 = &DAT_003c78d0;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_98,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c7898;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_90,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c7870;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_88,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c7840;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_80,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c7818;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_78,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c77e0;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_70,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c77b0;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_68,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c7780;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_60,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c7750;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_58,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c7720;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_50,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c76f8;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_48,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c76c8;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_40,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c7688;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_38,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c7660;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_30,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    local_20 = &DAT_003c7628;
    uVar5 = QV4::ExecutionEngine::newString(param_3);
    *local_a0 = uVar5;
    uVar5 = FUN_0024d788(&local_a0);
    local_18 = (long *)FUN_0024cd78(puVar6,uVar5,0,0);
    FUN_0024cd58(&local_28,&local_10,&local_18);
    FUN_0021a56c(&local_20);
    iVar3 = (int)param_1;
    if ((*local_98 >> 0x20 == 0x30000) && (QFont::setWeight(iVar3), param_4 != (undefined1 *)0x0)) {
      *param_4 = 1;
    }
    cVar1 = FUN_0024ccac(local_90);
    if ((cVar1 != '\0') &&
       (QFont::setCapitalization(param_1,*local_90), param_4 != (undefined1 *)0x0)) {
      *param_4 = 1;
    }
    cVar1 = FUN_0024cd28(local_88);
    if (cVar1 != '\0') {
      QV4::Value::toQString();
      QFont::setFamily((QString *)param_1);
      FUN_0021a56c(&local_18);
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
    }
    cVar1 = FUN_0024cd28(local_80);
    if (cVar1 != '\0') {
      QV4::Value::toQString();
      QFont::setStyleName((QString *)param_1);
      FUN_0021a56c(&local_18);
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
    }
    if ((*local_78 >> 0x20 == 0x30000) &&
       (QFont::setStyle(param_1,(int)*local_78 != 0), param_4 != (undefined1 *)0x0)) {
      *param_4 = 1;
    }
    if (6 < *local_70 >> 0x2f) {
      FUN_0024cd04();
      QFont::setLetterSpacing(param_1,1);
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
    }
    cVar1 = FUN_0024ccac(local_68);
    if ((cVar1 != '\0') && (QFont::setPixelSize(iVar3), param_4 != (undefined1 *)0x0)) {
      *param_4 = 1;
    }
    if (6 < *local_60 >> 0x2f) {
      FUN_0024cd04();
      QFont::setPointSize(iVar3);
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
    }
    bVar2 = SUB81(param_1,0);
    if ((*local_58 >> 0x20 == 0x30000) && (QFont::setStrikeOut(bVar2), param_4 != (undefined1 *)0x0)
       ) {
      *param_4 = 1;
    }
    if ((*local_50 >> 0x20 == 0x30000) && (QFont::setUnderline(bVar2), param_4 != (undefined1 *)0x0)
       ) {
      *param_4 = 1;
    }
    cVar1 = FUN_0024ccac(local_48);
    if ((cVar1 != '\0') && (QFont::setWeight(iVar3), param_4 != (undefined1 *)0x0)) {
      *param_4 = 1;
    }
    if (6 < *local_40 >> 0x2f) {
      dVar7 = (double)FUN_0024cd04();
      QFont::setWordSpacing(dVar7);
      if (param_4 != (undefined1 *)0x0) {
        *param_4 = 1;
      }
    }
    cVar1 = FUN_0024ccac(local_38);
    if ((cVar1 != '\0') &&
       (QFont::setHintingPreference(param_1,*local_38), param_4 != (undefined1 *)0x0)) {
      *param_4 = 1;
    }
    if ((*local_30 >> 0x20 == 0x30000) && (QFont::setKerning(bVar2), param_4 != (undefined1 *)0x0))
    {
      *param_4 = 1;
    }
    if (*local_28 >> 0x20 == 0x30000) {
      if ((int)*local_28 == 0) {
        uVar4 = QFont::styleStrategy();
        uVar4 = uVar4 | 0x1000;
      }
      else {
        uVar4 = QFont::styleStrategy();
        uVar4 = uVar4 & 0xffffefff;
      }
      QFont::setStyleStrategy(param_1,uVar4);
    }
  }
  *(ulong **)(local_10 + 8) = puStack_8;
  return param_1;
}

