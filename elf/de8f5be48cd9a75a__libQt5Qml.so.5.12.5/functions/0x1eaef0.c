// 功能：功能未能确认；可见对 enterContext、leaveContext 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::defineFunction
// address: 0x1eaef0
// body: available
// range: 0x1eaef0-0x1eb5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::defineFunction(QString const&, QQmlJS::AST::Node*,
   QQmlJS::AST::FormalParameterList*, QQmlJS::AST::StatementList*) */

undefined4 __thiscall
QV4::Compiler::Codegen::defineFunction
          (Codegen *this,QString *param_1,Node *param_2,FormalParameterList *param_3,
          StatementList *param_4)

{
  Codegen *pCVar1;
  byte bVar2;
  Codegen CVar3;
  Codegen CVar4;
  Codegen CVar5;
  Codegen CVar6;
  bool bVar7;
  Codegen CVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  QChar *pQVar19;
  undefined8 *puVar20;
  Codegen CVar21;
  long lVar22;
  code *pcVar23;
  long *plVar24;
  PatternElement *pPVar25;
  long lVar26;
  undefined8 uVar27;
  long lVar28;
  undefined1 auVar29 [16];
  undefined1 auStack_c8 [8];
  QArrayData *local_c0;
  QArrayData *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  char local_98;
  undefined4 local_94;
  Reference aRStack_80 [40];
  undefined1 auStack_58 [24];
  undefined1 local_40 [16];
  undefined8 local_30;
  char *pcStack_28;
  undefined1 auStack_18 [16];
  byte local_8;
  
  enterContext(this,param_2);
  if (-1 < *(int *)(*(long *)(this + 0x48) + 0x1c)) {
    uVar10 = leaveContext(this);
    return uVar10;
  }
  if (*(int *)(*(long *)param_1 + 4) == 0) {
    param_1 = (QString *)(*(long *)(this + 0x18) + -0x38);
  }
  QString::operator=((QString *)(*(long *)(this + 0x48) + 8),param_1);
  pCVar1 = this + 0x48;
  FUN_001eded8(*(long *)(this + 0x38) + 8,pCVar1);
  lVar26 = *(long *)(this + 0x38);
  iVar11 = FUN_001c02bc(lVar26 + 8);
  lVar22 = *(long *)(this + 0x48);
  *(int *)(lVar22 + 0x1c) = iVar11 + -1;
  uVar15 = *(undefined8 *)(this + 0x50);
  uVar16 = *(undefined8 *)(this + 0x88);
  iVar11 = *(int *)(lVar22 + 0xd4);
  *(long *)(this + 0x50) = lVar22;
  *(undefined8 *)(this + 0x88) = 0;
  if (iVar11 == 0 || iVar11 == 6) {
    FUN_001eded8(lVar26 + 0x10,pCVar1);
    iVar11 = FUN_001c02bc(*(long *)(this + 0x38) + 0x10);
    *(int *)(*(long *)(this + 0x48) + 0x20) = iVar11 + -1;
  }
  lVar22 = *(long *)(this + 0x48);
  local_98 = *(char *)(*(long *)(this + 0x38) + 0x4c);
  if (local_98 != '\0') {
    *(undefined1 *)(lVar22 + 0xae) = 1;
  }
  if ((((param_4 == (StatementList *)0x0) || (lVar26 = *(long *)(param_4 + 0x10), lVar26 == 0)) ||
      (*(int *)(lVar26 + 8) != 0x16)) || (*(long *)(lVar26 + 0x10) == 0)) {
    bVar7 = false;
  }
  else {
    bVar7 = *(int *)(*(long *)(lVar26 + 0x10) + 8) == 0x20;
  }
  *(bool *)(lVar22 + 0xad) = bVar7;
  local_a0 = *(undefined4 *)(lVar22 + 0x10);
  local_c0 = (QArrayData *)&QArrayData::shared_null;
  local_b8 = (QArrayData *)&QArrayData::shared_null;
  local_94 = 0xffffffff;
  uVar17 = *(undefined8 *)(this + 0x68);
  uStack_9c = 0;
  local_b0 = 0;
  local_a8 = 0;
  pcVar23 = *(code **)(*(long *)param_2 + 0x58);
  *(QArrayData ***)(this + 0x68) = &local_c0;
  local_40 = (*pcVar23)(param_2);
  FUN_001d1794(&local_c0,(Reference *)local_40);
  uVar18 = *(undefined8 *)(this + 0x70);
  CVar3 = this[0x7d];
  *(undefined8 *)(this + 0x70) = 0;
  CVar8 = (Codegen)FUN_001e0f94(*(undefined8 *)(this + 0x38),param_4);
  this[0x7d] = CVar8;
  iVar11 = FUN_001c02bc(*(long *)(this + 0x48) + 0x40);
  FUN_001d17c0(*(undefined8 *)(this + 0x68),iVar11 + 6);
  CVar8 = this[0x7c];
  this[0x7c] = (Codegen)0x0;
  bVar2 = ~(byte)(0x4dL >> ((ulong)*(uint *)(*(long *)(this + 0x48) + 0xd4) & 0x3f)) & 1;
  CVar4 = this[0x7a];
  if (6 < *(uint *)(*(long *)(this + 0x48) + 0xd4)) {
    bVar2 = 1;
  }
  this[0x7a] = (Codegen)(bVar2 ^ 1);
  uVar12 = FUN_001d17a0(*(undefined8 *)(this + 0x68));
  uVar10 = *(undefined4 *)(this + 0x40);
  *(undefined4 *)(this + 0x40) = uVar12;
  if ((**(long **)(this + 0x48) == 0) && (*(char *)((long)*(long **)(this + 0x48) + 0xaf) != '\0'))
  {
    FUN_001eded8(*(long *)(this + 0x38) + 0x10,pCVar1);
    iVar11 = FUN_001c02bc(*(long *)(this + 0x38) + 0x10);
    *(int *)(*(long *)(this + 0x48) + 0x20) = iVar11 + -1;
  }
  plVar24 = *(long **)(this + 0x48);
  do {
    CVar21 = (Codegen)0x0;
    if (*(char *)((long)plVar24 + 0xa7) == '\0') goto LAB_001eb184;
    if (*(int *)((long)plVar24 + 0xd4) == 1) {
      CVar21 = (Codegen)(*(byte *)((long)plVar24 + 0xa9) ^ 1);
      goto LAB_001eb184;
    }
  } while ((*(int *)((long)plVar24 + 0xd4) == 4) &&
          (plVar24 = (long *)*plVar24, plVar24 != (long *)0x0));
  CVar21 = (Codegen)0x0;
LAB_001eb184:
  CVar5 = this[0x7e];
  lVar22 = *(long *)(this + 0x68);
  this[0x7e] = CVar21;
  iVar11 = 0;
  uVar12 = *(undefined4 *)(lVar22 + 0x1c);
  FUN_001dba8c(*(long **)(this + 0x48),this);
  CVar21 = this[0x7c];
  this[0x7c] = (Codegen)0x1;
  CVar6 = this[0x7e];
  this[0x7e] = (Codegen)0x0;
LAB_001eb1cc:
  if ((param_3 == (FormalParameterList *)0x0) ||
     (pPVar25 = *(PatternElement **)(param_3 + 0x10), pPVar25 == (PatternElement *)0x0))
  goto LAB_001eb2b0;
  QStringRef::toString();
  local_40._0_8_ = 0;
  local_40._8_8_ = 0;
  referenceForName((QString *)this,SUB81(auStack_c8,0),(SourceLocation *)0x1);
  FUN_001be5ec(auStack_c8);
  if (*(int *)(pPVar25 + 0x40) == 4) {
    local_40._0_4_ = iVar11;
    FUN_001d1be4(*(undefined8 *)(this + 0x68),0xea,(Reference *)local_40,0xffffffff);
    Reference::storeConsumeAccumulator();
    FUN_001be5ec(auStack_18);
LAB_001eb248:
    iVar11 = iVar11 + 1;
    param_3 = *(FormalParameterList **)(param_3 + 0x18);
    FUN_001be5ec(auStack_58);
    goto LAB_001eb1cc;
  }
  if (((*(long *)(pPVar25 + 0x30) == 0) && (*(long *)(pPVar25 + 0x38) == 0)) ||
     (initializeAndDestructureBindingElement(this,pPVar25,aRStack_80,false),
     this[0x91] == (Codegen)0x0)) goto LAB_001eb248;
  FUN_001be5ec(auStack_58);
LAB_001eb2b0:
  this[0x7e] = CVar6;
  this[0x7c] = CVar21;
  if (*(char *)(*(long *)(this + 0x48) + 0xa9) != '\0') {
    local_40._0_8_ = local_40._0_8_ & 0xffffffffffffff00;
    FUN_001d1be4(*(undefined8 *)(this + 0x68),0xec,(Reference *)local_40,0xffffffff);
  }
  statementList(this,param_4);
  if (this[0x91] != (Codegen)0x0) goto LAB_001eb4dc;
  uVar27 = *(undefined8 *)(this + 0x68);
  auVar29 = (**(code **)(*(long *)param_2 + 0x60))(param_2);
  local_40 = auVar29;
  FUN_001d1794(uVar27,(Reference *)local_40);
  FUN_001db03c(*(undefined8 *)(this + 0x48),this);
  if (*(long *)(this + 0x70) == 0) {
    if (this[0x7d] == (Codegen)0x0) goto LAB_001eb338;
  }
  else {
    FUN_001ecba4();
LAB_001eb338:
    if ((*(long *)(this + 0x70) == 0) && (this[0x7a] == (Codegen)0x0)) {
      FUN_001ebe54((Reference *)local_40,this,10);
      local_40._8_8_ = 0;
      local_8 = local_8 | 2;
      Reference::loadInAccumulator((Reference *)local_40);
      FUN_001be5ec(auStack_18);
    }
    else {
      local_40._0_4_ = *(undefined4 *)(this + 0x40);
      FUN_001dc078(*(undefined8 *)(this + 0x68),(Reference *)local_40);
    }
    local_40._0_8_ = local_40._0_8_ & 0xffffffffffffff00;
    FUN_001d1be4(*(undefined8 *)(this + 0x68),2,(Reference *)local_40,0xffffffff);
  }
  FUN_001d1ab0(*(undefined8 *)(this + 0x68),*(undefined8 *)(this + 0x48));
  *(undefined4 *)(*(long *)(this + 0x48) + 0x18) = *(undefined4 *)(*(long *)(this + 0x68) + 0x18);
  if ((DAT_00403868 & 1) == 0) {
    iVar11 = __cxa_guard_acquire(&DAT_00403868);
    if (iVar11 != 0) {
      DAT_00403870 = qEnvironmentVariableIsSet("QV4_SHOW_BYTECODE");
      __cxa_guard_release(&DAT_00403868);
    }
  }
  if (DAT_00403870 != '\0') {
    local_40._0_8_ = 2;
    local_40._8_8_ = 0;
    local_30 = 0;
    pcStack_28 = "default";
    QMessageLogger::debug();
    pQVar19 = (QChar *)FUN_001b8980((QDebug *)aRStack_80,"=== Bytecode for");
    QDebug::putString(pQVar19,*(long *)(*(long *)(this + 0x48) + 8) +
                              *(long *)(*(long *)(*(long *)(this + 0x48) + 8) + 0x10));
    uVar27 = FUN_001b8924(pQVar19);
    uVar27 = FUN_001b8980(uVar27,"strict mode");
    uVar27 = FUN_001df6c4(uVar27,*(undefined1 *)(*(long *)(this + 0x48) + 0xa7));
    puVar20 = (undefined8 *)FUN_001b8980(uVar27,"register count");
    QTextStream::operator<<((QTextStream *)*puVar20,*(int *)(*(long *)(this + 0x48) + 0x18));
    uVar27 = FUN_001b8924(puVar20);
    uVar27 = FUN_001b8980(uVar27,"implicit return");
    FUN_001df6c4(uVar27,this[0x7a]);
    QDebug::~QDebug((QDebug *)aRStack_80);
    lVar28 = *(long *)(this + 0x48);
    uVar13 = FUN_001c02bc(lVar28 + 0x48);
    uVar14 = FUN_001c02bc(lVar28 + 0x40);
    lVar26 = *(long *)(lVar28 + 0x80);
    FUN_001f77c4(lVar26 + *(long *)(lVar26 + 0x10),*(undefined4 *)(lVar26 + 4),uVar13,uVar14,
                 *(undefined4 *)(lVar28 + 0x10),lVar28 + 0x88);
    local_40._0_8_ = 2;
    local_40._8_8_ = 0;
    local_30 = 0;
    pcStack_28 = "default";
    QMessageLogger::debug();
    QDebug::~QDebug((QDebug *)aRStack_80);
  }
LAB_001eb4dc:
  *(undefined4 *)(this + 0x40) = uVar10;
  this[0x7a] = CVar4;
  this[0x7c] = CVar8;
  *(undefined8 *)(this + 0x68) = uVar17;
  operator_delete(*(void **)(this + 0x70));
  *(undefined8 *)(this + 0x70) = uVar18;
  *(undefined8 *)(this + 0x88) = uVar16;
  this[0x7d] = CVar3;
  *(undefined8 *)(this + 0x50) = uVar15;
  uVar10 = leaveContext(this);
  *(undefined4 *)(lVar22 + 0x1c) = uVar12;
  this[0x7e] = CVar5;
  cVar9 = FUN_001b88e8(local_b8);
  if (cVar9 == '\0') {
    QArrayData::deallocate(local_b8,4,8);
  }
  cVar9 = FUN_001b88e8(local_c0);
  if (cVar9 == '\0') {
    QArrayData::deallocate(local_c0,0x2c,8);
  }
  return uVar10;
}

