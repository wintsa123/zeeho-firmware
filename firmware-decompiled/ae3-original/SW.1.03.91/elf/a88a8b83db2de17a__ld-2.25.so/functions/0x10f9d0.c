// 功能：功能未能确认；可见对 _dl_debug_printf、__assert_fail 的调用。
// rea decompile_all
// name: _dl_resolve_conflicts
// address: 0x10f9d0
// body: available
// range: 0x10f9d0-0x10fb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10fb74 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_resolve_conflicts(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  
  if ((_rtld_global_ro >> 5 & 1) != 0) {
    pcVar5 = (char *)param_1[1];
    if (*pcVar5 == '\0') {
      pcVar5 = "<main program>";
      if ((char *)*_dl_argv != (char *)0x0) {
        pcVar5 = (char *)*_dl_argv;
      }
    }
    _dl_debug_printf("\nconflict processing: %s\n",pcVar5);
  }
  if (param_1[6] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("l->l_ns == LM_ID_BASE","dl-conflict.c",0x37,"_dl_resolve_conflicts");
  }
  DAT_0012ca40 = DAT_0012ca40 + ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
  do {
    while( true ) {
      if (param_3 <= param_2) {
        return;
      }
      plVar2 = (long *)*param_2;
      uVar3 = (uint)param_2[1];
      if (uVar3 != 0x403) break;
      *plVar2 = *param_1 + param_2[2];
LAB_0010fa74:
      param_2 = param_2 + 3;
    }
    if (uVar3 == 0) goto LAB_0010fa74;
    if (0x403 < uVar3) {
      if (uVar3 == 0x407) goto LAB_0010fac4;
      if (0x406 < uVar3) {
        if (uVar3 != 0x408) goto LAB_0010fab8;
        lVar4 = (*(code *)(*param_1 + param_2[2]))(DAT_0012bd20);
        *plVar2 = lVar4;
      }
      goto LAB_0010fa74;
    }
    if (0x400 < uVar3) {
LAB_0010faf8:
      *plVar2 = param_2[2];
      goto LAB_0010fa74;
    }
    if (0x100 < uVar3) {
      if (uVar3 < 0x103) goto LAB_0010faf8;
      if (uVar3 == 0x400) goto LAB_0010fa74;
    }
LAB_0010fab8:
    _dl_reloc_bad_type(param_1,param_2[1] & 0xffffffff,0);
LAB_0010fac4:
    plVar1 = param_2 + 2;
    param_2 = param_2 + 3;
    plVar2[1] = *plVar1;
    *plVar2 = (long)_dl_tlsdesc_undefweak;
  } while( true );
}

