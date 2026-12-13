// 功能：功能未能确认；可见对 calloc、__create_ib_request 的调用。
// rea decompile_all
// name: FUN_0010a39c
// address: 0x10a39c
// body: available
// range: 0x10a39c-0x10a39f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0010a39c(char *param_1,nis_oid *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  ib_request *__req;
  size_t sVar3;
  nis_object *pnVar4;
  ulong uVar5;
  char acStack_130 [128];
  undefined1 auStack_70 [48];
  nis_oid nStack_40;
  _union_2130 _Stack_38;
  
  piVar2 = calloc(1,0x38);
  if (piVar2 != (int *)0x0) {
    if ((param_1 == (char *)0x0) ||
       (__req = (ib_request *)__create_ib_request(param_1,param_3), __req == (ib_request *)0x0)) {
      *piVar2 = 0x11;
    }
    else {
      auStack_70._0_8_ = *param_2;
      auStack_70._8_8_ = param_2[1];
      auStack_70._16_8_ = param_2[2];
      auStack_70._24_8_ = param_2[3];
      auStack_70._32_8_ = param_2[4];
      auStack_70._40_8_ = param_2[5];
      nStack_40 = param_2[6];
      _Stack_38.di_data.do_name = *(nis_name *)(param_2 + 7);
      _Stack_38.po_data.po_data_val = *(char **)(param_2 + 8);
      _Stack_38.gr_data.gr_members.gr_members_val = *(nis_name **)(param_2 + 9);
      _Stack_38.di_data.do_servers.do_servers_val = *(nis_server **)(param_2 + 10);
      _Stack_38.ta_data.ta_path = *(char **)(param_2 + 0xb);
      _Stack_38._40_4_ = param_2[0xc].ctime;
      _Stack_38._44_4_ = param_2[0xc].mtime;
      _Stack_38.di_data.do_armask.do_armask_val = *(oar_mask **)(param_2 + 0xd);
      sVar3 = strlen(param_1);
      uVar5 = sVar3 + 0x23 & 0xfffffffffffffff0;
      if (((nis_oid)auStack_70._8_8_ == (nis_oid)0x0) || (*(char *)auStack_70._8_8_ == '\0')) {
        auStack_70._8_8_ = nis_leaf_of_r(param_1,acStack_130 + (0x80 - uVar5),sVar3 + 0x14);
      }
      if (((nis_oid)auStack_70._16_8_ == (nis_oid)0x0) || (*(char *)auStack_70._16_8_ == '\0')) {
        auStack_70._16_8_ = nis_local_principal();
      }
      if (((nis_oid)auStack_70._24_8_ == (nis_oid)0x0) || (*(char *)auStack_70._24_8_ == '\0')) {
        auStack_70._24_8_ = nis_local_group();
      }
      auStack_70._32_8_ = nis_domain_of_r(param_1,acStack_130 + uVar5 * -2 + 0x80,sVar3 + 0x14);
      pnVar4 = nis_clone_object((nis_object *)auStack_70,(nis_object *)0x0);
      (__req->ibr_obj).ibr_obj_val = pnVar4;
      if (pnVar4 != (nis_object *)0x0) {
        (__req->ibr_obj).ibr_obj_len = 1;
        iVar1 = FUN_001094c8(__req->ibr_name,6,_xdr_ib_request,__req,_xdr_nis_result,piVar2,0,0);
        if (iVar1 != 0) {
          *piVar2 = iVar1;
        }
        nis_free_request(__req);
        return piVar2;
      }
      nis_free_request(__req);
      *piVar2 = 0xd;
    }
  }
  return piVar2;
}

