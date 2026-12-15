// 功能：功能未能确认；可见对 geteuid、nis_local_host 的调用。
// rea decompile_all
// name: FUN_00106ac0
// address: 0x106ac0
// body: available
// range: 0x106ac0-0x106c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00106ac0(void)

{
  __uid_t param3;
  int iVar1;
  nis_name pcVar2;
  nis_result *__result;
  char *pcVar3;
  char acStack_408 [1032];
  
  param3 = geteuid();
  if (param3 == 0) {
    pcVar2 = nis_local_host();
    pcVar3 = strcpy((char *)&DAT_00123bf0,pcVar2);
    return pcVar3;
  }
  pcVar2 = nis_local_directory();
  iVar1 = snprintf(acStack_408,0x3ff,"[auth_name=%d,auth_type=LOCAL],cred.org_dir.%s",param3,pcVar2)
  ;
  if (iVar1 < 0x3ff) {
    if (acStack_408[iVar1 + -1] != '.') {
      acStack_408[iVar1] = '.';
      acStack_408[iVar1 + 1] = '\0';
    }
    __result = nis_list(acStack_408,0x30003,(__callback *)0x0,(void *)0x0);
    if (__result != (nis_result *)0x0) {
      if (__result->status == NIS_SUCCESS) {
        if (1 < (__result->objects).objects_len) {
          pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,
                                       "LOCAL entry for UID %d in directory %s not unique\n",5);
          pcVar2 = nis_local_directory();
          printf(pcVar3,(ulong)param3,pcVar2);
        }
        strcpy((char *)&DAT_00123bf0,
               (((((__result->objects).objects_val)->zo_data).objdata_u.en_data.en_cols.en_cols_val)
               ->ec_value).ec_value_val);
        nis_freeresult(__result);
        return (char *)&DAT_00123bf0;
      }
      nis_freeresult(__result);
    }
  }
  DAT_00123bf0 = 0x6f626f6e;
  uRam0000000000123bf4 = 0x7964;
  return (char *)&DAT_00123bf0;
}

