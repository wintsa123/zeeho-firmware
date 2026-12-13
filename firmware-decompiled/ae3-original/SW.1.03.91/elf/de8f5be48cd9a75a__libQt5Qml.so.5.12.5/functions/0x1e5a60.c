// 功能：功能未能确认；可见对 Reference::storeOnStack 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::pushArgs
// address: 0x1e5a60
// body: available
// range: 0x1e5a60-0x1e5c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::pushArgs(QQmlJS::AST::ArgumentList*) */

undefined1  [16] __thiscall QV4::Compiler::Codegen::pushArgs(Codegen *this,ArgumentList *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  ArgumentList *pAVar4;
  int iVar5;
  long lVar6;
  ArgumentList AVar7;
  undefined1 auVar8 [16];
  int local_50;
  undefined4 uStack_4c;
  uint local_48;
  int local_40 [2];
  undefined8 local_38;
  undefined1 auStack_18 [16];
  byte local_8;
  
  AVar7 = (ArgumentList)0x0;
  iVar5 = 0;
  for (pAVar4 = param_1; pAVar4 != (ArgumentList *)0x0; pAVar4 = *(ArgumentList **)(pAVar4 + 0x18))
  {
    if (pAVar4[0x30] != (ArgumentList)0x0) {
      iVar5 = iVar5 + 1;
      AVar7 = pAVar4[0x30];
    }
    iVar5 = iVar5 + 1;
  }
  if (iVar5 == 0) {
    local_50 = 0;
    uStack_4c = 0;
    local_48 = local_48 & 0xffffff00;
  }
  else {
    iVar5 = 0;
    uVar2 = FUN_001d17c0(*(undefined8 *)(this + 0x68));
    while (param_1 != (ArgumentList *)0x0) {
      iVar3 = (int)local_40;
      if (param_1[0x30] != (ArgumentList)0x0) {
        FUN_001ebe54(local_40,this,10);
        local_38 = 0x2000000000000;
        iVar5 = iVar5 + 1;
        local_8 = local_8 | 2;
        Reference::storeOnStack(iVar3);
        FUN_001be5ec(auStack_18);
      }
      lVar6 = *(long *)(this + 0x68);
      uVar1 = *(undefined4 *)(lVar6 + 0x1c);
      local_50 = 0x43a330;
      uStack_4c = 0;
      FUN_001ee2b8(local_40,this,*(undefined8 *)(param_1 + 0x10),&local_50);
      FUN_001be5ec(&local_50);
      if (this[0x91] != (Codegen)0x0) {
        FUN_001be5ec(auStack_18);
        *(undefined4 *)(lVar6 + 0x1c) = uVar1;
        break;
      }
      if ((((iVar5 == 0) && (*(long *)(param_1 + 0x18) == 0)) && (AVar7 == (ArgumentList)0x0)) &&
         (local_40[0] == 4)) {
        local_50 = 1;
        uStack_4c = FUN_001ebff0(local_40);
        local_48 = local_48 & 0xffffff00;
        FUN_001be5ec(auStack_18);
        *(undefined4 *)(lVar6 + 0x1c) = uVar1;
        goto LAB_001e5abc;
      }
      Reference::storeOnStack(iVar3);
      iVar5 = iVar5 + 1;
      FUN_001be5ec(auStack_18);
      param_1 = *(ArgumentList **)(param_1 + 0x18);
      *(undefined4 *)(lVar6 + 0x1c) = uVar1;
    }
    local_48 = CONCAT31(local_48._1_3_,AVar7);
    local_50 = iVar5;
    uStack_4c = uVar2;
  }
LAB_001e5abc:
  auVar8._4_4_ = uStack_4c;
  auVar8._0_4_ = local_50;
  auVar8._8_4_ = local_48;
  auVar8._12_4_ = 0;
  return auVar8;
}

