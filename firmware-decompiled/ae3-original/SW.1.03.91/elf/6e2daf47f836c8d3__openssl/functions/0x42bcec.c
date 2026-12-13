// 功能：功能未能确认；可见对 __isoc99_sscanf、OPENSSL_init_ssl 的调用。
// rea decompile_all
// name: FUN_0042bcec
// address: 0x42bcec
// body: available
// range: 0x42bcec-0x42bddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0042bcec(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  char *param2;
  long *plVar3;
  ulong local_108;
  char acStack_100 [256];
  
  param2 = (char *)FUN_00455908(param_1,param_2,&PTR_OPT_HELP_STR_00461c20);
  while( true ) {
    iVar1 = FUN_004560c8();
    if (iVar1 == 0) {
      plVar3 = (long *)FUN_004566b8();
      iVar1 = 0;
      for (; *plVar3 != 0; plVar3 = plVar3 + 1) {
        iVar2 = __isoc99_sscanf(*plVar3,&DAT_00461c80,&local_108);
        if (iVar2 == 0) {
          iVar1 = iVar1 + 1;
        }
        else {
          OPENSSL_init_ssl(0x200002,0);
          ERR_error_string_n(local_108,acStack_100,0x100);
          BIO_printf(DAT_00492df8,"%s\n",acStack_100);
        }
      }
      return iVar1;
    }
    if (iVar1 == -1) break;
    if (iVar1 == 1) {
      FUN_00456700(&PTR_OPT_HELP_STR_00461c20);
      return 0;
    }
  }
  BIO_printf(bio_err,"%s: Use -help for summary.\n",param2);
  return 1;
}

