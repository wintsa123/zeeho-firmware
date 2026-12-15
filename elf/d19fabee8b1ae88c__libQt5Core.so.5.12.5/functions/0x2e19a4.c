// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: FUN_002e19a4
// address: 0x2e19a4
// body: available
// range: 0x2e19a4-0x2e1bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e19a4(undefined8 *param_1,byte *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  size_t sVar3;
  char *pcVar4;
  QMetaObject *pQVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  char *pcVar10;
  char local_20 [24];
  char *pcStack_8;
  
  if ((*param_2 & 3) == 1) {
    pcVar10 = "slot";
  }
  else {
    pcVar10 = "signal";
    if ((*param_2 & 3) != 2) {
      pcVar10 = "method";
    }
  }
  lVar2 = FUN_001a4d84(1);
  puVar7 = (undefined8 *)(lVar2 + 0x60);
  puVar1 = (undefined8 *)(lVar2 + 0x70);
  for (lVar2 = (long)puVar1 - (long)puVar7 >> 5; 0 < lVar2; lVar2 = lVar2 + -1) {
    if (param_2 == (byte *)*puVar7) goto LAB_002e1a28;
    if (param_2 == (byte *)puVar7[1]) {
      puVar7 = puVar7 + 1;
      goto LAB_002e1a28;
    }
    if (param_2 == (byte *)puVar7[2]) {
      puVar7 = puVar7 + 2;
      goto LAB_002e1a28;
    }
    if (param_2 == (byte *)puVar7[3]) {
      puVar7 = puVar7 + 3;
      goto LAB_002e1a28;
    }
    puVar7 = puVar7 + 4;
  }
  lVar2 = (long)puVar1 - (long)puVar7 >> 3;
  if (lVar2 == 2) {
LAB_002e1b58:
    if (param_2 != (byte *)*puVar7) {
      puVar7 = puVar7 + 1;
LAB_002e1b34:
      if (param_2 != (byte *)*puVar7) goto LAB_002e1b40;
    }
LAB_002e1a28:
    if (puVar1 != puVar7) {
      sVar3 = strlen((char *)param_2);
      lVar2 = (sVar3 & 0xffffffff) + 1;
      pbVar9 = param_2 + lVar2;
      if (param_2[lVar2] == 0) {
        pbVar9 = (byte *)0x0;
      }
      goto LAB_002e1a50;
    }
  }
  else {
    if (lVar2 == 3) {
      if (param_2 != (byte *)*puVar7) {
        puVar7 = puVar7 + 1;
        goto LAB_002e1b58;
      }
      goto LAB_002e1a28;
    }
    if (lVar2 == 1) goto LAB_002e1b34;
  }
LAB_002e1b40:
  pbVar9 = (byte *)0x0;
LAB_002e1a50:
  pcVar4 = strchr((char *)param_2,0x29);
  local_20[0x10] = '\0';
  local_20[0x11] = '\0';
  local_20[0x12] = '\0';
  local_20[0x13] = '\0';
  local_20[0x14] = '\0';
  local_20[0x15] = '\0';
  local_20[0x16] = '\0';
  local_20[0x17] = '\0';
  pcStack_8 = "default";
  local_20[0] = '\x02';
  local_20[1] = '\0';
  local_20[2] = '\0';
  local_20[3] = '\0';
  local_20[4] = '\0';
  local_20[5] = '\0';
  local_20[6] = '\0';
  local_20[7] = '\0';
  local_20[8] = '\0';
  local_20[9] = '\0';
  local_20[10] = '\0';
  local_20[0xb] = '\0';
  local_20[0xc] = '\0';
  local_20[0xd] = '\0';
  local_20[0xe] = '\0';
  local_20[0xf] = '\0';
  if (pcVar4 == (char *)0x0) {
    pQVar5 = (QMetaObject *)(**(code **)*param_1)(param_1);
    uVar6 = QMetaObject::className(pQVar5);
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = &DAT_0042b347;
      puVar8 = &DAT_0042b347;
    }
    else {
      puVar8 = &DAT_0043998a;
    }
    pcVar4 = "QObject::%s: Parentheses expected, %s %s::%s%s%s";
  }
  else {
    pQVar5 = (QMetaObject *)(**(code **)*param_1)(param_1);
    uVar6 = QMetaObject::className(pQVar5);
    if (pbVar9 == (byte *)0x0) {
      pbVar9 = &DAT_0042b347;
      puVar8 = &DAT_0042b347;
    }
    else {
      puVar8 = &DAT_0043998a;
    }
    pcVar4 = "QObject::%s: No such %s %s::%s%s%s";
  }
  QMessageLogger::warning(local_20,pcVar4,param_3,pcVar10,uVar6,param_2 + 1,puVar8,pbVar9);
  return;
}

