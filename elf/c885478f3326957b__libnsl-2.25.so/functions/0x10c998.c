// 功能：功能未能确认；可见对 strlen、nis_leaf_of_r 的调用。
// rea decompile_all
// name: nis_print_group_entry
// address: 0x10c998
// body: available
// range: 0x10c998-0x10cf07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nis_print_group_entry(const_nis_name __group)

{
  nis_name *ppcVar1;
  nstype nVar2;
  char cVar3;
  long lVar4;
  nis_name *ppcVar5;
  size_t sVar6;
  nis_name pcVar7;
  char *pcVar8;
  nis_result *__result;
  nis_name *ppcVar9;
  size_t sVar10;
  nis_name *ppcVar11;
  ulong uVar12;
  nis_object *pnVar13;
  nis_name pcVar14;
  char *__s;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  char acStack_130 [128];
  char *local_50;
  char *local_48;
  char *local_40;
  char *local_38;
  char *local_30;
  char *local_10;
  ulong local_8;
  
  if (__group == (const_nis_name)0x0) {
    return;
  }
  if (*__group == '\0') {
    return;
  }
  sVar6 = strlen(__group);
  uVar12 = sVar6 + 0x12 & 0xfffffffffffffff0;
  lVar4 = -(sVar6 + 0x41 & 0xfffffffffffffff0);
  pcVar7 = nis_leaf_of_r(__group,acStack_130 + (lVar4 - uVar12) + 0x80,sVar6 + 2);
  pcVar8 = __stpcpy(acStack_130 + lVar4 + 0x80,pcVar7);
  builtin_strncpy(pcVar8,".groups_dir",0xc);
  pcVar7 = nis_domain_of_r(__group,acStack_130 + uVar12 * -2 + lVar4 + 0x80,sVar6 + 2);
  if ((pcVar7 != (nis_name)0x0) && (*pcVar7 != '\0')) {
    pcVar8[0xb] = '.';
    strcpy(pcVar8 + 0xc,pcVar7);
  }
  __result = nis_lookup(acStack_130 + lVar4 + 0x80,0x41);
  if (__result != (nis_result *)0x0) {
    if (((__result->status == NIS_SUCCESS) && ((__result->objects).objects_len == 1)) &&
       (pnVar13 = (__result->objects).objects_val, (pnVar13->zo_data).zo_type == GROUP_OBJ)) {
      nVar2 = (pnVar13->zo_data).objdata_u.di_data.do_type;
      if (nVar2 == UNKNOWN) {
        uVar17 = 0;
        uVar16 = 0;
        uVar15 = 0;
        uVar19 = 0;
        uVar18 = 0;
        local_8 = 0;
      }
      else {
        ppcVar11 = (pnVar13->zo_data).objdata_u.gr_data.gr_members.gr_members_val;
        uVar17 = 0;
        uVar16 = 0;
        ppcVar1 = ppcVar11 + 1;
        uVar15 = 0;
        uVar19 = 0;
        uVar18 = 0;
        local_8 = 0;
        ppcVar5 = ppcVar1;
        while( true ) {
          ppcVar9 = ppcVar5;
          pcVar8 = *ppcVar11;
          cVar3 = *pcVar8;
          if (pcVar8[cVar3 == '-'] == '*') {
            if (cVar3 == '-') {
              uVar18 = uVar18 + 1;
              local_40 = pcVar8;
            }
            else {
              uVar16 = uVar16 + 1;
              local_30 = pcVar8;
            }
          }
          else if (pcVar8[cVar3 == '-'] == '@') {
            if (cVar3 == '-') {
              local_8 = local_8 + 1;
              local_48 = pcVar8;
            }
            else {
              uVar15 = uVar15 + 1;
              local_38 = pcVar8;
            }
          }
          else if (cVar3 == '-') {
            uVar19 = uVar19 + 1;
            local_50 = pcVar8;
          }
          else {
            uVar17 = uVar17 + 1;
            local_10 = pcVar8;
          }
          if (ppcVar9 == ppcVar1 + (nVar2 - NIS)) break;
          ppcVar5 = ppcVar9 + 1;
          ppcVar11 = ppcVar9;
        }
      }
      sVar6 = strlen(pnVar13->zo_domain);
      pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"Group entry for \"%s.%s\" group:\n",5);
      pnVar13 = (__result->objects).objects_val;
      pcVar14 = pnVar13->zo_name;
      __s = pnVar13->zo_domain;
      sVar10 = strlen(__s);
      pcVar7 = nis_domain_of_r(__s,acStack_130 +
                                   ((uVar12 * -2 + lVar4) - (sVar6 + 0x19 & 0xfffffffffffffff0)) +
                                   0x80,sVar10 + 10);
      printf(pcVar8,pcVar14,pcVar7);
      if (uVar17 == 0) {
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    No explicit members\n",5);
        fputs(pcVar8,_stdout);
      }
      else {
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    Explicit members:\n",5);
        uVar20 = 0;
        fputs(pcVar8,_stdout);
        do {
          uVar20 = uVar20 + 1;
          printf("\t%s\n",local_10);
        } while (uVar20 < uVar17);
      }
      if (uVar16 == 0) {
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    No implicit members\n",5);
        fputs(pcVar8,_stdout);
      }
      else {
        uVar20 = 0;
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    Implicit members:\n",5);
        fputs(pcVar8,_stdout);
        do {
          uVar20 = uVar20 + 1;
          printf("\t%s\n",local_30 + 2);
        } while (uVar20 < uVar16);
      }
      if (uVar15 == 0) {
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    No recursive members\n",5);
        fputs(pcVar8,_stdout);
      }
      else {
        uVar20 = 0;
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    Recursive members:\n",5);
        fputs(pcVar8,_stdout);
        do {
          uVar20 = uVar20 + 1;
          printf("\t%s\n",local_38 + 1);
        } while (uVar20 < uVar15);
      }
      if (uVar19 == 0) {
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    No explicit nonmembers\n",5);
        fputs(pcVar8,_stdout);
      }
      else {
        uVar20 = 0;
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    Explicit nonmembers:\n",5);
        fputs(pcVar8,_stdout);
        do {
          uVar20 = uVar20 + 1;
          printf("\t%s\n",local_50 + 1);
        } while (uVar20 < uVar19);
      }
      if (uVar18 == 0) {
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    No implicit nonmembers\n",5);
        fputs(pcVar8,_stdout);
      }
      else {
        uVar20 = 0;
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    Implicit nonmembers:\n",5);
        fputs(pcVar8,_stdout);
        do {
          uVar20 = uVar20 + 1;
          printf("\t%s\n",local_40 + 3);
        } while (uVar20 < uVar18);
      }
      if (local_8 == 0) {
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    No recursive nonmembers\n",5);
        fputs(pcVar8,_stdout);
      }
      else {
        uVar20 = 0;
        pcVar8 = (char *)__dcgettext(&_libc_intl_domainname,"    Recursive nonmembers:\n",5);
        fputs(pcVar8,_stdout);
        do {
          printf("\t%s=n",local_48 + 2);
          uVar20 = uVar20 + 1;
        } while (uVar20 < local_8);
      }
      nis_freeresult(__result);
      return;
    }
    nis_freeresult(__result);
  }
  return;
}

