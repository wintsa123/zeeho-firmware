// 功能：功能未能确认；可见对 strlen、nis_leaf_of_r 的调用。
// rea decompile_all
// name: nis_removemember
// address: 0x10c468
// body: available
// range: 0x10c468-0x10c65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_error nis_removemember(const_nis_name __member,const_nis_name __group)

{
  nstype nVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  nis_name pcVar5;
  char *pcVar6;
  nis_result *__result;
  nis_object *pnVar7;
  nis_result *__result_00;
  nis_error nVar8;
  long lVar9;
  nstype nVar10;
  ulong uVar11;
  nis_name *ppcVar12;
  char acStack_e0 [128];
  
  if (__group == (const_nis_name)0x0) {
    nVar8 = NIS_FAIL;
  }
  else {
    nVar8 = NIS_FAIL;
    if (*__group != '\0') {
      sVar4 = strlen(__group);
      lVar2 = -(sVar4 + 0x41d & 0xfffffffffffffff0);
      pcVar5 = nis_leaf_of_r(__group,acStack_e0 + lVar2 + 0x80,sVar4 + 0x40d);
      pcVar6 = rawmemchr(pcVar5,0);
      builtin_strncpy(pcVar6,".groups_dir",0xc);
      pcVar5 = nis_domain_of_r(__group,acStack_e0 +
                                       (lVar2 - (sVar4 + 0x11 & 0xfffffffffffffff0)) + 0x80,
                               sVar4 + 1);
      if ((pcVar5 != (nis_name)0x0) && (*pcVar5 != '\0')) {
        pcVar6[0xb] = '.';
        pcVar6[0xc] = '\0';
        strcpy(pcVar6 + 0xc,pcVar5);
      }
      nVar8 = NIS_NOMEMORY;
      __result = nis_lookup(acStack_e0 + lVar2 + 0x80,0x41);
      if (__result != (nis_result *)0x0) {
        nVar8 = __result->status;
        __result_00 = __result;
        if (nVar8 == NIS_SUCCESS) {
          if (((__result->objects).objects_len != 1) ||
             (pnVar7 = (__result->objects).objects_val, (pnVar7->zo_data).zo_type != GROUP_OBJ)) {
            nis_freeresult(__result);
            return NIS_INVALIDOBJ;
          }
          nVar1 = (pnVar7->zo_data).objdata_u.di_data.do_type;
          ppcVar12 = (pnVar7->zo_data).objdata_u.gr_data.gr_members.gr_members_val;
          if (nVar1 == UNKNOWN) {
            nVar10 = UNKNOWN;
          }
          else {
            lVar9 = 0;
            uVar11 = 0;
            do {
              pcVar6 = ppcVar12[lVar9];
              iVar3 = strcmp(pcVar6,__member);
              if (iVar3 == 0) {
                free(pcVar6);
              }
              else {
                ppcVar12[uVar11] = pcVar6;
                uVar11 = (ulong)((int)uVar11 + 1);
              }
              nVar10 = (nstype)uVar11;
              lVar9 = lVar9 + 1;
            } while ((nstype)lVar9 < nVar1);
            pnVar7 = (__result->objects).objects_val;
          }
          pcVar6 = pnVar7->zo_name;
          (pnVar7->zo_data).objdata_u.di_data.do_type = nVar10;
          pcVar6 = __stpcpy(acStack_e0 + lVar2 + 0x80,pcVar6);
          *pcVar6 = '.';
          strncpy(pcVar6 + 1,((__result->objects).objects_val)->zo_domain,0x400);
          __result_00 = nis_modify(acStack_e0 + lVar2 + 0x80,(__result->objects).objects_val);
          nVar8 = __result_00->status;
          nis_freeresult(__result);
        }
        nis_freeresult(__result_00);
      }
    }
  }
  return nVar8;
}

