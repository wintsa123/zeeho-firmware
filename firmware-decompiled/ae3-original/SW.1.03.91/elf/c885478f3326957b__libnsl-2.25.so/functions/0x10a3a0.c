// 功能：功能未能确认；可见对 calloc、__create_ib_request 的调用。
// rea decompile_all
// name: nis_add_entry
// address: 0x10a3a0
// body: available
// range: 0x10a3a0-0x10a567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_add_entry(const_nis_name __table_name,nis_object *__obj,uint __flags)

{
  nis_error nVar1;
  nis_result *pnVar2;
  ib_request *__req;
  size_t sVar3;
  nis_object *pnVar4;
  ulong uVar5;
  char acStack_130 [128];
  nis_object local_70;
  
  pnVar2 = calloc(1,0x38);
  if (pnVar2 != (nis_result *)0x0) {
    if ((__table_name == (const_nis_name)0x0) ||
       (__req = (ib_request *)__create_ib_request(__table_name,__flags), __req == (ib_request *)0x0)
       ) {
      pnVar2->status = NIS_BADNAME;
    }
    else {
      local_70.zo_oid = __obj->zo_oid;
      local_70.zo_name = __obj->zo_name;
      local_70.zo_owner = __obj->zo_owner;
      local_70.zo_group = __obj->zo_group;
      local_70.zo_domain = __obj->zo_domain;
      local_70.zo_access = __obj->zo_access;
      local_70.zo_ttl = __obj->zo_ttl;
      local_70.zo_data.zo_type = (__obj->zo_data).zo_type;
      local_70.zo_data._4_4_ = *(undefined4 *)&(__obj->zo_data).field_0x4;
      local_70.zo_data.objdata_u.di_data.do_name = (__obj->zo_data).objdata_u.di_data.do_name;
      local_70.zo_data.objdata_u.po_data.po_data_val =
           (__obj->zo_data).objdata_u.po_data.po_data_val;
      local_70.zo_data.objdata_u.gr_data.gr_members.gr_members_val =
           (__obj->zo_data).objdata_u.gr_data.gr_members.gr_members_val;
      local_70.zo_data.objdata_u.di_data.do_servers.do_servers_val =
           (__obj->zo_data).objdata_u.di_data.do_servers.do_servers_val;
      local_70.zo_data.objdata_u.ta_data.ta_path = (__obj->zo_data).objdata_u.ta_data.ta_path;
      local_70.zo_data.objdata_u._40_8_ =
           *(undefined8 *)&(__obj->zo_data).objdata_u.di_data.do_armask;
      local_70.zo_data.objdata_u.di_data.do_armask.do_armask_val =
           (__obj->zo_data).objdata_u.di_data.do_armask.do_armask_val;
      sVar3 = strlen(__table_name);
      uVar5 = sVar3 + 0x23 & 0xfffffffffffffff0;
      if ((local_70.zo_name == (char *)0x0) || (*local_70.zo_name == '\0')) {
        local_70.zo_name = nis_leaf_of_r(__table_name,acStack_130 + (0x80 - uVar5),sVar3 + 0x14);
      }
      if ((local_70.zo_owner == (char *)0x0) || (*local_70.zo_owner == '\0')) {
        local_70.zo_owner = nis_local_principal();
      }
      if ((local_70.zo_group == (char *)0x0) || (*local_70.zo_group == '\0')) {
        local_70.zo_group = nis_local_group();
      }
      local_70.zo_domain =
           nis_domain_of_r(__table_name,acStack_130 + uVar5 * -2 + 0x80,sVar3 + 0x14);
      pnVar4 = nis_clone_object(&local_70,(nis_object *)0x0);
      (__req->ibr_obj).ibr_obj_val = pnVar4;
      if (pnVar4 != (nis_object *)0x0) {
        (__req->ibr_obj).ibr_obj_len = 1;
        nVar1 = FUN_001094c8(__req->ibr_name,6,_xdr_ib_request,__req,_xdr_nis_result,pnVar2,0,0);
        if (nVar1 != NIS_SUCCESS) {
          pnVar2->status = nVar1;
        }
        nis_free_request(__req);
        return pnVar2;
      }
      nis_free_request(__req);
      pnVar2->status = NIS_NOMEMORY;
    }
  }
  return pnVar2;
}

