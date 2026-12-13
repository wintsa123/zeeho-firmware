// 功能：功能未能确认；可见对 QV4::Object::defineDefaultProperty、QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_0021c3a8
// address: 0x21c3a8
// body: available
// range: 0x21c3a8-0x21c6df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021c3a8(long *param_1)

{
  undefined8 uVar1;
  Value *pVVar2;
  Object *this;
  ExecutionEngine *this_00;
  undefined1 local_10 [8];
  undefined *local_8;
  
  this_00 = *(ExecutionEngine **)(*param_1 + 8);
  this = *(Object **)(this_00 + 8);
  *(Object **)(this_00 + 8) = this + 8;
  *(long **)this = param_1;
  local_8 = &DAT_00388ec8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,&DAT_0021c7f0,3,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00388ee8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,&DAT_0021c800,3,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00388f08;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0021c09c,4,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00388f40;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,&DAT_0021c810,3,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00388f70;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,&LAB_0021bfec,1,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00388fa0;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0021c1d8,2,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00388fc8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,&DAT_0021c820,3,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00388fe8;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0021c2a0,3,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00389010;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,&DAT_0021c830,3,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00389030;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,&LAB_0021be80,4,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00389058;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,&LAB_0021be90,3,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_00389080;
  FUN_0021c850(local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,&DAT_0021c840,3,local_10[0]);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_003890a0;
  uVar1 = QV4::ExecutionEngine::newString(this_00,(QString *)&local_8);
  pVVar2 = *(Value **)(this_00 + 8);
  *(Value **)(this_00 + 8) = pVVar2 + 8;
  *(undefined8 *)pVVar2 = uVar1;
  FUN_001be5ec((QString *)&local_8);
  QV4::Object::defineReadonlyConfigurableProperty
            (this,(StringOrSymbol *)(*(long *)(this_00 + 0x428) + 0x48),pVVar2);
  *(Object **)(this_00 + 8) = this;
  return;
}

