// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString、QV4::ExecutionEngine::newStringObject 的调用。
// rea decompile_all
// name: FUN_002493d0
// address: 0x2493d0
// body: available
// range: 0x2493d0-0x2494e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002493d0(undefined8 *param_1,undefined8 param_2,int param_3,Value *param_4)

{
  char cVar1;
  undefined8 uVar2;
  String *pSVar3;
  undefined8 *puVar4;
  ExecutionEngine *this;
  undefined8 *puVar5;
  Object *this_00;
  undefined8 *local_10;
  undefined8 *local_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  puVar5 = *(undefined8 **)(this + 8);
  *(undefined8 **)(this + 8) = puVar5 + 1;
  *puVar5 = 0;
  local_10 = puVar5;
  if (param_3 == 0) {
    local_8 = &QArrayData::shared_null;
    uVar2 = QV4::ExecutionEngine::newString(this,(QString *)&local_8);
    *local_10 = uVar2;
    FUN_001be5ec((QString *)&local_8);
  }
  else {
    uVar2 = FUN_0021e0e8(param_2,this);
    *local_10 = uVar2;
  }
  if (this[0x10] == (ExecutionEngine)0x0) {
    pSVar3 = (String *)FUN_001d62f8(&local_10);
    puVar4 = (undefined8 *)QV4::ExecutionEngine::newStringObject(this,pSVar3);
    if (param_4 != (Value *)0x0) {
      this_00 = *(Object **)(this + 8);
      *(Object **)(this + 8) = this_00 + 8;
      local_8 = puVar4;
      cVar1 = FUN_001c05cc(&local_8);
      if (cVar1 == '\0') {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        cVar1 = FUN_00212538(&local_8);
        if (cVar1 == '\0') {
          puVar4 = (undefined8 *)0x0;
        }
      }
      *(undefined8 **)this_00 = puVar4;
      QV4::Object::setProtoFromNewTarget(this_00,param_4);
      puVar4 = *(undefined8 **)this_00;
    }
  }
  else {
    puVar4 = (undefined8 *)0x0;
  }
  *(undefined8 **)(this + 8) = puVar5;
  return puVar4;
}

