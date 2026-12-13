// 功能：功能未能确认；可见对 Reference::storeOnStack、Reference::loadInAccumulator 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::destructureElementList
// address: 0x1e9000
// body: available
// range: 0x1e9000-0x1e936b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::destructureElementList(QV4::Compiler::Codegen::Reference const&,
   QQmlJS::AST::PatternElementList*, bool) */

void QV4::Compiler::Codegen::destructureElementList
               (Reference *param_1,PatternElementList *param_2,bool param_3)

{
  PatternElement *pPVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long lVar7;
  bool in_w3;
  ulong uVar8;
  long lVar9;
  undefined4 local_248 [2];
  undefined8 *local_240 [2];
  undefined1 *local_230;
  code *local_228;
  Reference aRStack_220 [40];
  undefined1 auStack_1f8 [24];
  Reference aRStack_1e0 [40];
  undefined1 auStack_1b8 [24];
  undefined1 auStack_1a0 [40];
  undefined1 auStack_178 [24];
  undefined1 auStack_160 [80];
  Reference *local_110;
  undefined1 auStack_108 [64];
  undefined1 auStack_c8 [64];
  undefined8 local_88;
  undefined8 local_80 [4];
  undefined1 auStack_60 [16];
  byte local_50;
  undefined1 auStack_40 [64];
  
  uVar8 = (ulong)param_3;
  lVar7 = *(long *)(param_1 + 0x68);
  uVar2 = *(undefined4 *)(lVar7 + 0x1c);
  FUN_001ebf78(aRStack_220,param_1,0xffffffff,0);
  FUN_001ebf78(aRStack_1e0,param_1,0xffffffff,0);
  FUN_001ebf78(auStack_1a0,param_1,0xffffffff,0);
  FUN_001ebff0(auStack_1a0);
  FUN_001ebe54((Reference *)&local_88,param_1,10);
  local_80[0] = 0x3000000000000;
  local_50 = local_50 | 2;
  iVar3 = (int)(Reference *)&local_88;
  Reference::storeOnStack(iVar3);
  FUN_001be5ec(auStack_60);
  Reference::loadInAccumulator((Reference *)param_2);
  local_248[0] = 1;
  FUN_001ec804(*(undefined8 *)(param_1 + 0x68),local_248);
  Reference::storeConsumeAccumulator();
  FUN_001be5ec(auStack_60);
  local_110 = param_1;
  FUN_001ebff8(auStack_108,aRStack_220);
  FUN_001ebff8(auStack_c8,auStack_1a0);
  local_88 = local_110;
  FUN_001ebff8(local_80,auStack_108);
  FUN_001ebff8(auStack_40,auStack_c8);
  local_230 = (undefined1 *)0x0;
  puVar6 = operator_new(0x88);
  *puVar6 = local_88;
  FUN_001ebea8(puVar6 + 1,local_80);
  FUN_001ebea8(puVar6 + 9,auStack_40);
  local_228 = FUN_001e15f4;
  local_230 = &LAB_001e062c;
  local_240[0] = puVar6;
  FUN_001ee854(auStack_160,param_1,local_240,2);
  FUN_001ebc74(local_240);
  FUN_001e03e4((Reference *)&local_88);
  do {
    if (uVar8 == 0) {
LAB_001e9318:
      FUN_001ee98c(auStack_160);
      FUN_001e03e4(&local_110);
      FUN_001be5ec(auStack_178);
      FUN_001be5ec(auStack_1b8);
      FUN_001be5ec(auStack_1f8);
      *(undefined4 *)(lVar7 + 0x1c) = uVar2;
      return;
    }
    pPVar1 = *(PatternElement **)(uVar8 + 0x18);
    for (lVar9 = *(long *)(uVar8 + 0x10); lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x10)) {
      Reference::loadInAccumulator(aRStack_220);
      uVar4 = FUN_001ebff0(aRStack_1e0);
      local_88 = (Reference *)CONCAT44(local_88._4_4_,uVar4);
      uVar4 = FUN_001ebff0(auStack_1a0);
      local_88 = (Reference *)CONCAT44(uVar4,(undefined4)local_88);
      FUN_001ec854(*(undefined8 *)(param_1 + 0x68),(Reference *)&local_88);
    }
    if (pPVar1 != (PatternElement *)0x0) {
      lVar9 = *(long *)(param_1 + 0x68);
      uVar4 = *(undefined4 *)(lVar9 + 0x1c);
      Reference::loadInAccumulator(aRStack_220);
      if (*(int *)(pPVar1 + 0x40) == 4) {
        FUN_001ebe54((Reference *)&local_88,param_1,10);
        local_80[0] = 0x3000000000001;
        local_50 = local_50 | 2;
        FUN_001ebff0(auStack_1a0);
        Reference::storeOnStack(iVar3);
        FUN_001be5ec(auStack_60);
        local_88 = (Reference *)((ulong)local_88 & 0xffffffffffffff00);
        FUN_001d1be4(*(undefined8 *)(param_1 + 0x68),0xd6,(Reference *)&local_88,0xffffffff);
        FUN_001ebe54((Reference *)&local_88,param_1,1);
        initializeAndDestructureBindingElement
                  ((Codegen *)param_1,pPVar1,(Reference *)&local_88,in_w3);
        FUN_001be5ec(auStack_60);
      }
      else {
        uVar5 = FUN_001ebff0(aRStack_1e0);
        local_88 = (Reference *)CONCAT44(local_88._4_4_,uVar5);
        uVar5 = FUN_001ebff0(auStack_1a0);
        local_88 = (Reference *)CONCAT44(uVar5,(undefined4)local_88);
        FUN_001ec854(*(undefined8 *)(param_1 + 0x68),(Reference *)&local_88);
        initializeAndDestructureBindingElement((Codegen *)param_1,pPVar1,aRStack_1e0,in_w3);
        if (param_1[0x91] != (Reference)0x0) {
          *(undefined4 *)(lVar9 + 0x1c) = uVar4;
          goto LAB_001e9318;
        }
      }
      *(undefined4 *)(lVar9 + 0x1c) = uVar4;
    }
    uVar8 = *(ulong *)(uVar8 + 0x20);
  } while( true );
}

