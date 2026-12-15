// 功能：功能未能确认；可见对 QQmlValueTypeProvider::createValueType、QV4::ExecutionEngine::fromVariant 的调用。
// rea decompile_all
// name: FUN_0032967c
// address: 0x32967c
// body: available
// range: 0x32967c-0x32989b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032967c(undefined8 param_1,undefined8 param_2,undefined8 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  ExecutionEngine *pEVar4;
  undefined8 uVar3;
  void **ppvVar5;
  QString *pQVar6;
  QString *this;
  QString *local_a8;
  ExecutionEngine *local_a0;
  undefined8 uStack_98;
  QString aQStack_90 [16];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  this = (QString *)&local_80;
  FUN_001c0778(&local_a0,param_1);
  pEVar4 = local_a0;
  if (param_4 == 0) {
    iVar2 = FUN_0030f894();
    ppvVar5 = (void **)0x0;
    pQVar6 = this;
LAB_003296bc:
    QQmlValueTypeProvider::createValueType(iVar2,0x51,ppvVar5);
    this = pQVar6;
LAB_00329844:
    uVar3 = QV4::ExecutionEngine::fromVariant(pEVar4,(QVariant *)this);
  }
  else {
    if (param_4 != 1) {
      if (param_4 != 0x10) goto LAB_00329850;
      local_80 = FUN_00212568(param_3);
      local_78 = FUN_00212568(param_3 + 1);
      local_70 = FUN_00212568(param_3 + 2);
      local_68 = FUN_00212568(param_3 + 3);
      local_60 = FUN_00212568(param_3 + 4);
      local_58 = FUN_00212568(param_3 + 5);
      local_50 = FUN_00212568(param_3 + 6);
      local_48 = FUN_00212568(param_3 + 7);
      local_40 = FUN_00212568(param_3 + 8);
      local_38 = FUN_00212568(param_3 + 9);
      local_30 = FUN_00212568(param_3 + 10);
      local_28 = FUN_00212568(param_3 + 0xb);
      local_20 = FUN_00212568(param_3 + 0xc);
      local_18 = FUN_00212568(param_3 + 0xd);
      local_10 = FUN_00212568(param_3 + 0xe);
      local_8 = FUN_00212568(param_3 + 0xf);
      pEVar4 = local_a0;
      pQVar6 = aQStack_90;
      local_a8 = this;
      iVar2 = FUN_0030f894();
      ppvVar5 = (void **)0x1;
      goto LAB_003296bc;
    }
    cVar1 = FUN_00212538(param_3);
    if (cVar1 == '\0') {
LAB_00329850:
      pEVar4 = local_a0;
      FUN_001be5a8(this,"Qt.matrix4x4(): Invalid arguments",0xffffffff);
      uVar3 = QV4::ExecutionEngine::throwError(pEVar4,this);
      FUN_001be5ec(this);
      goto LAB_00329880;
    }
    local_a8 = (QString *)((ulong)local_a8 & 0xffffffffffffff00);
    uVar3 = FUN_0030f894();
    QQmlValueTypeProvider::createVariantFromJsObject(this,uVar3,0x51,*param_3,local_a0,&local_a8);
    pEVar4 = local_a0;
    if ((char)local_a8 != '\0') {
      goto LAB_00329844;
    }
    FUN_001be5a8(aQStack_90,"Qt.matrix4x4(): Invalid argument: not a valid matrix4x4 values array",
                 0xffffffff);
    uVar3 = QV4::ExecutionEngine::throwError(pEVar4,aQStack_90);
    FUN_001be5ec(aQStack_90);
  }
  QVariant::~QVariant((QVariant *)this);
LAB_00329880:
  *(undefined8 *)(local_a0 + 8) = uStack_98;
  return uVar3;
}

