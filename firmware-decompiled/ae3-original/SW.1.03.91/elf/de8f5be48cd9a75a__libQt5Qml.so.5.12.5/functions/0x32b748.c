// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::Object::defineDefaultProperty 的调用。
// rea decompile_all
// name: FUN_0032b748
// address: 0x32b748
// body: available
// range: 0x32b748-0x32c07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032b748(long *param_1,long param_2)

{
  undefined8 uVar1;
  Object *this;
  ExecutionEngine *this_00;
  undefined8 *puVar2;
  undefined8 *local_10;
  undefined *local_8;
  
  this_00 = *(ExecutionEngine **)(*param_1 + 8);
  param_1[5] = 0;
  this = *(Object **)(this_00 + 8);
  *(Object **)(this_00 + 8) = this + 8;
  *(long **)this = param_1;
  local_10 = *(undefined8 **)(this_00 + 8);
  *(undefined8 **)(this_00 + 8) = local_10 + 1;
  *local_10 = 0;
  puVar2 = *(undefined8 **)(this_00 + 8);
  *(undefined8 **)(this_00 + 8) = puVar2 + 1;
  *puVar2 = 0;
  local_8 = &DAT_0039d068;
  uVar1 = QV4::ExecutionEngine::newString(this_00,(QString *)&local_8);
  *local_10 = uVar1;
  uVar1 = FUN_001d62f8(&local_10);
  *puVar2 = 0x3800000000000;
  FUN_002165d4(this,uVar1,puVar2,0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d0a0;
  uVar1 = QV4::ExecutionEngine::newString(this_00,(QString *)&local_8);
  *local_10 = uVar1;
  uVar1 = FUN_001d62f8(&local_10);
  *puVar2 = 0x3800000000001;
  FUN_002165d4(this,uVar1,puVar2,0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d0d0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00252870,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d0f8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032c9c0,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d128;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00328ac0,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d150;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00328c44,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d178;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00328dc8,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d1a0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032d270,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d1d0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00328f58,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d1f8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00329050,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d220;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00329118,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d248;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_003291e0,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d270;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_003292ec,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d2a0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_003293c0,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d2d0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_003294a4,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d300;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00329598,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d330;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032967c,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d360;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032c384,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d390;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032c57c,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d3c0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032c7cc,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d3f8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00329a20,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d438;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032ade4,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d470;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00329ef0,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d490;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032a014,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d4b8;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032a114,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d4e0;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032989c,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d510;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_00329bbc,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d538;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty(this,(QString *)&local_8,FUN_0032dfa8,0,(ulong)local_10 & 0xff)
  ;
  FUN_001be5ec((QString *)&local_8);
  if (param_2 != 0) {
    local_8 = &DAT_0039d560;
    FUN_0021c850(&local_10,4);
    QV4::Object::defineDefaultProperty
              (this,(QString *)&local_8,FUN_0032d4c0,0,(ulong)local_10 & 0xff);
    FUN_001be5ec((QString *)&local_8);
    local_8 = &DAT_0039d588;
    FUN_0021c850(&local_10,4);
    QV4::Object::defineDefaultProperty
              (this,(QString *)&local_8,FUN_0032d640,0,(ulong)local_10 & 0xff);
    FUN_001be5ec((QString *)&local_8);
    local_8 = &DAT_0039d5b0;
    FUN_0021c850(&local_10,4);
    QV4::Object::defineDefaultProperty
              (this,(QString *)&local_8,FUN_0032d7c0,0,(ulong)local_10 & 0xff);
    FUN_001be5ec((QString *)&local_8);
    local_8 = &DAT_0039d5d8;
    FUN_0021c850(&local_10,4);
    QV4::Object::defineDefaultProperty
              (this,(QString *)&local_8,&DAT_0032876c,0,(ulong)local_10 & 0xff);
    FUN_001be5ec((QString *)&local_8);
    local_8 = &DAT_0039d600;
    FUN_0021c850(&local_10,4);
    QV4::Object::defineDefaultProperty
              (this,(QString *)&local_8,FUN_00329b10,0,(ulong)local_10 & 0xff);
    FUN_001be5ec((QString *)&local_8);
    local_8 = &DAT_0039d628;
    FUN_0021c850(&local_10,4);
    QV4::Object::defineDefaultProperty
              (this,(QString *)&local_8,FUN_0032e5b8,0,(ulong)local_10 & 0xff);
    FUN_001be5ec((QString *)&local_8);
    local_8 = &DAT_0039d660;
    FUN_0021c850(&local_10,4);
    QV4::Object::defineDefaultProperty
              (this,(QString *)&local_8,FUN_0032c9f0,0,(ulong)local_10 & 0xff);
    FUN_001be5ec((QString *)&local_8);
  }
  local_8 = &DAT_0039d698;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_0032d124,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d6c8;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_0032d1d4,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d6f8;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_0032b298,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d728;
  QV4::Object::defineAccessorProperty
            (this,(QString *)&local_8,FUN_0032b2d4,
             (_func_ulonglong_FunctionObject_ptr_Value_ptr_Value_ptr_int *)0x0);
  FUN_001be5ec((QString *)&local_8);
  local_8 = &DAT_0039d758;
  FUN_0021c850(&local_10,4);
  QV4::Object::defineDefaultProperty
            (this,(QString *)&local_8,&LAB_003287d4,0,(ulong)local_10 & 0xff);
  FUN_001be5ec((QString *)&local_8);
  *(Object **)(this_00 + 8) = this;
  return;
}

