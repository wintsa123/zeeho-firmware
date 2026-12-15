// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、ABS 的调用。
// rea decompile_all
// name: FUN_002273a4
// address: 0x2273a4
// body: available
// range: 0x2273a4-0x2275ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002273a4(undefined8 *param_1,Value *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 uVar5;
  ExecutionEngine *this;
  double dVar6;
  double dVar7;
  undefined8 *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  plVar4 = (long *)FUN_002293bc(param_2);
  if (plVar4 == (long *)0x0) {
    uVar5 = QV4::ExecutionEngine::throwTypeError(this);
    return uVar5;
  }
  dVar7 = *(double *)(*plVar4 + 0x18);
  if (1.79769313486232e+308 < ABS(dVar7)) {
    uVar5 = QV4::ExecutionEngine::throwRangeError(this,param_2);
    return uVar5;
  }
  local_8 = &QArrayData::shared_null;
  dVar6 = (double)FUN_00224f14(dVar7);
  uVar2 = (uint)dVar6;
  if (uVar2 < 10000) {
    uVar5 = 4;
  }
  else {
    uVar1 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar1 = uVar2;
    }
    if (999999 < (int)uVar1) {
      uVar5 = QV4::ExecutionEngine::throwRangeError(this,param_2);
      goto LAB_00227470;
    }
    uVar3 = 0x2d;
    if (-1 < (int)uVar2) {
      uVar3 = 0x2b;
    }
    FUN_001d14ec((QString *)&local_8,uVar3);
    uVar5 = 6;
    uVar2 = uVar1;
  }
  FUN_002251a0((QString *)&local_8,uVar2,uVar5);
  FUN_001d14ec((QString *)&local_8,0x2d);
  dVar6 = (double)FUN_00224ffc(dVar7);
  FUN_002251a0((QString *)&local_8,(int)dVar6 + 1,2);
  FUN_001d14ec((QString *)&local_8,0x2d);
  dVar6 = (double)FUN_00225cd4(dVar7);
  FUN_002251a0((QString *)&local_8,(int)dVar6,2);
  FUN_001d14ec((QString *)&local_8,0x54);
  uVar3 = FUN_00224bb0(dVar7);
  FUN_002251a0((QString *)&local_8,uVar3,2);
  FUN_001d14ec((QString *)&local_8,0x3a);
  uVar3 = FUN_00224be8(dVar7);
  FUN_002251a0((QString *)&local_8,uVar3,2);
  FUN_001d14ec((QString *)&local_8,0x3a);
  uVar3 = FUN_00224c24(dVar7);
  FUN_002251a0((QString *)&local_8,uVar3,2);
  FUN_001d14ec((QString *)&local_8,0x2e);
  uVar3 = FUN_00224c60(dVar7);
  FUN_002251a0((QString *)&local_8,uVar3,3);
  FUN_001d14ec((QString *)&local_8,0x5a);
  uVar5 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
LAB_00227470:
  FUN_001be5ec((QString *)&local_8);
  return uVar5;
}

