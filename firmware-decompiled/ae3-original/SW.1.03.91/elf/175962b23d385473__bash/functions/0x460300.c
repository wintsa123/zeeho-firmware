// 功能：功能未能确认；可见对 make_word、make_word_list 的调用。
// rea decompile_all
// name: FUN_00460300
// address: 0x460300
// body: available
// range: 0x460300-0x4603bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00460300(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4,int param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  uVar2 = make_word();
  puVar3 = (undefined8 *)make_word_list(uVar2,0);
  uVar2 = make_word(param_2);
  puVar4 = (undefined8 *)make_word_list(uVar2,0);
  *puVar3 = puVar4;
  uVar2 = make_word(param_3);
  puVar5 = (undefined8 *)make_word_list(uVar2,0);
  *puVar4 = puVar5;
  iVar1 = 1;
  do {
    if (param_4 == (long *)0x0) {
LAB_004603b0:
      uVar2 = make_word(&DAT_00492f93);
LAB_00460380:
      uVar2 = make_word_list(uVar2,0);
      *puVar5 = uVar2;
      return puVar3;
    }
    if (param_5 + -1 <= iVar1) {
      if (param_4[1] != 0) {
        uVar2 = copy_word();
        goto LAB_00460380;
      }
      goto LAB_004603b0;
    }
    iVar1 = iVar1 + 1;
    param_4 = (long *)*param_4;
  } while( true );
}

