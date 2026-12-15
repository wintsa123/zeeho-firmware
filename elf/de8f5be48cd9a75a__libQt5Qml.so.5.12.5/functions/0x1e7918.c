// 功能：功能未能确认；可见对 QV4::Compiler::Codegen::Reference::loadInAccumulator、QV4::Compiler::Codegen::emitReturn 的调用。
// rea decompile_all
// name: FUN_001e7918
// address: 0x1e7918
// body: available
// range: 0x1e7918-0x1e7bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e7918(Codegen *param_1,long param_2)

{
  undefined4 uVar1;
  Codegen CVar2;
  ulong uVar3;
  long lVar4;
  ulong extraout_x1;
  undefined8 uVar5;
  long lVar6;
  undefined4 local_168 [2];
  undefined1 local_160 [16];
  undefined1 auStack_150 [16];
  Reference aRStack_140 [8];
  undefined8 local_138;
  undefined1 auStack_118 [16];
  byte local_108;
  Reference aRStack_100 [40];
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [40];
  undefined1 auStack_98 [24];
  undefined8 local_80;
  undefined4 local_78;
  undefined1 auStack_58 [24];
  undefined8 *local_40;
  undefined8 local_38;
  undefined1 auStack_18 [16];
  byte local_8;
  
  lVar6 = *(long *)(param_1 + 0x68);
  lVar4 = *(long *)(param_2 + 0x10);
  uVar1 = *(undefined4 *)(lVar6 + 0x1c);
  CVar2 = param_1[0x7e];
  param_1[0x7e] = (Codegen)0x0;
  if (lVar4 == 0) {
    FUN_001ebe54(aRStack_140,param_1,10);
    local_138 = 0;
    local_108 = local_108 | 2;
  }
  else {
    local_40 = &QArrayData::shared_null;
    FUN_001ee2b8(aRStack_140,param_1,lVar4,&local_40);
    FUN_001be5ec(&local_40);
  }
  if (param_1[0x91] == (Codegen)0x0) {
    FUN_001ebe54(aRStack_100,param_1,1);
    if (*(char *)(param_2 + 0x18) == '\0') {
      QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_140);
      local_40 = (undefined8 *)((ulong)local_40 & 0xffffffffffffff00);
      FUN_001d1be4(*(undefined8 *)(param_1 + 0x68),0xec,&local_40,0xffffffff);
      uVar5 = *(undefined8 *)(param_1 + 0x68);
      local_40 = (undefined8 *)((ulong)local_40 & 0xffffffff00000000);
      local_78 = FUN_001d1be4(uVar5,0xf0,&local_40,0);
      local_80 = uVar5;
      QV4::Compiler::Codegen::emitReturn(param_1,aRStack_100);
      FUN_001ee7c8((Reference *)&local_80);
      FUN_001ec1c0(param_1,aRStack_100);
    }
    else {
      FUN_001ebf78(auStack_c0,param_1,0xffffffff,0);
      FUN_001ebe54(&local_40,param_1,10);
      local_38 = 0;
      local_8 = local_8 | 2;
      QV4::Compiler::Codegen::Reference::storeOnStack();
      FUN_001be5ec(auStack_18);
      QV4::Compiler::Codegen::Reference::loadInAccumulator(aRStack_140);
      local_168[0] = 1;
      FUN_001ec804(*(undefined8 *)(param_1 + 0x68),local_168);
      QV4::Compiler::Codegen::Reference::storeConsumeAccumulator();
      FUN_001be5ec(auStack_18);
      local_40 = (undefined8 *)((ulong)local_40 & 0xffffffffffffff00);
      FUN_001d1be4(*(undefined8 *)(param_1 + 0x68),0xe,&local_40,0xffffffff);
      local_160 = FUN_001ecd54(*(undefined8 *)(param_1 + 0x68));
      FUN_001ebd70(&local_40,*(undefined8 *)(param_1 + 0x68));
      FUN_001e234c(&local_40,local_160._8_8_ & 0xffffffff);
      FUN_001ecd30(*(undefined8 *)(param_1 + 0x68));
      QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_80);
      local_40 = (undefined8 *)((ulong)local_40 & 0xffffffffffffff00);
      FUN_001d1be4(*(undefined8 *)(param_1 + 0x68),0xee,&local_40,0xffffffff);
      FUN_001ecba4(local_160);
      lVar4 = FUN_001ebff0((Reference *)&local_80);
      uVar3 = FUN_001ebff0(auStack_c0);
      local_40 = (undefined8 *)(lVar4 << 0x20 | uVar3 & 0xffffffff);
      FUN_001d1be4(*(undefined8 *)(param_1 + 0x68),0xf2,&local_40,0xffffffff);
      FUN_001ec474(auStack_150,*(undefined8 *)(param_1 + 0x68),&local_40);
      FUN_001ebdb0(&local_40,*(undefined8 *)(param_1 + 0x68));
      FUN_001e234c(&local_40,extraout_x1 & 0xffffffff);
      QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_80);
      QV4::Compiler::Codegen::emitReturn(param_1,aRStack_100);
      FUN_001ee7c8(auStack_150);
      QV4::Compiler::Codegen::Reference::loadInAccumulator((Reference *)&local_80);
      FUN_001ec1c0(param_1,aRStack_100);
      FUN_001be5ec(auStack_58);
      FUN_001be5ec(auStack_98);
    }
    FUN_001be5ec(auStack_d8);
  }
  FUN_001be5ec(auStack_118);
  param_1[0x7e] = CVar2;
  *(undefined4 *)(lVar6 + 0x1c) = uVar1;
  return;
}

