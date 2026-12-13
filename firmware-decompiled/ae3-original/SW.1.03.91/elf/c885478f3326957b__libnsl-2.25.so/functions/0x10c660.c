// 功能：功能未能确认；可见对 strlen、nis_leaf_of_r 的调用。
// rea decompile_all
// name: nis_creategroup
// address: 0x10c660
// body: available
// range: 0x10c660-0x10c87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_error nis_creategroup(const_nis_name __group,uint __flags)

{
  nis_error nVar1;
  long lVar2;
  uint uVar3;
  size_t sVar4;
  nis_name pcVar5;
  char *pcVar6;
  nis_object *obj;
  time_t tVar7;
  nis_result *__result;
  nis_name __ptr;
  ulong uVar8;
  char acStack_d0 [128];
  
  if (__group == (const_nis_name)0x0) {
    return NIS_FAIL;
  }
  if (*__group == '\0') {
    return NIS_FAIL;
  }
  sVar4 = strlen(__group);
  uVar8 = sVar4 + 0x11 & 0xfffffffffffffff0;
  lVar2 = -(sVar4 + 0x41 & 0xfffffffffffffff0);
  pcVar5 = nis_leaf_of_r(__group,acStack_d0 + -uVar8 + lVar2 + 0x80,sVar4 + 1);
  pcVar6 = __stpcpy(acStack_d0 + lVar2 + 0x80,pcVar5);
  builtin_strncpy(pcVar6,".groups_dir",0xc);
  pcVar5 = nis_domain_of_r(__group,acStack_d0 + uVar8 * -2 + lVar2 + 0x80,sVar4 + 1);
  if (pcVar5 == (nis_name)0x0) {
    return NIS_BADNAME;
  }
  if (*pcVar5 == '\0') {
    return NIS_BADNAME;
  }
  pcVar6[0xb] = '.';
  strcpy(pcVar6 + 0xc,pcVar5);
  obj = calloc(1,0x70);
  if (obj != (nis_object *)0x0) {
    tVar7 = time((time_t *)0x0);
    (obj->zo_oid).ctime = (uint32_t)tVar7;
    (obj->zo_oid).mtime = (uint32_t)tVar7;
    pcVar5 = (nis_name)__strdup(acStack_d0 + -uVar8 + lVar2 + 0x80);
    obj->zo_name = pcVar5;
    pcVar5 = __nis_default_owner((char *)0x0);
    obj->zo_owner = pcVar5;
    pcVar5 = __nis_default_group((char *)0x0);
    obj->zo_group = pcVar5;
    pcVar5 = (nis_name)__strdup(acStack_d0 + uVar8 * -2 + lVar2 + 0x80);
    obj->zo_domain = pcVar5;
    if (obj->zo_name == (nis_name)0x0) {
      __ptr = obj->zo_group;
    }
    else {
      __ptr = obj->zo_group;
      if ((obj->zo_owner != (nis_name)0x0) && (pcVar5 != (nis_name)0x0 && __ptr != (nis_name)0x0)) {
        uVar3 = __nis_default_access((char *)0x0,0);
        (obj->zo_data).objdata_u.gr_data.gr_flags = __flags;
        obj->zo_access = uVar3;
        obj->zo_ttl = 0xe10;
        (obj->zo_data).zo_type = GROUP_OBJ;
        (obj->zo_data).objdata_u.di_data.do_type = UNKNOWN;
        (obj->zo_data).objdata_u.gr_data.gr_members.gr_members_val = (nis_name *)0x0;
        __result = nis_add(acStack_d0 + lVar2 + 0x80,obj);
        nis_free_object(obj);
        if (__result == (nis_result *)0x0) {
          return NIS_NOMEMORY;
        }
        nVar1 = __result->status;
        nis_freeresult(__result);
        return nVar1;
      }
    }
    free(__ptr);
    free(obj->zo_owner);
    free(obj->zo_name);
    free(obj);
  }
  return NIS_NOMEMORY;
}

