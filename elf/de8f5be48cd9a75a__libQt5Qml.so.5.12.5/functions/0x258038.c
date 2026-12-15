// 功能：功能未能确认；可见对 QQmlMetaObject::methodReturnType、QV4::ExecutionEngine::throwError 的调用。
// rea decompile_all
// name: FUN_00258038
// address: 0x258038
// body: available
// range: 0x258038-0x25821b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00258038(QQmlMetaObject *param_1,QQmlPropertyData *param_2,ExecutionEngine *param_3,long param_4
            ,undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  QString *pQVar4;
  undefined8 *local_78;
  QString aQStack_70 [8];
  QString aQStack_68 [16];
  QString aQStack_58 [16];
  QString *local_48;
  QString *pQStack_40;
  QString *local_38;
  QString **local_30;
  QString *apQStack_28 [5];
  
  local_78 = &QArrayData::shared_null;
  iVar1 = QQmlMetaObject::methodReturnType(param_1,param_2,(QByteArray *)&local_78);
  if (iVar1 == 0) {
    FUN_001d5efc(aQStack_58,"Unknown method return type: ");
    FUN_00259ae0(&local_48,(QByteArray *)&local_78);
    local_38 = aQStack_58;
    local_30 = &local_48;
    FUN_0025b768(aQStack_68,&local_38);
    uVar2 = QV4::ExecutionEngine::throwError(param_3,aQStack_68);
    FUN_001be5ec(aQStack_68);
    goto LAB_002580d0;
  }
  if ((*(uint *)param_2 >> 0x16 & 1) == 0) {
    uVar2 = FUN_002573e8(param_1,(long)*(short *)(param_2 + 4),iVar1,0,0,param_3,param_4,param_5);
    goto LAB_002580d0;
  }
  local_30 = apQStack_28;
  local_38 = (QString *)0x9;
  if ((*(uint *)param_2 >> 0x1d & 1) == 0) {
    piVar3 = (int *)QQmlMetaObject::methodParameterTypes
                              (param_1,(int)*(short *)(param_2 + 4),(QVarLengthArray *)&local_38,
                               (QByteArray *)&local_78);
  }
  else {
    piVar3 = (int *)FUN_002f8b7c(param_1);
  }
  if (piVar3 == (int *)0x0) {
    FUN_001d5efc(aQStack_68,"Unknown method parameter type: ");
    FUN_00259ae0(aQStack_58,(QByteArray *)&local_78);
    pQVar4 = aQStack_70;
    local_48 = aQStack_68;
    pQStack_40 = aQStack_58;
    FUN_0025b768(pQVar4,&local_48);
LAB_00258168:
    uVar2 = QV4::ExecutionEngine::throwError(param_3,pQVar4);
    FUN_001be5ec(pQVar4);
  }
  else {
    if ((int)*(undefined8 *)(param_4 + 0x28) < *piVar3) {
      FUN_001d5efc(&local_48,"Insufficient arguments");
      pQVar4 = aQStack_58;
      FUN_00259bfc(pQVar4,local_48,pQStack_40);
      goto LAB_00258168;
    }
    uVar2 = FUN_002573e8(param_1,(long)*(short *)(param_2 + 4),iVar1,*piVar3,piVar3 + 1,param_3,
                         param_4,param_5);
  }
  FUN_0025a128((QVarLengthArray *)&local_38);
LAB_002580d0:
  FUN_001b9960((QByteArray *)&local_78);
  return uVar2;
}

