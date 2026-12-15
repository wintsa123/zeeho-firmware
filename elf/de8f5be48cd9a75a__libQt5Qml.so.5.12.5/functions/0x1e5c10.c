// 功能：Codegen：处理 Construct。
// rea decompile_all
// name: QV4::Compiler::Codegen::handleConstruct
// address: 0x1e5c10
// body: available
// range: 0x1e5c10-0x1e5e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::handleConstruct(QV4::Compiler::Codegen::Reference const&,
   QQmlJS::AST::ArgumentList*) */

void __thiscall
QV4::Compiler::Codegen::handleConstruct(Codegen *this,Reference *param_1,ArgumentList *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  Reference aRStack_c0 [40];
  undefined1 auStack_98 [24];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined4 local_38;
  undefined1 auStack_18 [16];
  byte local_8;
  
  local_40 = &QArrayData::shared_null;
  FUN_001ebe10(aRStack_c0,(Reference *)&local_40);
  puVar2 = auStack_18;
  FUN_001be5ec((Reference *)&local_40);
  if (*(int *)param_1 == 2) {
    local_40 = (undefined8 *)((ulong)local_40 & 0xffffffffffffff00);
    FUN_001d1be4(*(undefined8 *)(this + 0x68),0xf6,(Reference *)&local_40,0xffffffff);
    FUN_001ebe54(&local_80,this,1);
    Reference::storeOnStack();
    FUN_001ec0d4(aRStack_c0,(Reference *)&local_40);
    FUN_001be5ec(puVar2);
    puVar2 = auStack_58;
  }
  else {
    Reference::storeOnStack();
    FUN_001ec0d4(aRStack_c0,(Reference *)&local_40);
  }
  FUN_001be5ec(puVar2);
  auVar6 = pushArgs(this,param_2);
  local_78 = auVar6._8_4_;
  uVar3 = auVar6._0_4_;
  uVar4 = auVar6._4_4_;
  local_80 = uVar3;
  uStack_7c = uVar4;
  if (this[0x91] == (Codegen)0x0) {
    if (*(int *)param_1 == 2) {
      FUN_001ebe54((Reference *)&local_40,this,4);
      local_38 = 4;
      local_8 = local_8 & 0xdf;
      Reference::loadInAccumulator((Reference *)&local_40);
      FUN_001be5ec(auStack_18);
    }
    else {
      Reference::loadInAccumulator(aRStack_c0);
    }
    uVar5 = *(undefined8 *)(this + 0x68);
    if ((char)local_78 == '\0') {
      uVar1 = FUN_001ebff0(aRStack_c0);
      local_40 = (undefined8 *)CONCAT44(uVar3,uVar1);
      local_38 = uVar4;
      FUN_001ec8cc(uVar5,(Reference *)&local_40);
    }
    else {
      uVar1 = FUN_001ebff0(aRStack_c0);
      local_40 = (undefined8 *)CONCAT44(uVar3,uVar1);
      local_38 = uVar4;
      FUN_001d1be4(uVar5,0xb4,(Reference *)&local_40,0xffffffff);
    }
    if (*(int *)param_1 == 2) {
      FUN_001ebe54((Reference *)&local_40,this,1);
      Reference::storeOnStack((int)(Reference *)&local_40);
      FUN_001be5ec(auStack_18);
    }
    FUN_001ebe54((Reference *)&local_40,this,1);
    FUN_001ec2a0(this,(Reference *)&local_40);
    FUN_001be5ec(auStack_18);
  }
  FUN_001be5ec(auStack_98);
  return;
}

