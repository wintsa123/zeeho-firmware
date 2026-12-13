// 功能：功能未能确认；可见对 QByteArray::toULongLong、QString::toULongLong 的调用。
// rea decompile_all
// name: FUN_002eff7c
// address: 0x2eff7c
// body: available
// range: 0x2eff7c-0x2f019f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002eff7c(QByteArray *param_1,bool *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  double dVar7;
  QMetaType aQStack_50 [80];
  
  *param_2 = true;
  uVar1 = *(uint *)(param_1 + 8) & 0x3fffffff;
  if (uVar1 == 0xc) {
    puVar6 = (undefined8 *)QByteArray::toULongLong(param_1,param_2,10);
    return puVar6;
  }
  if (uVar1 < 0xd) {
    if (uVar1 == 4) goto LAB_002f00b0;
    if (uVar1 < 5) {
      if (uVar1 == 2) goto LAB_002f00b0;
      if (2 < uVar1) {
LAB_002f00cc:
        puVar6 = (undefined8 *)FUN_002ef418(param_1);
        return puVar6;
      }
      if (uVar1 == 1) {
        return (undefined8 *)(ulong)(byte)*param_1;
      }
    }
    else {
      if (uVar1 == 6) goto LAB_002f00b0;
      if (uVar1 < 6) goto LAB_002f00cc;
      if (uVar1 == 7) {
        return (undefined8 *)(ulong)*(ushort *)param_1;
      }
      if (uVar1 == 10) {
        puVar6 = (undefined8 *)QString::toULongLong((QString *)param_1,param_2,10);
        return puVar6;
      }
    }
  }
  else if (uVar1 < 0x26) {
    if (0x22 < uVar1) goto LAB_002f00cc;
    if (0x1f < uVar1) goto LAB_002f00b0;
  }
  else {
    if (uVar1 == 0x28) goto LAB_002f00b0;
    if (uVar1 < 0x29) {
      bVar2 = uVar1 == 0x26;
    }
    else {
      if (uVar1 != 0x2d) {
        if (uVar1 == 0x35) {
          if (*(int *)(**(long **)param_1 + 0x10) == 0x202) {
            dVar7 = (double)FUN_002efeb8();
            return (undefined8 *)(long)dVar7;
          }
          if (*(int *)(**(long **)param_1 + 0x10) != 0) {
            return (undefined8 *)0x0;
          }
          goto LAB_002f00b0;
        }
        goto LAB_002effd0;
      }
      iVar3 = QJsonValue::type((QJsonValue *)**(undefined8 **)param_1);
      bVar2 = iVar3 == 2;
    }
    if (bVar2) {
LAB_002f00b0:
      puVar6 = (undefined8 *)FUN_002ef4cc(param_1);
      return puVar6;
    }
  }
LAB_002effd0:
  QMetaType::QMetaType(aQStack_50,*(uint *)(param_1 + 8) & 0x3fffffff);
                    /* try { // try from 002effe8 to 002effeb has its CatchHandler @ 002f01a0 */
  uVar5 = FUN_002fa78c(aQStack_50);
  if ((uVar5 & 0x10) == 0) {
switchD_002f0108_caseD_3:
    *param_2 = false;
    puVar6 = (undefined8 *)0x0;
  }
  else {
                    /* try { // try from 002f00e4 to 002f00e7 has its CatchHandler @ 002f01a0 */
    uVar4 = FUN_002fa778(aQStack_50);
    switch(uVar4) {
    case 1:
      if (((byte)param_1[0xb] >> 6 & 1) == 0) {
        puVar6 = (undefined8 *)(ulong)(byte)*param_1;
      }
      else {
        puVar6 = (undefined8 *)(ulong)*(byte *)**(undefined8 **)param_1;
      }
      break;
    case 2:
      if (((byte)param_1[0xb] >> 6 & 1) == 0) {
        puVar6 = (undefined8 *)(ulong)*(ushort *)param_1;
      }
      else {
        puVar6 = (undefined8 *)(ulong)*(ushort *)**(undefined8 **)param_1;
      }
      break;
    default:
      goto switchD_002f0108_caseD_3;
    case 4:
      if (((byte)param_1[0xb] >> 6 & 1) == 0) {
        puVar6 = (undefined8 *)(ulong)*(uint *)param_1;
      }
      else {
        puVar6 = (undefined8 *)(ulong)*(uint *)**(undefined8 **)param_1;
      }
      break;
    case 8:
      puVar6 = *(undefined8 **)param_1;
      if (((byte)param_1[0xb] >> 6 & 1) != 0) {
        puVar6 = *(undefined8 **)*puVar6;
      }
    }
  }
  FUN_002d87d0(aQStack_50);
  return puVar6;
}

