// 功能：功能未能确认；可见对 __dcgettext、fputs 的调用。
// rea decompile_all
// name: nis_print_entry
// address: 0x107998
// body: available
// range: 0x107998-0x107af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nis_print_entry(entry_obj *__enobj)

{
  u_int param1;
  char *pcVar1;
  entry_col *peVar2;
  uint uVar3;
  
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tEntry data of type %s\n",5);
  printf(pcVar1,__enobj->en_type);
  if ((__enobj->en_cols).en_cols_len != 0) {
    uVar3 = 0;
    do {
      while( true ) {
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\t[%u] - [%u bytes] ",5);
        printf(pcVar1,(ulong)uVar3,
               (ulong)(__enobj->en_cols).en_cols_val[uVar3].ec_value.ec_value_len);
        peVar2 = (__enobj->en_cols).en_cols_val;
        if ((peVar2[uVar3].ec_flags >> 1 & 1) == 0) break;
        pcVar1 = "Encrypted data\n";
LAB_00107a88:
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
        uVar3 = uVar3 + 1;
        fputs(pcVar1,_stdout);
        if ((__enobj->en_cols).en_cols_len <= uVar3) {
          return;
        }
      }
      if ((peVar2[uVar3].ec_flags & 1) != 0) {
        pcVar1 = "Binary data\n";
        goto LAB_00107a88;
      }
      param1 = peVar2[uVar3].ec_value.ec_value_len;
      if (param1 == 0) {
        fwrite(&DAT_0010f990,1,8,_stdout);
      }
      else {
        printf("\'%.*s\'\n",param1,peVar2[uVar3].ec_value.ec_value_val);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (__enobj->en_cols).en_cols_len);
  }
  return;
}

