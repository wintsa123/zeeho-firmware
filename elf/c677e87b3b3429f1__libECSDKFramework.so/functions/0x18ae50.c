// 功能：Value：初始化 Basic。
// rea decompile_all
// name: Json::Value::initBasic
// address: 0x18ae50
// body: available
// range: 0x18ae50-0x18aef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Value::initBasic(Json::ValueType, bool) */

void __thiscall Json::Value::initBasic(Value *this,Value param_2,byte param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  undefined8 *local_8;
  
  local_8 = (undefined8 *)0x0;
  this[8] = param_2;
  this[9] = (Value)((byte)this[9] & 0xfe | param_3 & 1);
                    /* try { // try from 0018ae80 to 0018ae83 has its CatchHandler @ 0018aef4 */
  Comments::operator=((Comments *)(this + 0x10),(Comments *)&local_8);
  puVar1 = local_8;
  if (local_8 != (undefined8 *)0x0) {
    puVar2 = local_8 + 0xc;
    do {
      while( true ) {
        puVar3 = puVar2 + -4;
        if ((undefined8 *)*puVar3 == puVar2 + -2) break;
        operator_delete((undefined8 *)*puVar3);
        puVar2 = puVar3;
        if (puVar1 == puVar3) {
          operator_delete(puVar1);
          goto LAB_0018aec4;
        }
      }
      puVar2 = puVar3;
    } while (puVar1 != puVar3);
    operator_delete(puVar1);
  }
LAB_0018aec4:
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}

