// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newObject、QV4::Object::defineReadonlyProperty 的调用。
// rea decompile_all
// name: FUN_0032820c
// address: 0x32820c
// body: available
// range: 0x32820c-0x328577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032820c(ExecutionEngine *param_1)

{
  undefined8 uVar1;
  Object *this;
  undefined8 uVar2;
  undefined *local_10;
  undefined1 *local_8;
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar1 = QV4::ExecutionEngine::newObject(param_1);
  this = *(Object **)(param_1 + 8);
  *(Object **)(param_1 + 8) = this + 8;
  *(undefined8 *)this = uVar1;
  local_8 = (undefined1 *)0x3800000000001;
  local_10 = &DAT_0039c7a8;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039c7e0;
  local_8 = (undefined1 *)0x3800000000002;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039c820;
  local_8 = (undefined1 *)0x3800000000003;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039c868;
  local_8 = (undefined1 *)0x3800000000004;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039c8a8;
  local_8 = (undefined1 *)0x3800000000005;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039c8f0;
  local_8 = (undefined1 *)0x3800000000006;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039c930;
  local_8 = (undefined1 *)0x3800000000007;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039c980;
  local_8 = &DAT_3800000000008;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039c9b8;
  local_8 = (undefined1 *)0x3800000000009;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039c9f8;
  local_8 = (undefined1 *)0x380000000000a;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039ca38;
  local_8 = (undefined1 *)0x380000000000b;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039ca78;
  local_8 = (undefined1 *)0x380000000000c;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039caa8;
  local_8 = (undefined1 *)0x380000000000d;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039caf8;
  local_8 = (undefined1 *)0x380000000000e;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039cb30;
  local_8 = (undefined1 *)0x380000000000f;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039cb70;
  local_8 = (undefined1 *)0x3800000000010;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_10 = &DAT_0039cba8;
  local_8 = (undefined1 *)0x3800000000011;
  QV4::Object::defineReadonlyProperty(this,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  local_8 = &DAT_0039cbe8;
  QV4::Object::defineDefaultProperty
            (*(Object **)(param_1 + 0x2ac),(Value *)&local_8,this,0xfffffffa);
  FUN_001be5ec((Value *)&local_8);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}

