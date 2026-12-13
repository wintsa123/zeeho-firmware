// 功能：功能未能确认；可见对 QMetaObject::method、QMetaMethod::methodType 的调用。
// rea decompile_all
// name: QV4::QObjectWrapper::method_connect
// address: 0x2537d0
// body: available
// range: 0x2537d0-0x253a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::QObjectWrapper::method_connect(QV4::FunctionObject const*, QV4::Value const*, QV4::Value
   const*, int) */

undefined8
QV4::QObjectWrapper::method_connect
          (FunctionObject *param_1,Value *param_2,Value *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ExecutionEngine *this;
  undefined8 uVar4;
  QObject *pQVar5;
  long lVar6;
  undefined4 *puVar7;
  int iVar8;
  Value *pVVar9;
  undefined1 auVar10 [16];
  Value *local_30;
  Value *local_28;
  ExecutionEngine *local_20;
  undefined8 uStack_18;
  undefined1 local_10 [16];
  
  FUN_001c0778(&local_20,param_1);
  if (param_4 == 0) {
    pcVar3 = "Function.prototype.connect: no arguments given";
LAB_00253820:
    this = local_20;
    FUN_001be5a8((Connection *)local_10,pcVar3,0xffffffff);
  }
  else {
    auVar10 = FUN_002532cc(param_2);
    pQVar5 = auVar10._0_8_;
    iVar8 = auVar10._8_4_;
    if (iVar8 < 0) {
      pcVar3 = "Function.prototype.connect: this object is not a signal";
      goto LAB_00253820;
    }
    if (pQVar5 == (QObject *)0x0) {
      pcVar3 = "Function.prototype.connect: cannot connect to deleted QObject";
      goto LAB_00253820;
    }
    iVar2 = (*(code *)**(undefined8 **)pQVar5)();
    local_10 = QMetaObject::method(iVar2);
    iVar2 = QMetaMethod::methodType();
    this = local_20;
    if (iVar2 == 1) {
      local_30 = *(Value **)(local_20 + 8);
      *(Value **)(local_20 + 8) = local_30 + 8;
      *(undefined8 *)local_30 = 0;
      local_10._0_8_ = 0;
      FUN_00214bc4(&local_28,&local_20,(Connection *)local_10);
      if (param_4 == 1) {
        pVVar9 = param_3;
LAB_00253930:
        FUN_0025a144(&local_30,pVVar9);
      }
      else if (1 < param_4) {
        pVVar9 = param_3 + 8;
        *(long *)local_28 = *(long *)param_3;
        goto LAB_00253930;
      }
      lVar6 = FUN_00223790(&local_30);
      if (lVar6 == 0) {
        pcVar3 = "Function.prototype.connect: target is not a function";
      }
      else {
        if ((*(long *)local_28 == 0) || (cVar1 = FUN_00212538(), cVar1 != '\0')) {
          puVar7 = operator_new(0x28);
          *puVar7 = 1;
          *(code **)(puVar7 + 2) = FUN_0025a67c;
          *(undefined8 *)(puVar7 + 4) = 0;
          *(undefined8 *)(puVar7 + 6) = 0;
          puVar7[8] = iVar8;
          PersistentValue::set((PersistentValue *)(puVar7 + 6),local_20,local_28);
          PersistentValue::set((PersistentValue *)(puVar7 + 4),local_20,local_30);
          lVar6 = FUN_001c05e8(pQVar5,0);
          if ((lVar6 != 0) && (lVar6 = *(long *)(lVar6 + 0x78), lVar6 != 0)) {
            for (; iVar2 = *(int *)(lVar6 + 0x1c),
                iVar8 < iVar2 + *(int *)(*(long *)(lVar6 + 0x30) + 4);
                lVar6 = *(long *)(lVar6 + 0x10)) {
              if (iVar2 <= iVar8) {
                iVar8 = (iVar8 - iVar2) + *(int *)(lVar6 + 0x20);
                break;
              }
            }
            QQmlPropertyPrivate::flushSignal(pQVar5,iVar8);
          }
          QObjectPrivate::connect((Connection *)local_10,pQVar5,auVar10._8_8_ & 0xffffffff,puVar7,0)
          ;
          uVar4 = 0;
          QMetaObject::Connection::~Connection((Connection *)local_10);
          goto LAB_0025383c;
        }
        pcVar3 = "Function.prototype.connect: target this is not an object";
      }
      goto LAB_00253820;
    }
    FUN_001be5a8((Connection *)local_10,"Function.prototype.connect: this object is not a signal",
                 0xffffffff);
  }
  uVar4 = ExecutionEngine::throwError(this,(QString *)local_10);
  FUN_001be5ec((Connection *)local_10);
LAB_0025383c:
  *(undefined8 *)(local_20 + 8) = uStack_18;
  return uVar4;
}

