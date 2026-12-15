// 功能：功能未能确认；可见对 typeName、qstrcmp 的调用。
// rea decompile_all
// name: QMetaMethod::invokeOnGadget
// address: 0x2d17b0
// body: available
// range: 0x2d17b0-0x2d19ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaMethod::invokeOnGadget(void*, QGenericReturnArgument, QGenericArgument, QGenericArgument,
   QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument, QGenericArgument,
   QGenericArgument, QGenericArgument, QGenericArgument) const */

undefined8
QMetaMethod::invokeOnGadget
          (QMetaMethod *param_1,long param_2,long param_3,QMetaObject *param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17,
          undefined8 param_18,undefined8 param_19,undefined8 param_20,undefined8 param_21,
          undefined8 param_22,undefined8 param_23,undefined8 param_24)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *extraout_x1;
  long lVar5;
  QMetaObject *local_b0 [11];
  long local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_2 != 0) && (*(long *)param_1 != 0)) {
    if (param_3 != 0) {
      pcVar4 = (char *)typeName(param_1);
      iVar1 = qstrcmp((char *)param_4,pcVar4);
      if (iVar1 != 0) {
        QMetaObject::normalizedType(param_4,extraout_x1);
                    /* try { // try from 002d18c4 to 002d18ef has its CatchHandler @ 002d19f0 */
        iVar1 = qstrcmp((char *)(local_58 + *(long *)(local_58 + 0x10)),pcVar4);
        if ((iVar1 != 0) &&
           ((iVar1 = returnType(param_1), iVar1 == 0 ||
            (iVar2 = QMetaType::type((QByteArray *)&local_58), iVar1 != iVar2)))) {
          FUN_00198484((QByteArray *)&local_58);
          return 0;
        }
        FUN_00198484((QByteArray *)&local_58);
      }
    }
    local_b0[4] = (QMetaObject *)param_12;
    local_b0[5] = (QMetaObject *)param_14;
    local_b0[6] = (QMetaObject *)param_16;
    local_b0[7] = (QMetaObject *)param_18;
    local_b0[8] = (QMetaObject *)param_20;
    local_b0[2] = (QMetaObject *)param_8;
    local_b0[3] = (QMetaObject *)param_10;
    local_b0[9] = (QMetaObject *)param_22;
    local_b0[1] = (QMetaObject *)param_6;
    lVar5 = 1;
    local_b0[10] = (QMetaObject *)param_24;
    local_b0[0] = param_4;
    do {
      iVar1 = FUN_001b3718(local_b0[lVar5]);
      if (iVar1 == 0) break;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0xb);
    iVar1 = FUN_002d31ac(param_1);
    if (iVar1 < (int)lVar5) {
      local_40 = param_9;
      local_38 = param_11;
      local_30 = param_13;
      local_28 = param_15;
      local_20 = param_17;
      local_18 = param_19;
      local_10 = param_21;
      local_8 = param_23;
      local_58 = param_3;
      uStack_50 = param_5;
      local_48 = param_7;
      uVar3 = FUN_002d31fc(param_1);
      if (*(code **)(*(long *)param_1 + 0x18) != (code *)0x0) {
        (**(code **)(*(long *)param_1 + 0x18))(param_2,0,uVar3,&local_58);
        return 1;
      }
    }
  }
  return 0;
}

