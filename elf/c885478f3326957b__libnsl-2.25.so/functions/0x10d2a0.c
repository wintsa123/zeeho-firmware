// 功能：功能未能确认；可见对 strlen、calloc 的调用。
// rea decompile_all
// name: nis_add
// address: 0x10d2a0
// body: available
// range: 0x10d2a0-0x10d43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_add(const_nis_name name,nis_object *obj)

{
  nis_error nVar1;
  size_t sVar2;
  nis_result *pnVar3;
  ulong uVar4;
  char acStack_150 [128];
  const_nis_name local_88;
  undefined4 local_80;
  nis_object *local_78;
  nis_object local_70;
  
  sVar2 = strlen(name);
  uVar4 = sVar2 + 0x23 & 0xfffffffffffffff0;
  pnVar3 = calloc(1,0x38);
  if (pnVar3 == (nis_result *)0x0) {
    return (nis_result *)0x0;
  }
  local_70.zo_oid = obj->zo_oid;
  local_70.zo_name = obj->zo_name;
  local_70.zo_owner = obj->zo_owner;
  local_70.zo_group = obj->zo_group;
  local_70.zo_domain = obj->zo_domain;
  local_70.zo_access = obj->zo_access;
  local_70.zo_ttl = obj->zo_ttl;
  local_70.zo_data.zo_type = (obj->zo_data).zo_type;
  local_70.zo_data._4_4_ = *(undefined4 *)&(obj->zo_data).field_0x4;
  local_70.zo_data.objdata_u.di_data.do_name = (obj->zo_data).objdata_u.di_data.do_name;
  local_70.zo_data.objdata_u.po_data.po_data_val = (obj->zo_data).objdata_u.po_data.po_data_val;
  local_70.zo_data.objdata_u.gr_data.gr_members.gr_members_val =
       (obj->zo_data).objdata_u.gr_data.gr_members.gr_members_val;
  local_70.zo_data.objdata_u.di_data.do_servers.do_servers_val =
       (obj->zo_data).objdata_u.di_data.do_servers.do_servers_val;
  local_70.zo_data.objdata_u.ta_data.ta_path = (obj->zo_data).objdata_u.ta_data.ta_path;
  local_70.zo_data.objdata_u._40_8_ = *(undefined8 *)&(obj->zo_data).objdata_u.di_data.do_armask;
  local_70.zo_data.objdata_u.di_data.do_armask.do_armask_val =
       (obj->zo_data).objdata_u.di_data.do_armask.do_armask_val;
  local_88 = name;
  if ((local_70.zo_name == (char *)0x0) || (*local_70.zo_name == '\0')) {
    local_70.zo_name = nis_leaf_of_r(name,acStack_150 + (0x80 - uVar4),sVar2 + 0x14);
  }
  if ((local_70.zo_owner == (char *)0x0) || (*local_70.zo_owner == '\0')) {
    local_70.zo_owner = nis_local_principal();
  }
  if ((local_70.zo_group == (char *)0x0) || (*local_70.zo_group == '\0')) {
    local_70.zo_group = nis_local_group();
  }
  local_70.zo_domain = nis_domain_of_r(name,acStack_150 + uVar4 * -2 + 0x80,sVar2 + 0x14);
  local_78 = nis_clone_object(&local_70,(nis_object *)0x0);
  if (local_78 == (nis_object *)0x0) {
    pnVar3->status = NIS_NOMEMORY;
    return pnVar3;
  }
  local_80 = 1;
  nVar1 = FUN_001094c8(local_78->zo_domain,2,FUN_0010afd0,&local_88,_xdr_nis_result,pnVar3,0x20,0);
  if (nVar1 != NIS_SUCCESS) {
    pnVar3->status = nVar1;
  }
  nis_destroy_object(local_78);
  return pnVar3;
}

