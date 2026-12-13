// 功能：功能未能确认；可见对 QV4::Object::setArrayLengthUnchecked、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0021efa4
// address: 0x21efa4
// body: available
// range: 0x21efa4-0x21f1d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0021efa4(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  Object *this;
  char cVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  Object *local_28;
  undefined8 local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  lVar4 = FUN_002183c0(param_2,local_10);
  local_28 = *(Object **)(local_10 + 8);
  *(Object **)(local_10 + 8) = local_28 + 8;
  *(long *)local_28 = lVar4;
  lVar4 = FUN_002127a0(&local_28);
  if (lVar4 == 0) {
    local_18 = (undefined8 *)0x0;
    goto LAB_0021f124;
  }
  FUN_0021e2d8(local_28);
  uVar2 = FUN_0021e234(local_28);
  cVar1 = FUN_00223704(local_28);
  if ((((cVar1 == '\0') && (*(long *)(*(long *)(*(long *)local_28 + 0x10) + 0x10) == 0)) &&
      (uVar3 = FUN_00223564(), uVar3 <= uVar2)) &&
     (plVar8 = *(long **)(*(long *)local_28 + 0x10), (short)plVar8[1] != 2)) {
    uVar5 = FUN_002127a0(&local_28);
    (**(code **)(*(long *)(*plVar8 + 0x10) + 0xf8))(uVar5,param_3,param_4);
LAB_0021f08c:
    this = local_28;
    uVar2 = param_4 + uVar2;
    cVar1 = FUN_00223548(local_28);
    if (cVar1 == '\0') {
      lVar4 = *(long *)(local_10 + 0x420);
      local_20 = FUN_0022352c((double)uVar2);
      FUN_00223590(&local_18,&local_10);
      cVar1 = FUN_002165d4(this,lVar4 + 0x60,local_18,0);
      if (cVar1 == '\0') goto LAB_0021f11c;
    }
    else {
      QV4::Object::setArrayLengthUnchecked(this,uVar2);
    }
    FUN_0021e120(&local_18,uVar2);
    goto LAB_0021f124;
  }
  FUN_00223574(&local_18,&local_10);
  uVar3 = uVar2;
  do {
    if (uVar3 == 0) {
      uVar7 = 0;
      goto LAB_0021f158;
    }
    uVar3 = uVar3 - 1;
    uVar5 = FUN_0022361c(local_28,uVar3,&local_20,0);
    *local_18 = uVar5;
    if ((char)local_20 == '\0') {
      cVar1 = FUN_00216630(local_28,(ulong)(param_4 + uVar3) | 0x3800000000000);
    }
    else {
      cVar1 = FUN_00223648(local_28,(ulong)(param_4 + uVar3),local_18,0);
    }
  } while (cVar1 != '\0');
  goto LAB_0021f11c;
  while( true ) {
    lVar4 = uVar7 * 8;
    uVar6 = uVar7 & 0xffffffff;
    uVar7 = uVar7 + 1;
    cVar1 = FUN_00223648(local_28,uVar6,param_3 + lVar4,0);
    if (cVar1 == '\0') break;
LAB_0021f158:
    if (param_4 <= (int)uVar7) goto LAB_0021f08c;
  }
LAB_0021f11c:
  local_18 = (undefined8 *)QV4::ExecutionEngine::throwTypeError(local_10);
LAB_0021f124:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return local_18;
}

