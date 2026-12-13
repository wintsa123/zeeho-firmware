// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0018ae4c
// address: 0x18ae4c
// body: available
// range: 0x18ae4c-0x18ae4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018ae4c(long param_1,undefined1 param_2,byte param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  undefined8 *puStack_8;
  
  puStack_8 = (undefined8 *)0x0;
  *(undefined1 *)(param_1 + 8) = param_2;
  *(byte *)(param_1 + 9) = *(byte *)(param_1 + 9) & 0xfe | param_3 & 1;
  Json::Value::Comments::operator=((Comments *)(param_1 + 0x10),(Comments *)&puStack_8);
  puVar1 = puStack_8;
  if (puStack_8 != (undefined8 *)0x0) {
    puVar2 = puStack_8 + 0xc;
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
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  return;
}

