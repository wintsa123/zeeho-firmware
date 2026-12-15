// 功能：功能未能确认；可见对 strcmp、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00122288
// address: 0x122288
// body: available
// range: 0x122288-0x12233f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1222f4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122288(char *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  char *__s2;
  long lVar8;
  
  __s2 = "=INTERNAL->ucs4";
  lVar8 = 0;
  while( true ) {
    iVar7 = strcmp(param_1,__s2);
    if (iVar7 == 0) {
      lVar1 = lVar8 * 0x20;
      *param_2 = 0;
      param_2[1] = 0;
      cVar3 = (&DAT_00246690)[lVar1];
      cVar4 = (&DAT_00246691)[lVar1];
      cVar5 = (&DAT_00246692)[lVar1];
      cVar6 = (&DAT_00246693)[lVar1];
      uVar2 = (&DAT_00246688)[lVar8 * 4];
      param_2[5] = (&PTR_FUN_00246680)[lVar8 * 4];
      param_2[6] = uVar2;
      param_2[7] = 0;
      param_2[8] = 0;
      *(int *)(param_2 + 9) = (int)cVar3;
      *(int *)((long)param_2 + 0x4c) = (int)cVar4;
      *(int *)(param_2 + 10) = (int)cVar5;
      *(int *)((long)param_2 + 0x54) = (int)cVar6;
      *(undefined4 *)(param_2 + 0xb) = 0;
      return;
    }
    lVar8 = lVar8 + 1;
    if (lVar8 == 0xc) break;
    __s2 = (&PTR_s__INTERNAL_>ucs4_00246678)[lVar8 * 4];
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("cnt < sizeof (map) / sizeof (map[0])","gconv_builtin.c",0x47,
                "__gconv_get_builtin_trans");
}

