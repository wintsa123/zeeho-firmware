// 功能：功能未能确认；可见对 strlen、nis_leaf_of_r 的调用。
// rea decompile_all
// name: FUN_0010bcb0
// address: 0x10bcb0
// body: available
// range: 0x10bcb0-0x10c013 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */

int FUN_0010bcb0(char *param_1,char *param_2)

{
  nstype nVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  size_t sVar6;
  nis_name pcVar7;
  char *pcVar8;
  nis_result *__result;
  size_t sVar9;
  nis_name pcVar10;
  ulong uVar11;
  nstype nVar12;
  nis_object *pnVar13;
  char acStack_d0 [128];
  
  sVar6 = strlen(param_2);
  uVar11 = sVar6 + 0x11 & 0xfffffffffffffff0;
  lVar3 = -(sVar6 + 0x41 & 0xfffffffffffffff0);
  pcVar7 = nis_leaf_of_r(param_2,acStack_d0 + (lVar3 - uVar11) + 0x80,sVar6 + 1);
  pcVar8 = __stpcpy(acStack_d0 + lVar3 + 0x80,pcVar7);
  builtin_strncpy(pcVar8,".groups_dir",0xc);
  pcVar7 = nis_domain_of_r(param_2,acStack_d0 + uVar11 * -2 + lVar3 + 0x80,sVar6 + 1);
  if ((pcVar7 != (nis_name)0x0) && (*pcVar7 != '\0')) {
    pcVar8[0xb] = '.';
    strcpy(pcVar8 + 0xc,pcVar7);
  }
  __result = nis_lookup(acStack_d0 + lVar3 + 0x80,0x41);
  if ((((__result == (nis_result *)0x0) || (__result->status != NIS_SUCCESS)) ||
      ((__result->objects).objects_len != 1)) ||
     (pnVar13 = (__result->objects).objects_val, (pnVar13->zo_data).zo_type != GROUP_OBJ)) {
    iVar5 = 0;
    nis_freeresult(__result);
  }
  else {
    nVar12 = UNKNOWN;
    if ((pnVar13->zo_data).objdata_u.di_data.do_type != UNKNOWN) {
      do {
        pcVar8 = (pnVar13->zo_data).objdata_u.gr_data.gr_members.gr_members_val[nVar12];
        if (*pcVar8 == '-') {
          iVar5 = strcmp(pcVar8 + 1,param_1);
          if (iVar5 == 0) {
            nis_freeresult(__result);
            return -1;
          }
          if (pcVar8[1] == '@') {
            iVar5 = FUN_0010bcb0(param_1,pcVar8 + 2);
            if ((iVar5 == -1) || (iVar5 == 1)) goto LAB_0010bf70;
            pnVar13 = (__result->objects).objects_val;
          }
          else if (pcVar8[1] == '*') {
            sVar6 = strlen(param_1);
            lVar4 = -(sVar6 + 0x11 & 0xfffffffffffffff0);
            sVar9 = strlen(pcVar8);
            pcVar7 = nis_domain_of_r(param_1,acStack_d0 + lVar4 + uVar11 * -2 + lVar3 + 0x80,
                                     sVar6 + 2);
            pcVar10 = nis_domain_of_r(pcVar8,acStack_d0 +
                                             ((lVar4 + uVar11 * -2 + lVar3) -
                                             (sVar9 + 0x11 & 0xfffffffffffffff0)) + 0x80,sVar9 + 2);
            iVar5 = strcmp(pcVar7,pcVar10);
            if (iVar5 == 0) {
              nis_freeresult(__result);
              return -1;
            }
            pnVar13 = (__result->objects).objects_val;
          }
        }
        nVar1 = (pnVar13->zo_data).objdata_u.di_data.do_type;
        nVar12 = nVar12 + NIS;
      } while (nVar12 < nVar1);
      if (nVar1 != UNKNOWN) {
        nVar12 = UNKNOWN;
        do {
          pcVar8 = (pnVar13->zo_data).objdata_u.gr_data.gr_members.gr_members_val[nVar12];
          cVar2 = *pcVar8;
          if (cVar2 != '-') {
            iVar5 = strcmp(pcVar8,param_1);
            if (iVar5 == 0) {
              nis_freeresult(__result);
              return 1;
            }
            if (cVar2 == '@') {
              iVar5 = FUN_0010bcb0(param_1,pcVar8 + 1);
              if ((iVar5 == -1) || (iVar5 == 1)) goto LAB_0010bf70;
              pnVar13 = (__result->objects).objects_val;
            }
            else if (cVar2 == '*') {
              sVar6 = strlen(param_1);
              lVar4 = -(sVar6 + 0x11 & 0xfffffffffffffff0);
              sVar9 = strlen(pcVar8);
              pcVar7 = nis_domain_of_r(param_1,acStack_d0 + lVar4 + uVar11 * -2 + lVar3 + 0x80,
                                       sVar6 + 2);
              pcVar10 = nis_domain_of_r(pcVar8,acStack_d0 +
                                               ((lVar4 + uVar11 * -2 + lVar3) -
                                               (sVar9 + 0x11 & 0xfffffffffffffff0)) + 0x80,sVar9 + 2
                                       );
              iVar5 = strcmp(pcVar7,pcVar10);
              if (iVar5 == 0) {
                nis_freeresult(__result);
                return 1;
              }
              pnVar13 = (__result->objects).objects_val;
            }
          }
          nVar12 = nVar12 + NIS;
        } while (nVar12 < (pnVar13->zo_data).objdata_u.di_data.do_type);
      }
    }
    iVar5 = 0;
LAB_0010bf70:
    nis_freeresult(__result);
  }
  return iVar5;
}

