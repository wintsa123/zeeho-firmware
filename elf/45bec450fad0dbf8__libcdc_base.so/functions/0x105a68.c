// 功能：功能未能确认；可见对 iniparser_find_entry、strlen 的调用。
// rea decompile_all
// name: iniparser_dumpsection_ini
// address: 0x105a68
// body: available
// range: 0x105a68-0x105c1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 22e95132c55c15ba74e72d29d220e12f5cd349281d18adce6a35a924cb0d0bc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void iniparser_dumpsection_ini(dictionary *d,char *s,FILE *f)

{
  int iVar1;
  size_t sVar2;
  char *param3;
  FILE *f_local;
  char *s_local;
  dictionary *d_local;
  char keym [1025];
  int seclen;
  int j;
  
  if (((d != (dictionary *)0x0) && (f != (FILE *)0x0)) &&
     (iVar1 = iniparser_find_entry(d,s), iVar1 != 0)) {
    sVar2 = strlen(s);
    fprintf((FILE *)f,"\n[%s]\n",s);
    sprintf(keym,"%s:",s);
    for (j = 0; (long)j < d->size; j = j + 1) {
      if ((d->key[j] != (char *)0x0) &&
         (iVar1 = strncmp(d->key[j],keym,(long)((int)sVar2 + 1)), iVar1 == 0)) {
        if (d->val[j] == (char *)0x0) {
          param3 = "";
        }
        else {
          param3 = d->val[j];
        }
        fprintf((FILE *)f,"%-30s = %s\n",d->key[j] + (long)(int)sVar2 + 1,param3);
      }
    }
    fputc(10,(FILE *)f);
  }
  return;
}

