// 功能：功能未能确认；可见对 ERR_put_error、strlen 的调用。
// rea decompile_all
// name: DSO_convert_filename
// address: 0x2b3440
// body: available
// range: 0x2b3440-0x2b3557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * DSO_convert_filename(DSO *dso,char *filename)

{
  char *pcVar1;
  size_t sVar2;
  DSO_NAME_CONVERTER_FUNC pDVar3;
  
  if (dso == (DSO *)0x0) {
    pcVar1 = (char *)0x0;
    ERR_put_error(0x25,0x7e,0x43,"dso_lib.c",0x187);
  }
  else if ((filename == (char *)0x0) && (filename = dso->filename, filename == (char *)0x0)) {
    pcVar1 = (char *)0x0;
    ERR_put_error(0x25,0x7e,0x6f,"dso_lib.c",0x18d);
  }
  else if (((dso->flags & 1U) != 0) ||
          (((pDVar3 = dso->name_converter, pDVar3 == (DSO_NAME_CONVERTER_FUNC)0x0 &&
            (pDVar3 = dso->meth->dso_name_converter, pDVar3 == (DSO_NAME_CONVERTER_FUNC)0x0)) ||
           (pcVar1 = (*pDVar3)(dso,filename), pcVar1 == (char *)0x0)))) {
    sVar2 = strlen(filename);
    pcVar1 = CRYPTO_malloc((int)sVar2 + 1,"dso_lib.c",0x197);
    if (pcVar1 != (char *)0x0) {
      sVar2 = strlen(filename);
      BUF_strlcpy(pcVar1,filename,sVar2 + 1);
      return pcVar1;
    }
    ERR_put_error(0x25,0x7e,0x41,"dso_lib.c",0x199);
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

