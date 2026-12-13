// 功能：功能未能确认；可见对 QMetaObject::constructor、QMetaMethod::methodSignature 的调用。
// rea decompile_all
// name: QV4::QMetaObjectWrapper::callOverloadedConstructor
// address: 0x258248
// body: available
// range: 0x258248-0x258503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QMetaObjectWrapper::callOverloadedConstructor(QV4::ExecutionEngine*, QV4::CallData*) const
    */

undefined8 __thiscall
QV4::QMetaObjectWrapper::callOverloadedConstructor
          (QMetaObjectWrapper *this,ExecutionEngine *param_1,CallData *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  undefined1 auVar16 [16];
  QString aQStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  ulong local_88 [2];
  undefined1 auStack_78 [16];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 *local_38;
  undefined1 *local_30;
  undefined1 auStack_28 [40];
  
  iVar15 = 0x7fffffff;
  iVar14 = 0x7fffffff;
  lVar13 = 0;
  iVar2 = *(int *)(*(long *)this + 0x50);
  iVar12 = *(int *)(param_2 + 0x28);
  local_88[0] = *(ulong *)(*(long *)this + 0x40) | 2;
  local_88[1] = 0;
  FUN_00259f00(&local_58);
  puVar11 = *(undefined8 **)(param_1 + 8);
  *(undefined8 **)(param_1 + 8) = puVar11 + 1;
  *puVar11 = 0;
  do {
    if (iVar2 <= (int)lVar13) {
LAB_002583d8:
      if (local_58._4_2_ == -1) {
        FUN_001d5efc(&local_38,"Unable to determine callable overload.  Candidates are:");
        FUN_00259bfc(aQStack_a0,local_38,local_30);
        for (iVar12 = 0; iVar12 < iVar2; iVar12 = iVar12 + 1) {
          FUN_001d5efc(auStack_78,&DAT_0038f36e);
          auVar16 = QMetaObject::constructor((int)*(undefined8 *)(*(long *)this + 0x40));
          local_68 = auVar16;
          QMetaMethod::methodSignature();
          FUN_00259b78(auStack_90,auStack_98);
          local_38 = auStack_78;
          local_30 = auStack_90;
          FUN_001cc374(aQStack_a0,&local_38);
          FUN_001be5ec(auStack_90);
          FUN_001b9960(auStack_98);
        }
        uVar6 = ExecutionEngine::throwError(param_1,aQStack_a0);
        FUN_001be5ec(aQStack_a0);
      }
      else {
        uVar6 = FUN_00258038(local_88,&local_58,param_1,param_2,9);
      }
      *(undefined8 **)(param_1 + 8) = puVar11;
      return uVar6;
    }
    local_38 = (undefined1 *)0x9;
    puVar1 = (undefined8 *)(*(long *)(*(long *)this + 0x48) + lVar13 * 0x20);
    local_30 = auStack_28;
    if ((*(uint *)(*(long *)(*(long *)this + 0x48) + lVar13 * 0x20) >> 0x16 & 1) == 0) {
      piVar7 = (int *)0x0;
      iVar10 = 0;
LAB_00258320:
      if ((iVar10 <= iVar12) && (iVar3 = iVar12 - iVar10, iVar3 <= iVar14)) {
        iVar9 = 0;
        for (lVar8 = 0; (int)lVar8 < iVar10; lVar8 = lVar8 + 1) {
          iVar4 = piVar7[lVar8];
          *puVar11 = *(undefined8 *)(param_2 + lVar8 * 8 + 0x30);
          iVar4 = FUN_00253dc0(puVar11,iVar4);
          iVar9 = iVar9 + iVar4;
        }
        if (iVar3 < iVar14 || iVar9 < iVar15) {
          local_58 = *puVar1;
          uStack_50 = puVar1[1];
          local_48 = puVar1[2];
          uStack_40 = puVar1[3];
          iVar14 = iVar3;
          iVar15 = iVar9;
        }
        if (iVar14 == 0 && iVar15 == 0) {
          FUN_0025a128(&local_38);
          goto LAB_002583d8;
        }
      }
    }
    else {
      piVar5 = (int *)FUN_002f8b7c(local_88,(long)*(short *)((long)puVar1 + 4),&local_38,0);
      if (piVar5 != (int *)0x0) {
        piVar7 = piVar5 + 1;
        iVar10 = *piVar5;
        goto LAB_00258320;
      }
    }
    lVar13 = lVar13 + 1;
    FUN_0025a128(&local_38);
  } while( true );
}

