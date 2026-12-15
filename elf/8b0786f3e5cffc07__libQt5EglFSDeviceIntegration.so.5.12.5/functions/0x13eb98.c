// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FT_Get_Postscript_Name
// address: 0x13eb98
// body: available
// range: 0x13eb98-0x13ec2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FT_Get_Postscript_Name(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  
  if (param_1 == 0) {
    return 0;
  }
  puVar1 = *(undefined8 **)(*(long *)(param_1 + 0xf0) + 0x38);
  if (puVar1 != (undefined8 *)0xfffffffffffffffe) {
    if (puVar1 == (undefined8 *)0x0) {
      pcVar4 = *(code **)(**(long **)(param_1 + 0xb0) + 0x40);
      if (pcVar4 == (code *)0x0) {
        puVar3 = (undefined8 *)0xfffffffffffffffe;
      }
      else {
        puVar1 = (undefined8 *)(*pcVar4)(*(long **)(param_1 + 0xb0),"postscript-font-name");
        puVar3 = puVar1;
        if (puVar1 == (undefined8 *)0x0) {
          puVar3 = (undefined8 *)0xfffffffffffffffe;
        }
      }
      *(undefined8 **)(*(long *)(param_1 + 0xf0) + 0x38) = puVar3;
      if (puVar1 == (undefined8 *)0x0) {
        return 0;
      }
    }
    if ((code *)*puVar1 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0013ec0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)*puVar1)(param_1);
      return uVar2;
    }
  }
  return 0;
}

