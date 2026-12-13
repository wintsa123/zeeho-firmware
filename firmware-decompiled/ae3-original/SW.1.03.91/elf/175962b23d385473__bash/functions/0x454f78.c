// 功能：功能未能确认；可见对 assoc_to_word_list、dispose_words 的调用。
// rea decompile_all
// name: assoc_subrange
// address: 0x454f78
// body: available
// range: 0x454f78-0x45505b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 assoc_subrange(long param_1,long param_2,long param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  if ((*(int *)(param_1 + 0xc) != 0) &&
     (puVar2 = (undefined8 *)assoc_to_word_list(), puVar2 != (undefined8 *)0x0)) {
    lVar3 = 1;
    puVar5 = puVar2;
    do {
      if (param_2 <= lVar3) {
        lVar3 = 0;
        puVar6 = puVar5;
        puVar7 = puVar5;
        goto LAB_00454fd4;
      }
      puVar5 = (undefined8 *)*puVar5;
      lVar3 = lVar3 + 1;
    } while (puVar5 != (undefined8 *)0x0);
    dispose_words(puVar2);
  }
  return 0;
LAB_00454fd4:
  puVar8 = puVar6;
  if (param_3 <= lVar3) {
    puVar6 = puVar8;
    puVar8 = puVar7;
LAB_00454fe0:
    *puVar8 = 0;
    uVar1 = 0x2a;
    if (param_4 == 0) {
      uVar1 = 0x40;
    }
    uVar4 = string_list_pos_params(uVar1,puVar5,param_5);
    if (puVar6 != puVar8) {
      *puVar8 = puVar6;
    }
    dispose_words(puVar2);
    return uVar4;
  }
  puVar6 = (undefined8 *)*puVar8;
  lVar3 = lVar3 + 1;
  if (puVar6 == (undefined8 *)0x0) goto LAB_00454fe0;
  puVar7 = puVar8;
  goto LAB_00454fd4;
}

