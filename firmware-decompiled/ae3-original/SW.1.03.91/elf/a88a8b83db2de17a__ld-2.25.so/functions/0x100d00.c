// 功能：功能未能确认；可见对 _dl_start、_dl_init 的调用。
// rea decompile_all
// name: _start
// address: 0x100d00
// body: available
// range: 0x100d00-0x100d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _start(void)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long in_stack_00000000;
  long lStack0000000000000008;
  undefined1 uStack0000000000000010;
  
  UNRECOVERED_JUMPTABLE = (code *)_dl_start();
  if (_dl_skip_args != 0) {
    in_stack_00000000 = in_stack_00000000 - (ulong)_dl_skip_args;
    plVar3 = &lStack0000000000000008;
    plVar5 = &lStack0000000000000008 + _dl_skip_args;
    do {
      lVar6 = *plVar5;
      *plVar3 = lVar6;
      plVar2 = plVar3 + 1;
      plVar3 = plVar3 + 1;
      plVar4 = plVar5 + 1;
      plVar5 = plVar5 + 1;
    } while (lVar6 != 0);
    do {
      lVar6 = *plVar4;
      *plVar2 = lVar6;
      plVar3 = plVar2 + 1;
      plVar2 = plVar2 + 1;
      plVar5 = plVar4 + 1;
      plVar4 = plVar4 + 1;
    } while (lVar6 != 0);
    do {
      lVar6 = plVar5[2];
      lVar1 = plVar5[3];
      *plVar3 = lVar6;
      plVar3[1] = lVar1;
      plVar3 = plVar3 + 2;
      plVar5 = plVar5 + 2;
    } while (lVar6 != 0);
    _dl_argv = &lStack0000000000000008;
  }
  _dl_init(_rtld_global,in_stack_00000000,&lStack0000000000000008,
           &uStack0000000000000010 + in_stack_00000000 * 8);
                    /* WARNING: Could not recover jumptable at 0x00100d8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(_dl_fini);
  return;
}

