// 功能：功能未能确认；可见对 QListData::append、QV4::Compiler::StringTableGenerator::registerString 的调用。
// rea decompile_all
// name: FUN_001dba8c
// address: 0x1dba8c
// body: available
// range: 0x1dba8c-0x1dc00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dba8c(long param_1,QString *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  code *pcVar10;
  undefined *local_98;
  undefined *local_90;
  undefined8 local_88;
  undefined4 local_80 [10];
  undefined1 auStack_58 [24];
  ulong local_40 [5];
  undefined1 auStack_18 [24];
  
  uVar8 = *(undefined8 *)(param_2 + 0x68);
  FUN_001db7a8(param_1,uVar8);
  if (*(char *)(param_1 + 0xaf) != '\0') {
    if (*(int *)(param_1 + 0x20) < 0) {
      lVar4 = *(long *)(param_2 + 0x38);
      cVar2 = FUN_001bd1f8(*(undefined8 *)(lVar4 + 0x10));
      if (cVar2 == '\0') {
        plVar5 = (long *)QListData::append();
      }
      else {
        plVar5 = (long *)FUN_001dc36c(lVar4 + 0x10,0x7fffffff,1);
      }
      *plVar5 = param_1;
      *(int *)(param_1 + 0x20) =
           (*(int *)(*(long *)(*(long *)(param_2 + 0x38) + 0x10) + 0xc) -
           *(int *)(*(long *)(*(long *)(param_2 + 0x38) + 0x10) + 8)) + -1;
    }
    iVar3 = *(int *)(param_1 + 0xd4);
    if (iVar3 == 0) {
      uVar7 = 0xf8;
      local_40[0] = CONCAT44(local_40[0]._4_4_,*(undefined4 *)(param_1 + 0x20));
    }
    else if ((iVar3 == 4) || ((iVar3 == 2 && (*(char *)(param_1 + 0xa7) == '\0')))) {
      uVar1 = *(uint *)(param_1 + 0x20);
      if (*(char *)(param_1 + 0xb1) == '\0') {
        uVar7 = 0xca;
        local_40[0] = CONCAT44(local_40[0]._4_4_,uVar1);
      }
      else {
        lVar4 = QV4::Compiler::StringTableGenerator::registerString
                          (*(StringTableGenerator **)(param_2 + 0x60),(QString *)(param_1 + 0xb8));
        local_40[0] = (ulong)uVar1 | lVar4 << 0x20;
        uVar7 = 0xc6;
      }
    }
    else {
      if (iVar3 - 5U < 2) goto LAB_001dbb80;
      uVar7 = 0xc4;
      local_40[0] = local_40[0] & 0xffffffffffffff00;
    }
    FUN_001d1be4(uVar8,uVar7,local_40,0xffffffff);
  }
  if ((*(int *)(param_1 + 0xd4) == 4) && (iVar3 = *(int *)(param_1 + 0xa0), 0 < iVar3)) {
    local_40[0] = CONCAT44(iVar3,(*(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90)) - iVar3);
    FUN_001d1be4(uVar8,0xfc,local_40,0xffffffff);
  }
