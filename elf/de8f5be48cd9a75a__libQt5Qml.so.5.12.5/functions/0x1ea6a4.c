// 功能：功能未能确认；可见对 QStringRef::toString、StringTableGenerator::registerString 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::visit
// address: 0x1ea6a4
// body: available
// range: 0x1ea6a4-0x1eac93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::visit(QQmlJS::AST::ClassExpression*) */

undefined8 __thiscall QV4::Compiler::Codegen::visit(Codegen *this,ClassExpression *param_1)

{
  undefined4 uVar1;
  Codegen CVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  char *pcVar10;
  QString *pQVar11;
  undefined8 **ppuVar12;
  int iVar13;
  long *plVar14;
  int iVar15;
  code *pcVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  undefined1 auVar20 [16];
  long local_128;
  QString aQStack_118 [8];
  undefined4 local_110;
  undefined4 local_10c;
  undefined8 *local_108;
  undefined8 *puStack_100;
  undefined1 auStack_f8 [56];
  undefined8 local_c0 [5];
  QString aQStack_98 [24];
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_58 [16];
  byte local_48;
  undefined1 local_40 [2] [16];
  undefined1 auStack_18 [16];
  byte local_8;
  
  CVar2 = this[0x7e];
  this[0x7e] = (Codegen)0x0;
  local_10c = 0xffffffff;
  iVar15 = 0;
  local_108 = &QArrayData::shared_null;
  puStack_100 = &QArrayData::shared_null;
  QStringRef::toString();
  local_110 = StringTableGenerator::registerString
                        (*(StringTableGenerator **)(this + 0x60),(QString *)local_40);
  FUN_001be5ec((QString *)local_40);
  lVar7 = *(long *)(this + 0x68);
  uVar1 = *(undefined4 *)(lVar7 + 0x1c);
  FUN_001eea94(auStack_f8,this,param_1);
  lVar17 = *(long *)(param_1 + 0x28);
  local_128 = 0;
  for (; lVar17 != 0; lVar17 = *(long *)(lVar17 + 0x10)) {
    lVar19 = *(long *)(lVar17 + 0x18);
    lVar8 = (**(code **)(**(long **)(lVar19 + 0x38) + 0x40))();
    plVar14 = *(long **)(lVar19 + 0x50);
    lVar9 = FUN_001ec7f0(plVar14);
    if (lVar9 != 0) {
      iVar15 = iVar15 + 1;
    }
    pQVar11 = aQStack_118;
    (**(code **)(*plVar14 + 0x68))(pQVar11,plVar14);
    if (lVar9 == 0) {
      uVar4 = StringTableGenerator::registerString(*(StringTableGenerator **)(this + 0x60),pQVar11);
    }
    else {
      uVar4 = 0xffffffff;
    }
    if (*(int *)(lVar19 + 0x40) == 2) {
      iVar13 = 1;
    }
    else {
      iVar13 = (uint)(*(int *)(lVar19 + 0x40) == 3) << 1;
    }
    local_80 = (undefined8 *)CONCAT44(iVar13,uVar4);
    local_78 = (**(code **)(*(long *)this + 0x6d8))
                         (this,pQVar11,lVar8,*(undefined8 *)(lVar8 + 0x28),
                          *(undefined8 *)(lVar8 + 0x30));
    if (*(char *)(lVar17 + 0xc) == '\0') {
      local_40[0]._0_8_ = &DAT_00385a90;
      cVar3 = operator==(pQVar11,(QString *)local_40);
      FUN_001be5ec((QString *)local_40);
      if (cVar3 == '\0') {
        ppuVar12 = &puStack_100;
        goto LAB_001ea914;
      }
      if (local_128 != 0) {
        pcVar16 = *(code **)(*(long *)this + 0x6e0);
        local_40[0] = (**(code **)(*(long *)param_1 + 0x58))(param_1);
        pcVar10 = "Cannot declare a multiple constructors in a class.";
        iVar15 = 0x32;
LAB_001ea87c:
        local_c0[0] = QString::fromLatin1_helper(pcVar10,iVar15);
        (*pcVar16)(this,(QString *)local_40,local_c0);
        FUN_001be5ec(local_c0);
        goto LAB_001ea8a4;
      }
      if (local_80._4_4_ != 0) {
        pcVar16 = *(code **)(*(long *)this + 0x6e0);
        local_40[0] = (**(code **)(*(long *)param_1 + 0x58))(param_1);
        pcVar10 = "Cannot declare a getter or setter named \'constructor\'.";
        iVar15 = 0x36;
        goto LAB_001ea87c;
      }
      local_10c = local_78;
      FUN_001be5ec(pQVar11);
      local_128 = lVar17;
    }
    else {
      local_40[0]._0_8_ = &DAT_00385a60;
      cVar3 = operator==(pQVar11,(QString *)local_40);
      FUN_001be5ec((QString *)local_40);
      if (cVar3 != '\0') {
        pcVar16 = *(code **)(*(long *)this + 0x6e0);
        local_40[0] = (**(code **)(*(long *)param_1 + 0x58))(param_1);
        pcVar10 = "Cannot declare a static method named \'prototype\'.";
        iVar15 = 0x31;
        goto LAB_001ea87c;
      }
      ppuVar12 = &local_108;
LAB_001ea914:
      FUN_001ee518(ppuVar12,&local_80);
      FUN_001be5ec(pQVar11);
    }
  }
  uVar4 = *(undefined4 *)(*(long *)(*(long *)(this + 0x38) + 0x18) + 4);
  FUN_001ed718((long *)(*(long *)(this + 0x38) + 0x18),&local_110);
  FUN_001ebf78(local_c0,this,0xffffffff,0);
  iVar13 = (int)(QString *)local_40;
  if (*(long **)(param_1 + 0x20) == (long *)0x0) {
    FUN_001ebe54((QString *)local_40,this,10);
    local_40[0]._8_8_ = 0x2000000000000;
    local_8 = local_8 | 2;
    Reference::loadInAccumulator((Reference *)local_40);
    FUN_001be5ec(auStack_18);
    Reference::storeConsumeAccumulator();
  }
  else {
    uVar18 = *(undefined8 *)(this + 0x68);
    local_40[0] = (**(code **)(**(long **)(param_1 + 0x20) + 0x58))();
    FUN_001d1794(uVar18,(QString *)local_40);
    local_80 = &QArrayData::shared_null;
    FUN_001ee2b8((QString *)local_40,this,*(undefined8 *)(param_1 + 0x20),&local_80);
    FUN_001be5ec(&local_80);
    if (this[0x91] != (Codegen)0x0) goto LAB_001eaa70;
    FUN_001ebff0(local_c0);
    Reference::storeOnStack(iVar13);
  }
  FUN_001be5ec(auStack_18);
  uVar5 = 0;
  if (iVar15 != 0) {
    uVar5 = FUN_001d17c0(*(undefined8 *)(this + 0x68),iVar15);
  }
  for (lVar17 = *(long *)(param_1 + 0x28); lVar8 = *(long *)(this + 0x68), lVar17 != 0;
      lVar17 = *(long *)(lVar17 + 0x10)) {
    plVar14 = (long *)FUN_001ec7f0(*(undefined8 *)(*(long *)(lVar17 + 0x18) + 0x50));
    if (plVar14 != (long *)0x0) {
      uVar6 = *(undefined4 *)(lVar8 + 0x1c);
      auVar20 = (**(code **)(*plVar14 + 0x58))();
      local_40[0] = auVar20;
      FUN_001d1794(lVar8,(QString *)local_40);
      local_80 = &QArrayData::shared_null;
      FUN_001ee2b8((QString *)local_40,this,plVar14[4],&local_80);
      FUN_001be5ec(&local_80);
      if (this[0x91] != (Codegen)0x0) {
        FUN_001be5ec(auStack_18);
        *(undefined4 *)(lVar8 + 0x1c) = uVar6;
        goto LAB_001eab50;
      }
      Reference::storeOnStack(iVar13);
      FUN_001be5ec(auStack_18);
      *(undefined4 *)(lVar8 + 0x1c) = uVar6;
    }
  }
  uVar6 = FUN_001ebff0(local_c0);
  local_40[0]._8_4_ = uVar5;
  local_40[0]._0_8_ = CONCAT44(uVar6,uVar4);
  FUN_001d1be4(lVar8,0xf4,(QString *)local_40,0xffffffff);
  if (*(int *)(param_1 + 0x1c) != 0) {
    QStringRef::toString();
    local_40[0]._0_8_ = 0;
    local_40[0]._8_8_ = 0;
    referenceForName((QString *)this,SUB81(aQStack_118,0),(SourceLocation *)0x1);
    FUN_001be5ec(aQStack_118);
    local_48 = local_48 & 0xfb;
    Reference::storeRetainAccumulator();
    FUN_001be5ec(auStack_18);
    FUN_001be5ec(auStack_58);
  }
  FUN_001ebe54((QString *)local_40,this,1);
  FUN_001ec2a0(this,(QString *)local_40);
LAB_001eaa70:
  FUN_001be5ec(auStack_18);
LAB_001eab50:
  pQVar11 = aQStack_98;
LAB_001ea8a4:
  FUN_001be5ec(pQVar11);
  FUN_001eeb24(auStack_f8);
  *(undefined4 *)(lVar7 + 0x1c) = uVar1;
  FUN_001d9c70(&puStack_100);
  FUN_001d9c70(&local_108);
  this[0x7e] = CVar2;
  return 0;
}

