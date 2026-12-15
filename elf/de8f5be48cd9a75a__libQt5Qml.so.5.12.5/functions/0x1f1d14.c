// 功能：IRBuilder：追加 Alias。
// rea decompile_all
// name: QmlIR::IRBuilder::appendAlias
// address: 0x1f1d14
// body: available
// range: 0x1f1d14-0x1f213b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QmlIR::IRBuilder::appendAlias(QQmlJS::AST::UiPublicMember*) */

undefined8 __thiscall QmlIR::IRBuilder::appendAlias(IRBuilder *this,UiPublicMember *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  long *plVar3;
  UiPublicMember UVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  QString *pQVar9;
  long lVar10;
  char *pcVar11;
  QString *pQVar12;
  QString aQStack_58 [8];
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  SourceLocation local_30 [12];
  undefined4 local_24;
  undefined1 local_20 [16];
  undefined8 *local_10;
  undefined8 local_8;
  
  pQVar9 = (QString *)FUN_001f62dc(*(undefined8 *)(this + 0x50));
  UVar4 = param_1[0x49];
  uVar6 = *(uint *)pQVar9;
  *(uint *)pQVar9 = uVar6 & 0x1fffffff;
  if (UVar4 != (UiPublicMember)0x0) {
    *(uint *)pQVar9 = uVar6 & 0x1fffffff | 0x20000000;
  }
  QStringRef::toString();
  uVar6 = QV4::Compiler::StringTableGenerator::registerString
                    (*(StringTableGenerator **)(this + 0x60),aQStack_58);
  *(uint *)pQVar9 = uVar6 & 0x1fffffff | *(uint *)pQVar9 & 0xe0000000;
  _local_30 = (**(code **)(*(long *)param_1 + 0x58))(param_1);
  FUN_001f5e84(pQVar9 + 0xc,local_30._8_8_ & 0xffffffff);
  FUN_001f5e9c(pQVar9 + 0xc,local_24);
  plVar2 = *(long **)(param_1 + 0x38);
  plVar3 = *(long **)(param_1 + 0x40);
  *(undefined4 *)(pQVar9 + 8) = 0;
  if ((plVar2 == (long *)0x0) && (plVar3 == (long *)0x0)) {
    FUN_001f5cd8((QString *)&local_10,"No property alias location",0,0xffffffff);
    recordError(this,local_30,(QString *)&local_10);
    FUN_001be5ec((QString *)&local_10);
    goto LAB_001f1e00;
  }
  local_20._0_8_ = 0;
  local_20._8_8_ = 0;
  if (plVar3 == (long *)0x0) {
    if (plVar2 == (long *)0x0) {
      local_20 = *(undefined1 (*) [16])(param_1 + 200);
    }
    else {
      local_20 = (**(code **)(*plVar2 + 0x58))();
    }
  }
  else {
    local_20 = (**(code **)(*plVar3 + 0x58))(plVar3);
  }
  FUN_001f5e84(pQVar9 + 0x10,local_20._8_8_ & 0xffffffff);
  FUN_001f5e9c(pQVar9 + 0x10,local_20._12_4_);
  local_50 = &QListData::shared_null;
  lVar10 = FUN_001f6050(*(undefined8 *)(param_1 + 0x38));
  if (lVar10 == 0) {
LAB_001f1f4c:
    FUN_001f5cd8((QString *)&local_10,
                 "Invalid alias reference. An alias reference must be specified as <id>, <id>.<property> or <id>.<value property>.<property>"
                 ,0,0xffffffff);
LAB_001f1ef4:
    recordError(this,(SourceLocation *)local_20,(QString *)&local_10);
    pQVar12 = (QString *)&local_10;
  }
  else {
    FUN_001f0f10(&local_38,*(undefined8 *)(lVar10 + 0x10));
    local_10 = local_50;
    local_50 = local_38;
    local_38 = &QListData::shared_null;
    FUN_001b9f7c((QString *)&local_10);
    FUN_001b9f7c(&local_38);
    puVar1 = local_50;
    if (*(int *)((long)local_50 + 0xc) == *(int *)(local_50 + 1)) {
      cVar5 = isStatementNodeScript(*(Statement **)(param_1 + 0x38));
      if (cVar5 == '\0') {
        pcVar11 = "Invalid alias location";
      }
      else {
        pcVar11 = 
        "Invalid alias reference. An alias reference must be specified as <id>, <id>.<property> or <id>.<value property>.<property>"
        ;
      }
      FUN_001f5cd8((QString *)&local_10,pcVar11,0,0xffffffff);
      goto LAB_001f1ef4;
    }
    iVar7 = FUN_001c02bc(&local_50);
    if (2 < iVar7 - 1U) goto LAB_001f1f4c;
    cVar5 = FUN_001bd1f8(puVar1);
    if (cVar5 != '\0') {
      FUN_001d6ec4(&local_50,*(undefined4 *)((long)local_50 + 4));
    }
    pQVar12 = (QString *)FUN_001b99a4(&local_50);
    uVar8 = QV4::Compiler::StringTableGenerator::registerString
                      (*(StringTableGenerator **)(this + 0x60),pQVar12);
    *(undefined4 *)(pQVar9 + 4) = uVar8;
    iVar7 = FUN_001c02bc(&local_50);
    if (iVar7 < 2) {
      local_48 = &QArrayData::shared_null;
    }
    else {
      local_48 = (undefined8 *)local_50[(long)*(int *)(local_50 + 1) + 3];
      FUN_001b9930();
    }
    pQVar12 = (QString *)&local_48;
    iVar7 = FUN_001c02bc(&local_50);
    if (iVar7 == 3) {
      puVar1 = local_50 + (long)*(int *)(local_50 + 1) + 4;
      FUN_001f5a20(pQVar12,*(int *)(local_50[(long)*(int *)(local_50 + 1) + 4] + 4) + 1 +
                           *(int *)((long)local_48 + 4));
      FUN_001f59c8(pQVar12);
      lVar10 = local_48[2] + (long)*(int *)((long)local_48 + 4) * 2;
      local_10 = (undefined8 *)((long)local_48 + lVar10 + 2);
      *(undefined2 *)((long)local_48 + lVar10) = 0x2e;
      FUN_001d5f3c(puVar1,(QString *)&local_10);
      QString::resize((int)pQVar12);
    }
    uVar8 = QV4::Compiler::StringTableGenerator::registerString
                      (*(StringTableGenerator **)(this + 0x60),pQVar12);
    *(undefined4 *)(pQVar9 + 8) = uVar8;
    local_40 = &QArrayData::shared_null;
    local_10 = (undefined8 *)0x0;
    local_8 = 0;
    cVar5 = FUN_001f6458(this + 0x18,aQStack_58);
    if (cVar5 == '\0') {
      Object::appendAlias(*(Alias **)(this + 0x40),pQVar9,SUB81(aQStack_58,0),
                          (SourceLocation *)(ulong)(byte)param_1[0x48],
                          (SourceLocation *)(param_1 + 0x58));
    }
    else {
      FUN_001f5cd8(&local_38,"Illegal property name",0,0xffffffff);
    }
    puVar1 = local_40;
    local_40 = local_38;
    local_38 = puVar1;
    FUN_001be5ec(&local_38);
    if (*(int *)((long)local_40 + 4) != 0) {
      if ((int)local_8 == 0) {
        local_10 = *(undefined8 **)(param_1 + 0xa8);
        local_8 = *(undefined8 *)(param_1 + 0xb0);
      }
      recordError(this,(SourceLocation *)&local_10,(QString *)&local_40);
    }
    FUN_001be5ec((QString *)&local_40);
  }
  FUN_001be5ec(pQVar12);
  FUN_001b9f7c(&local_50);
LAB_001f1e00:
  FUN_001be5ec(aQStack_58);
  return 0;
}

