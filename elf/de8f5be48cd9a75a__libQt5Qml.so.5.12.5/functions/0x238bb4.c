// 功能：Object：设置 ProtoFromNewTarget。
// rea decompile_all
// name: QV4::Object::setProtoFromNewTarget
// address: 0x238bb4
// body: available
// range: 0x238bb4-0x238c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Object::setProtoFromNewTarget(QV4::Value const*) */

bool __thiscall QV4::Object::setProtoFromNewTarget(Object *this,Value *param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *local_20;
  undefined8 local_18;
  long local_10;
  undefined8 uStack_8;
  
  if ((param_1 == (Value *)0x0) || (*(long *)param_1 == 0)) {
    return false;
  }
  FUN_001c0778(&local_10,this);
  uVar2 = FUN_0022de40(param_1,0);
  puVar4 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar4 + 1;
  local_20 = puVar4;
  local_18 = uVar2;
  cVar1 = FUN_001c05cc(&local_18);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    cVar1 = FUN_00212538(&local_18);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
  }
  *puVar4 = uVar2;
  lVar3 = FUN_002127a0(&local_20);
  if (lVar3 != 0) {
    (**(code **)(*(long *)(**(long **)this + 0x10) + 0x80))(this,lVar3);
  }
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return lVar3 != 0;
}

