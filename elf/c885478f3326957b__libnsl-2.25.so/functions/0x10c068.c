// 功能：功能未能确认；可见对 strlen、nis_leaf_of_r 的调用。
// rea decompile_all
// name: nis_addmember
// address: 0x10c068
// body: available
// range: 0x10c068-0x10c297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10c294 to 0x103ff0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_error nis_addmember(const_nis_name __member,const_nis_name __group)

{
  nstype nVar1;
  long lVar2;
  size_t sVar3;
  nis_name pcVar4;
  char *pcVar5;
  nis_result *__result;
  nis_object *pnVar6;
  nis_name *ppcVar7;
  size_t sVar8;
  nis_result *__result_00;
  nis_error nVar9;
  char acStack_d0 [128];
  
  if ((__group == (const_nis_name)0x0) || (*__group == '\0')) {
    return NIS_FAIL;
  }
  sVar3 = strlen(__group);
  lVar2 = -(sVar3 + 0x41d & 0xfffffffffffffff0);
  pcVar4 = nis_leaf_of_r(__group,acStack_d0 + lVar2 + 0x80,sVar3 + 0x40d);
  pcVar5 = rawmemchr(pcVar4,0);
  builtin_strncpy(pcVar5,".groups_dir",0xc);
  pcVar4 = nis_domain_of_r(__group,acStack_d0 + (lVar2 - (sVar3 + 0x11 & 0xfffffffffffffff0)) + 0x80
                           ,sVar3 + 1);
  if ((pcVar4 != (nis_name)0x0) && (*pcVar4 != '\0')) {
    pcVar5[0xb] = '.';
    strcpy(pcVar5 + 0xc,pcVar4);
  }
  __result = nis_lookup(acStack_d0 + lVar2 + 0x80,0x41);
  nVar9 = __result->status;
  __result_00 = __result;
  if (nVar9 == NIS_SUCCESS) {
    if (((__result->objects).objects_len != 1) ||
       (pnVar6 = (__result->objects).objects_val, (pnVar6->zo_data).zo_type != GROUP_OBJ)) {
      nis_freeresult(__result);
      return NIS_INVALIDOBJ;
    }
    nVar1 = (pnVar6->zo_data).objdata_u.di_data.do_type;
    ppcVar7 = realloc((pnVar6->zo_data).objdata_u.gr_data.gr_members.gr_members_val,
                      (ulong)(nVar1 + NIS) << 3);
    if (ppcVar7 != (nis_name *)0x0) {
      (((__result->objects).objects_val)->zo_data).objdata_u.gr_data.gr_members.gr_members_val =
           ppcVar7;
      pcVar4 = (nis_name)__strdup(__member);
      ppcVar7[nVar1] = pcVar4;
      if (pcVar4 != (nis_name)0x0) {
        pnVar6 = (__result->objects).objects_val;
        pcVar5 = pnVar6->zo_name;
        (pnVar6->zo_data).objdata_u.di_data.do_type =
             (pnVar6->zo_data).objdata_u.di_data.do_type + NIS;
        sVar8 = strlen(pcVar5);
        if (sVar3 + 0xe <= sVar8 + 1) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("strlen (NIS_RES_OBJECT(res)->zo_name) + 1 < grouplen + 14",
                        "nis_addmember.c",0x4f,"nis_addmember");
        }
        pcVar5 = __stpcpy(acStack_d0 + lVar2 + 0x80,pcVar5);
        *pcVar5 = '.';
        strncpy(pcVar5 + 1,((__result->objects).objects_val)->zo_domain,0x400);
        __result_00 = nis_modify(acStack_d0 + lVar2 + 0x80,(__result->objects).objects_val);
        nVar9 = __result_00->status;
        nis_freeresult(__result);
        goto LAB_0010c240;
      }
    }
    nVar9 = NIS_NOMEMORY;
    nis_freeresult(__result);
  }
  else {
LAB_0010c240:
    nis_freeresult(__result_00);
  }
  return nVar9;
}