LAB_001dbb80:
  if (*(char *)(param_1 + 0xaa) != '\0') {
    local_40[0] = local_40[0] & 0xffffffffffffff00;
    FUN_001d1be4(uVar8,0x44,local_40,0xffffffff);
  }
  if (*(char *)(param_1 + 0xab) != '\0') {
    local_98 = (undefined *)CONCAT44(local_98._4_4_,3);
    FUN_001dc078(uVar8);
    local_40[0] = 0;
    local_40[1] = 0;
    local_90 = &DAT_003842b8;
    QV4::Compiler::Codegen::referenceForName(param_2,SUB81(&local_90,0),(SourceLocation *)0x1);
    FUN_001be5ec(&local_90);
    QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
    FUN_001be5ec(auStack_18);
    FUN_001be5ec(auStack_58);
  }
  if (*(char *)(param_1 + 0xac) != '\0') {
    local_98 = (undefined *)CONCAT44(local_98._4_4_,4);
    FUN_001dc078(uVar8);
    local_40[0] = 0;
    local_40[1] = 0;
    local_90 = &DAT_003842e0;
    QV4::Compiler::Codegen::referenceForName(param_2,SUB81(&local_90,0),(SourceLocation *)0x1);
    FUN_001be5ec(&local_90);
    QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
    FUN_001be5ec(auStack_18);
    FUN_001be5ec(auStack_58);
  }
  iVar3 = *(int *)(param_1 + 0xd4);
  if ((iVar3 == 0 || iVar3 == 6) || ((iVar3 == 2 && (*(char *)(param_1 + 0xa7) == '\0')))) {
    lVar4 = *(long *)(param_1 + 0x28);
    if (*(long *)(lVar4 + 0x10) != 0) {
      lVar9 = *(long *)(lVar4 + 0x20);
      while (lVar4 + 8 != lVar9) {
        if (*(int *)(lVar9 + 0x28) == 1) {
          iVar3 = *(int *)(param_1 + 0xd4);
          uVar6 = QV4::Compiler::StringTableGenerator::registerString
                            (*(StringTableGenerator **)(param_2 + 0x60),(QString *)(lVar9 + 0x18));
          local_40[0] = (ulong)(iVar3 == 2) << 0x20 | uVar6 & 0xffffffff;
          FUN_001d1be4(uVar8,0xe0,local_40,0xffffffff);
        }
        lVar9 = QMapNodeBase::nextNode();
      }
    }
  }
  if (((*(uint *)(param_1 + 0xd4) & 0xfffffffd) == 1) || (*(uint *)(param_1 + 0xd4) == 5)) {
    lVar4 = FUN_001dc874(param_1 + 0x28);
    FUN_001dc838(param_1 + 0x28);
    lVar9 = *(long *)(param_1 + 0x28);
    while (lVar9 + 8 != lVar4) {
      if ((*(char *)(lVar4 + 0x2c) != '\0') && (*(int *)(lVar4 + 0x20) == 1)) {
        local_80[0] = 0;
        FUN_001dc078(uVar8,local_80);
        local_40[0] = CONCAT44(local_40[0]._4_4_,*(undefined4 *)(lVar4 + 0x24));
        FUN_001d1be4(uVar8,0x20,local_40,0xffffffff);
      }
      lVar4 = QMapNodeBase::nextNode();
    }
  }
  if (*(int *)(param_1 + 0xd0) == 2) {
    if (*(char *)(param_1 + 0xa7) == '\0') {
      for (lVar4 = *(long *)(param_1 + 0x38); lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x18)) {
        lVar9 = *(long *)(lVar4 + 0x10);
        if ((lVar9 != 0) &&
           (((*(int *)(lVar9 + 0x40) == 4 || (*(long *)(lVar9 + 0x38) != 0)) ||
            (*(long *)(lVar9 + 0x30) != 0)))) goto LAB_001dbe94;
      }
      uVar7 = 0xe6;
    }
    else {
LAB_001dbe94:
      uVar7 = 0xe8;
    }
    local_40[0] = local_40[0] & 0xffffffffffffff00;
    FUN_001d1be4(uVar8,uVar7,local_40,0xffffffff);
    local_98 = &DAT_00384310;
    local_90 = (undefined *)0x0;
    local_88 = 0;
    QV4::Compiler::Codegen::referenceForName(param_2,SUB81(&local_98,0),(SourceLocation *)0x0);
    QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
    FUN_001be5ec(auStack_18);
    FUN_001be5ec(auStack_58);
    FUN_001be5ec(&local_98);
  }
  lVar4 = *(long *)(param_1 + 0x28);
  if (*(long *)(lVar4 + 0x10) != 0) {
    lVar9 = *(long *)(lVar4 + 0x20);
    while (lVar4 + 8 != lVar9) {
      if (*(long *)(lVar9 + 0x30) != 0) {
        pcVar10 = *(code **)(*(long *)param_2 + 0x6d8);
        QStringRef::toString();
        lVar9 = *(long *)(lVar9 + 0x30);
        iVar3 = (*pcVar10)(param_2,local_40,lVar9,*(undefined8 *)(lVar9 + 0x28),
                           *(undefined8 *)(lVar9 + 0x30));
        FUN_001be5ec(local_40);
        QV4::Compiler::Codegen::loadClosure((Codegen *)param_2,iVar3);
        QStringRef::toString();
        local_40[0] = 0;
        local_40[1] = 0;
        QV4::Compiler::Codegen::referenceForName(param_2,SUB81(&local_90,0),(SourceLocation *)0x1);
        FUN_001be5ec(&local_90);
        QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
        FUN_001be5ec(auStack_18);
        FUN_001be5ec(auStack_58);
      }
      lVar9 = QMapNodeBase::nextNode();
    }
  }
  return;
}

