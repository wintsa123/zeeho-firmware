// 功能：功能未能确认；可见对 __dcgettext、fputs 的调用。
// rea decompile_all
// name: FUN_00107af4
// address: 0x107af4
// body: available
// range: 0x107af4-0x107af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00107af4(uint *param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  ulong uVar4;
  ulong extraout_x0;
  ulong extraout_x0_00;
  ulong extraout_x0_01;
  ulong extraout_x0_02;
  ulong extraout_x0_03;
  ulong uStack_8;
  
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Object Name   : %s\n",5);
  printf(pcVar2,*(undefined8 *)(param_1 + 2));
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Directory     : %s\n",5);
  printf(pcVar2,*(undefined8 *)(param_1 + 8));
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Owner         : %s\n",5);
  printf(pcVar2,*(undefined8 *)(param_1 + 4));
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Group         : %s\n",5);
  printf(pcVar2,*(undefined8 *)(param_1 + 6));
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Access Rights : ",5);
  fputs(pcVar2,_stdout);
  nis_print_rights(param_1[10]);
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\nTime to Live  : ",5);
  printf(pcVar2);
  uVar1 = param_1[0xb] % 0xe10;
  printf("%u:%u:%u\n",(ulong)param_1[0xb] / 0xe10,(ulong)uVar1 / 0x3c,(ulong)(uVar1 % 0x3c));
  uStack_8 = (ulong)*param_1;
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Creation Time : %s",5);
  pcVar3 = ctime((time_t *)&uStack_8);
  printf(pcVar2,pcVar3);
  uStack_8 = (ulong)param_1[1];
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Mod. Time     : %s",5);
  pcVar3 = ctime((time_t *)&uStack_8);
  printf(pcVar2,pcVar3);
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Object Type   : ",5);
  fputs(pcVar2,_stdout);
  FUN_00106fd0(param_1[0xc]);
  uVar1 = param_1[0xc];
  uVar4 = (ulong)uVar1;
  if (uVar1 == 4) {
    nis_print_table((table_obj *)(param_1 + 0xe));
    return extraout_x0_03;
  }
  if (uVar1 < 5) {
    if (uVar1 == 2) {
      nis_print_directory((directory_obj *)(param_1 + 0xe));
      return extraout_x0_01;
    }
    if (uVar1 == 3) {
      nis_print_group((group_obj *)(param_1 + 0xe));
      return extraout_x0;
    }
  }
  else {
    if (uVar1 == 6) {
      nis_print_link((link_obj *)(param_1 + 0xe));
      return extraout_x0_00;
    }
    if (uVar1 < 6) {
      nis_print_entry((entry_obj *)(param_1 + 0xe));
      return extraout_x0_02;
    }
    if (uVar1 == 7) {
      pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"    Data Length = %u\n",5);
      uVar1 = printf(pcVar2,(ulong)param_1[0xe]);
      uVar4 = (ulong)uVar1;
    }
  }
  return uVar4;
}

