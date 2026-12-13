// 功能：功能未能确认；可见对 QMetaObject::method、QMetaMethod::methodType 的调用。
// rea decompile_all
// name: QV4::QObjectWrapper::method_disconnect
// address: 0x253a70
// body: available
// range: 0x253a70-0x253c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::method_disconnect(QV4::FunctionObject const*, QV4::Value const*, QV4::Value
   const*, int) */

undefined8
QV4::QObjectWrapper::method_disconnect
          (FunctionObject *param_1,Value *param_2,Value *param_3,int param_4)

{
  undefined1 auVar1 [16];
  ExecutionEngine *this;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  QObject *pQVar6;
  FunctionObject *pFVar7;
  int iVar8;
  Value *pVVar9;
  undefined1 auVar10 [12];
  undefined8 *local_58;
  long *local_50;
  ExecutionEngine *local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  long *local_18;
  undefined8 local_10;
  undefined1 *local_8;
  
  FUN_001c0778(&local_48,param_1);
  auVar1._8_8_ = local_28._8_8_;
  auVar1._0_8_ = local_28._0_8_;
  if (param_4 == 0) {
    pcVar4 = "Function.prototype.disconnect: no arguments given";
  }
  else {
    auVar10 = FUN_002532cc(param_2);
    auVar1._8_8_ = local_28._8_8_;
    auVar1._0_8_ = local_28._0_8_;
    iVar8 = auVar10._8_4_;
    pQVar6 = auVar10._0_8_;
    if (iVar8 == -1) goto LAB_00253af4;
    if (pQVar6 == (QObject *)0x0) {
      pcVar4 = "Function.prototype.disconnect: cannot disconnect from deleted QObject";
      goto LAB_00253abc;
    }
    local_28 = auVar1;
    if (-1 < iVar8) {
      iVar3 = (*(code *)**(undefined8 **)pQVar6)();
      local_28 = QMetaObject::method(iVar3);
      iVar3 = QMetaMethod::methodType();
      if (iVar3 == 1) {
        local_58 = *(undefined8 **)(local_48 + 8);
        *(undefined8 **)(local_48 + 8) = local_58 + 1;
        *local_58 = 0;
        local_28._0_8_ = 0;
        FUN_00214bc4(&local_50,&local_48,(QString *)local_28);
        if (param_4 == 1) {
          pVVar9 = param_3;
LAB_00253b90:
          FUN_0025a144(&local_58,pVVar9);
        }
        else if (1 < param_4) {
          pVVar9 = param_3 + 8;
          *local_50 = *(long *)param_3;
          goto LAB_00253b90;
        }
        pFVar7 = (FunctionObject *)FUN_00223790(&local_58);
        auVar1._8_8_ = local_28._8_8_;
        auVar1._0_8_ = local_28._0_8_;
        if (pFVar7 == (FunctionObject *)0x0) {
          pcVar4 = "Function.prototype.disconnect: target is not a function";
        }
        else {
          if ((*local_50 == 0) ||
             (cVar2 = FUN_00212538(), auVar1._8_8_ = local_28._8_8_, auVar1._0_8_ = local_28._0_8_,
             cVar2 != '\0')) {
            local_38 = QObjectMethod::extractQtMethod(pFVar7);
            local_10 = local_38._0_8_;
            uVar5 = 0;
            local_28._0_8_ = local_48;
            local_28._8_8_ = local_58;
            local_8 = local_38 + 8;
            local_18 = local_50;
            QObjectPrivate::disconnect(pQVar6,iVar8,(void **)local_28);
            goto LAB_00253c34;
          }
          pcVar4 = "Function.prototype.disconnect: target this is not an object";
        }
        goto LAB_00253abc;
      }
    }
LAB_00253af4:
    pcVar4 = "Function.prototype.disconnect: this object is not a signal";
    auVar1 = local_28;
  }
LAB_00253abc:
  this = local_48;
  local_28 = auVar1;
  FUN_001be5a8((QString *)local_28,pcVar4,0xffffffff);
  uVar5 = ExecutionEngine::throwError(this,(QString *)local_28);
  FUN_001be5ec((QString *)local_28);
LAB_00253c34:
  *(undefined8 *)(local_48 + 8) = uStack_40;
  return uVar5;
}

