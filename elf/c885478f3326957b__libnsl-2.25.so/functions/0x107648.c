// 功能：功能未能确认；可见对 __dcgettext、fputs 的调用。
// rea decompile_all
// name: nis_print_table
// address: 0x107648
// body: available
// range: 0x107648-0x10792b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nis_print_table(table_obj *__tblobj)

{
  uint uVar1;
  char *pcVar2;
  ulong uVar3;
  
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Table Type          : %s\n",5);
  printf(pcVar2,__tblobj->ta_type);
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Number of Columns   : %d\n",5);
  printf(pcVar2,(ulong)(uint)__tblobj->ta_maxcol);
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Character Separator : %c\n",5);
  printf(pcVar2,(ulong)__tblobj->ta_sep);
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Search Path         : %s\n",5);
  printf(pcVar2,__tblobj->ta_path);
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Columns             :\n",5);
  fputs(pcVar2,_stdout);
  if ((__tblobj->ta_cols).ta_cols_len != 0) {
    uVar3 = 0;
    do {
      pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\t[%d]\tName          : %s\n",5);
      printf(pcVar2,uVar3,(__tblobj->ta_cols).ta_cols_val[uVar3].tc_name);
      pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\t\tAttributes    : ",5);
      fputs(pcVar2,_stdout);
      uVar1 = (__tblobj->ta_cols).ta_cols_val[uVar3].tc_flags;
      fputc(0x28,_stdout);
      if ((uVar1 >> 3 & 1) == 0) {
        if ((uVar1 & 1) == 0) {
          fwrite("TEXTUAL DATA",1,0xc,_stdout);
        }
        else {
LAB_001077a0:
          fwrite("BINARY DATA",1,0xb,_stdout);
          if ((uVar1 >> 2 & 1) != 0) {
            fwrite(", XDR ENCODED",1,0xd,_stdout);
          }
          if ((uVar1 >> 6 & 1) != 0) {
            fwrite(", ASN.1 ENCODED",1,0xf,_stdout);
          }
          if ((uVar1 >> 1 & 1) != 0) {
            fwrite(", ENCRYPTED",1,0xb,_stdout);
          }
        }
      }
      else {
        fwrite("SEARCHABLE, ",1,0xc,_stdout);
        if ((uVar1 & 1) != 0) goto LAB_001077a0;
        fwrite("TEXTUAL DATA",1,0xc,_stdout);
        if ((uVar1 >> 4 & 1) == 0) {
          fwrite(", CASE SENSITIVE",1,0x10,_stdout);
        }
        else {
          fwrite(", CASE INSENSITIVE",1,0x12,_stdout);
        }
      }
      fwrite(")\n",1,2,_stdout);
      uVar1 = (int)uVar3 + 1;
      pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\t\tAccess Rights : ",5);
      fputs(pcVar2,_stdout);
      nis_print_rights((__tblobj->ta_cols).ta_cols_val[uVar3].tc_rights);
      fputc(10,_stdout);
      uVar3 = (ulong)uVar1;
    } while (uVar1 < (__tblobj->ta_cols).ta_cols_len);
  }
  return;
}

