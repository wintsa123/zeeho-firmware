// 功能：功能未能确认；检查条件 param_2 == 0x10。
// rea decompile_all
// name: FUN_003b368c
// address: 0x3b368c
// body: available
// range: 0x3b368c-0x3b37af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_003b368c(undefined8 *param_1,uint param_2)

{
  undefined8 *puVar1;
  
  if (param_2 == 0x10) {
    puVar1 = (undefined8 *)&DAT_00445aa8;
    goto LAB_003b3734;
  }
  if (param_2 < 0x11) {
    if (param_2 == 2) {
      puVar1 = (undefined8 *)&DAT_004459e0;
      goto LAB_003b3734;
    }
    if (param_2 < 3) {
      if (param_2 == 0) {
        puVar1 = (undefined8 *)&DAT_00445980;
        goto LAB_003b3734;
      }
      if (param_2 == 1) {
        puVar1 = (undefined8 *)&DAT_004459b0;
        goto LAB_003b3734;
      }
    }
    else {
      if (param_2 == 4) {
        puVar1 = (undefined8 *)&DAT_00445a28;
        goto LAB_003b3734;
      }
      if (param_2 == 8) {
        puVar1 = (undefined8 *)&DAT_00445a70;
        goto LAB_003b3734;
      }
    }
  }
  else {
    if (param_2 == 0x80) {
      puVar1 = (undefined8 *)&DAT_00445b40;
      goto LAB_003b3734;
    }
    if (param_2 < 0x81) {
      if (param_2 == 0x20) {
        puVar1 = (undefined8 *)&DAT_00445ae0;
        goto LAB_003b3734;
      }
      if (param_2 == 0x40) {
        puVar1 = (undefined8 *)&DAT_00445b10;
        goto LAB_003b3734;
      }
    }
    else {
      if (param_2 == 0x100) {
        puVar1 = (undefined8 *)&DAT_00445b78;
        goto LAB_003b3734;
      }
      if (param_2 == 0xffffffff) {
        puVar1 = (undefined8 *)&DAT_00445bb0;
        goto LAB_003b3734;
      }
    }
  }
  puVar1 = &QArrayData::shared_null;
LAB_003b3734:
  *param_1 = puVar1;
  return param_1;
}

