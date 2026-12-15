// 功能：功能未能确认；可见对 Runtime::method_uMinus、Value::toBooleanImpl 的调用。
// rea decompile_all
// name: QV4::Compiler::Codegen::unop
// address: 0x1e7f34
// body: available
// range: 0x1e7f34-0x1e82b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Compiler::Codegen::unop(QV4::Compiler::Codegen::UnaryOperation,
   QV4::Compiler::Codegen::Reference const&) */

long QV4::Compiler::Codegen::unop(long param_1,long param_2,ulong param_3,Reference *param_4)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined8 *puStack_198;
  undefined1 auStack_190 [40];
  undefined1 auStack_168 [24];
  undefined1 auStack_150 [40];
  undefined1 auStack_128 [24];
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [8];
  Reference aRStack_c0 [40];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [24];
  ulong local_40 [5];
  undefined1 auStack_18 [24];
  
  if (*(char *)(param_2 + 0x91) != '\0') {
    param_4 = (Reference *)(*(long *)(param_2 + 0x18) + -0x60);
LAB_001e7f60:
    FUN_001ebff8(param_1,param_4);
    return param_1;
  }
  uVar4 = (ulong)*(uint *)param_4;
  if ((*(uint *)param_4 == 10) &&
     (uVar4 = *(ulong *)(param_4 + 8), local_40[0] = uVar4, 6 < uVar4 >> 0x2f)) {
    switch(param_3 & 0xffffffff) {
    case 0:
      goto LAB_001e7f60;
    case 1:
      uVar4 = Runtime::method_uMinus((Value *)local_40);
      FUN_001ebe54(param_1,param_2,10);
      break;
    case 2:
    case 3:
    case 4:
    case 5:
      goto switchD_001e7fc0_caseD_2;
    case 6:
      if (uVar4 >> 0x31 == 1) {
        uVar3 = (uint)((int)uVar4 != 0);
      }
      else {
        uVar3 = Value::toBooleanImpl(uVar4);
        uVar3 = uVar3 & 0xff;
      }
      uVar4 = (ulong)(uVar3 ^ 1) | 0x3000000000000;
      FUN_001ebe54(param_1,param_2,10);
      break;
    case 7:
      uVar3 = FUN_001ebd34(local_40);
      FUN_001ebe54(param_1,param_2,10);
      uVar4 = (ulong)~uVar3 | 0x3800000000000;
      break;
    default:
      goto QV4_Compiler_Codegen_visit;
    }
    *(ulong *)(param_1 + 8) = uVar4;
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) | 2;
    return param_1;
  }
switchD_001e7fc0_caseD_2:
  if (7 < (uint)param_3) {
QV4_Compiler_Codegen_visit:
    if (*(char *)(uVar4 + 0x91) == '\0') {
      uVar6 = *(undefined8 *)(param_3 + 0x10);
      uVar1 = *(undefined1 *)(uVar4 + 0x7e);
      puStack_198 = &QArrayData::shared_null;
      *(undefined1 *)(uVar4 + 0x7e) = 0;
      FUN_001ee2b8(auStack_150,uVar4,uVar6,&puStack_198);
      unop(auStack_190,uVar4,6,auStack_150);
      FUN_001ec2a0(uVar4,auStack_190);
      FUN_001be5ec(auStack_168);
      FUN_001be5ec(auStack_128);
      FUN_001be5ec(&puStack_198);
      *(undefined1 *)(uVar4 + 0x7e) = uVar1;
      return 0;
    }
    return 0;
  }
  switch(param_3 & 0xffffffff) {
  case 0:
    Reference::loadInAccumulator(param_4);
    FUN_001ec778(*(undefined8 *)(param_2 + 0x68),(Reference *)local_40);
    goto LAB_001e80c8;
  case 1:
    Reference::loadInAccumulator(param_4);
    local_40[0] = local_40[0] & 0xffffffffffffff00;
    uVar6 = 0x72;
    break;
  case 3:
    goto switchD_001e808c_caseD_3;
  case 4:
    cVar2 = FUN_001ec2ac(param_2,2);
    if ((cVar2 == '\0') || (*(char *)(param_2 + 0x7a) != '\0')) {
      Reference::asLValue();
      Reference::loadInAccumulator(aRStack_c0);
      FUN_001ec778(*(undefined8 *)(param_2 + 0x68),auStack_d0);
      FUN_001ebf78((Reference *)local_40,param_2,0xffffffff,0);
      Reference::storeRetainAccumulator();
      FUN_001be5ec(auStack_18);
      FUN_001ec7a0(*(undefined8 *)(param_2 + 0x68),auStack_c8);
LAB_001e8190:
      Reference::storeConsumeAccumulator();
      FUN_001be5ec(auStack_18);
      FUN_001ebea8(param_1,auStack_80);
      FUN_001be5ec(auStack_58);
      puVar5 = auStack_98;
      goto LAB_001e81bc;
    }
  case 2:
    Reference::asLValue();
    Reference::loadInAccumulator((Reference *)local_40);
    FUN_001ec7a0(*(undefined8 *)(param_2 + 0x68),auStack_80);
LAB_001e81e4:
    cVar2 = FUN_001ec2ac(param_2,2);
    if (cVar2 == '\0') {
      Reference::storeRetainAccumulator();
    }
    else {
      Reference::storeConsumeAccumulator();
    }
    puVar5 = auStack_18;
LAB_001e81bc:
    FUN_001be5ec(puVar5);
    return param_1;
  case 5:
    cVar2 = FUN_001ec2ac(param_2,2);
    if ((cVar2 == '\0') || (*(char *)(param_2 + 0x7a) != '\0')) {
      Reference::asLValue();
      Reference::loadInAccumulator(aRStack_c0);
      FUN_001ec778(*(undefined8 *)(param_2 + 0x68),auStack_d0);
      FUN_001ebf78((Reference *)local_40,param_2,0xffffffff,0);
      Reference::storeRetainAccumulator();
      FUN_001be5ec(auStack_18);
      FUN_001ec7c8(*(undefined8 *)(param_2 + 0x68),auStack_c8);
      goto LAB_001e8190;
    }
    goto switchD_001e808c_caseD_3;
  case 6:
    Reference::loadInAccumulator(param_4);
    local_40[0] = local_40[0] & 0xffffffffffffff00;
    uVar6 = 0x6e;
    break;
  case 7:
    Reference::loadInAccumulator(param_4);
    local_40[0] = local_40[0] & 0xffffffffffffff00;
    uVar6 = 0x74;
  }
  FUN_001d1be4(*(undefined8 *)(param_2 + 0x68),uVar6,(Reference *)local_40,0xffffffff);
LAB_001e80c8:
  FUN_001ebe54(param_1,param_2,1);
  return param_1;
switchD_001e808c_caseD_3:
  Reference::asLValue();
  Reference::loadInAccumulator((Reference *)local_40);
  FUN_001ec7c8(*(undefined8 *)(param_2 + 0x68),auStack_80);
  goto LAB_001e81e4;
}

