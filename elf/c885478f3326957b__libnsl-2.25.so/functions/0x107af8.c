// 功能：功能未能确认；可见对 __dcgettext、fputs 的调用。
// rea decompile_all
// name: nis_print_object
// address: 0x107af8
// body: available
// range: 0x107af8-0x107d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nis_print_object(nis_object *__obj)

{
  zotypes zVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  ulong local_8;
  
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Object Name   : %s\n",5);
  printf(pcVar3,__obj->zo_name);
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Directory     : %s\n",5);
  printf(pcVar3,__obj->zo_domain);
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Owner         : %s\n",5);
  printf(pcVar3,__obj->zo_owner);
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Group         : %s\n",5);
  printf(pcVar3,__obj->zo_group);
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Access Rights : ",5);
  fputs(pcVar3,_stdout);
  nis_print_rights(__obj->zo_access);
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"\nTime to Live  : ",5);
  printf(pcVar3);
  uVar2 = __obj->zo_ttl % 0xe10;
  printf("%u:%u:%u\n",__obj->zo_ttl / 0xe10,uVar2 / 0x3c,uVar2 % 0x3c);
  local_8 = (ulong)(__obj->zo_oid).ctime;
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Creation Time : %s",5);
  pcVar4 = ctime((time_t *)&local_8);
  printf(pcVar3,pcVar4);
  local_8 = (ulong)(__obj->zo_oid).mtime;
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Mod. Time     : %s",5);
  pcVar4 = ctime((time_t *)&local_8);
  printf(pcVar3,pcVar4);
  pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"Object Type   : ",5);
  fputs(pcVar3,_stdout);
  FUN_00106fd0((__obj->zo_data).zo_type);
  zVar1 = (__obj->zo_data).zo_type;
  if (zVar1 == NIS_TABLE_OBJ) {
    nis_print_table(&(__obj->zo_data).objdata_u.ta_data);
    return;
  }
  if (zVar1 < ENTRY_OBJ) {
    if (zVar1 == DIRECTORY_OBJ) {
      nis_print_directory(&(__obj->zo_data).objdata_u.di_data);
      return;
    }
    if (zVar1 == GROUP_OBJ) {
      nis_print_group(&(__obj->zo_data).objdata_u.gr_data);
      return;
    }
  }
  else {
    if (zVar1 == LINK_OBJ) {
      nis_print_link(&(__obj->zo_data).objdata_u.li_data);
      return;
    }
    if (zVar1 < LINK_OBJ) {
      nis_print_entry(&(__obj->zo_data).objdata_u.en_data);
      return;
    }
    if (zVar1 == NIS_PRIVATE_OBJ) {
      pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,"    Data Length = %u\n",5);
      printf(pcVar3,(ulong)(__obj->zo_data).objdata_u.gr_data.gr_flags);
    }
  }
  return;
}

