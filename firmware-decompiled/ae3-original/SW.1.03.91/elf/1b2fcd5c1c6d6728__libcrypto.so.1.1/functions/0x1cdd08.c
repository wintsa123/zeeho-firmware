// 功能：功能未能确认；可见对 CRYPTO_strdup、ERR_put_error 的调用。
// rea decompile_all
// name: DSO_convert_filename
// address: 0x1cdd08
// body: available
// range: 0x1cdd08-0x1cdde3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * DSO_convert_filename(DSO *dso,char *filename)

{
  char *pcVar1;
  int reason;
  _func_3878 *larg;
  void *in_x3;
  int line;
  
  if (dso == (DSO *)0x0) {
    line = 0x11d;
    reason = 0x43;
  }
  else {
    if ((filename != (char *)0x0) ||
       (filename = (char *)dso->merger, (DSO_MERGER_FUNC)filename != (DSO_MERGER_FUNC)0x0)) {
      if (((dso->flags & 1U) == 0) &&
         (((larg = *(_func_3878 **)&(dso->ex_data).dummy, larg != (_func_3878 *)0x0 ||
           (larg = dso->meth->dso_ctrl, larg != (_func_3878 *)0x0)) &&
          (pcVar1 = (char *)(*larg)(dso,(int)filename,(long)larg,in_x3), pcVar1 != (char *)0x0)))) {
        return pcVar1;
      }
      pcVar1 = CRYPTO_strdup(filename,"crypto/dso/dso_lib.c",0x12d);
      if (pcVar1 == (char *)0x0) {
        ERR_put_error(0x25,0x7e,0x41,"crypto/dso/dso_lib.c",0x12f);
        return (char *)0x0;
      }
      return pcVar1;
    }
    line = 0x123;
    reason = 0x6f;
  }
  ERR_put_error(0x25,0x7e,reason,"crypto/dso/dso_lib.c",line);
  return (char *)0x0;
}

