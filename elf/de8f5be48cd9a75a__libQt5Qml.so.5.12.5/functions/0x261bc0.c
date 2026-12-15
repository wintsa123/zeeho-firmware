// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00261bc0
// address: 0x261bc0
// body: available
// range: 0x261bc0-0x261d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00261bc0(undefined8 param_1,long *param_2,long param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  ExecutionEngine *this;
  long *plVar3;
  Object *pOVar4;
  undefined8 uVar5;
  Value *this_00;
  TypedArray *pTVar6;
  Value *this_01;
  ulong uVar7;
  ulong local_28;
  Value *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  cVar1 = FUN_001c05cc(param_2);
  if (((cVar1 == '\0') || (*(char *)(*(long *)(*(long *)*param_2 + 0x10) + 0xf) == '\0')) ||
     (((long *)*param_2)[6] == 0)) {
    this = local_10;
  }
  else {
    local_28 = (ulong)param_4 | 0x3800000000000;
    local_18 = FUN_0022dec8(param_2,&local_28,1,0);
    this_01 = *(Value **)(local_10 + 8);
    *(Value **)(local_10 + 8) = this_01 + 8;
    local_20 = this_01;
    pOVar4 = QV4::Value::as<QV4::Object>((Value *)&local_18);
    this = local_10;
    if (pOVar4 == (Object *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined8 *)pOVar4;
    }
    *(undefined8 *)this_01 = uVar5;
    if (local_10[0x10] != (ExecutionEngine)0x0) {
      plVar3 = (long *)0x0;
      goto LAB_00261c1c;
    }
    this_00 = (Value *)FUN_002127a0(&local_20);
    pTVar6 = QV4::Value::as<QV4::TypedArray>(this_00);
    if ((pTVar6 != (TypedArray *)0x0) && (*(long *)(*(long *)(*(long *)pTVar6 + 0x18) + 0x18) != 0))
    {
      QV4::Value::as<QV4::TypedArray>(this_01);
      uVar2 = FUN_00262a80();
      if (param_4 <= uVar2) {
        for (uVar7 = 0; plVar3 = *(long **)this_01, (int)uVar7 < (int)param_4; uVar7 = uVar7 + 1) {
          (**(code **)(*(long *)(*plVar3 + 0x10) + 0x40))
                    (this_01,uVar7 | 0x3800000000000,param_3 + uVar7 * 8,this_01);
        }
        goto LAB_00261c1c;
      }
    }
  }
  plVar3 = (long *)QV4::ExecutionEngine::throwTypeError(this);
LAB_00261c1c:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return plVar3;
}

