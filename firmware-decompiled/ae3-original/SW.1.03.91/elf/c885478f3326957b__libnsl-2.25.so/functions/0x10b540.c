// 功能：功能未能确认；可见对 calloc、nis_lookup 的调用。
// rea decompile_all
// name: nis_checkpoint
// address: 0x10b540
// body: available
// range: 0x10b540-0x10b6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_checkpoint(const_nis_name __dirname)

{
  int iVar1;
  nis_result *__ptr;
  nis_result *__result;
  nis_object *pnVar2;
  uint uVar3;
  const_nis_name local_18;
  undefined8 local_10;
  int local_8;
  
  local_18 = __dirname;
  __ptr = calloc(1,0x38);
  if (__ptr != (nis_result *)0x0) {
    if (local_18 == (const_nis_name)0x0) {
      __ptr->status = NIS_NOSUCHNAME;
      return __ptr;
    }
    __result = nis_lookup(local_18,0x40);
    if (__result->status != NIS_SUCCESS) {
      free(__ptr);
      return __result;
    }
    pnVar2 = (__result->objects).objects_val;
    if ((pnVar2->zo_data).zo_type != DIRECTORY_OBJ) {
      nis_freeresult(__result);
      __ptr->status = NIS_INVALIDOBJ;
      return __ptr;
    }
    if ((pnVar2->zo_data).objdata_u.di_data.do_servers.do_servers_len != 0) {
      uVar3 = 0;
      do {
        while( true ) {
          local_10 = 0;
          local_8 = 0;
          iVar1 = FUN_00108bf0((pnVar2->zo_data).objdata_u.di_data.do_servers.do_servers_val + uVar3
                               ,1,0x13,&LAB_0010a9e8,&local_18,FUN_0010b138,&local_10,0,0);
          if (iVar1 != 0) break;
          uVar3 = uVar3 + 1;
          __ptr->status = (nis_error)local_10;
          __ptr->zticks = __ptr->zticks + local_10._4_4_;
          __ptr->dticks = __ptr->dticks + local_8;
          pnVar2 = (__result->objects).objects_val;
          if ((pnVar2->zo_data).objdata_u.di_data.do_servers.do_servers_len <= uVar3)
          goto LAB_0010b660;
        }
        pnVar2 = (__result->objects).objects_val;
        __ptr->status = NIS_RPCERROR;
        uVar3 = uVar3 + 1;
      } while (uVar3 < (pnVar2->zo_data).objdata_u.di_data.do_servers.do_servers_len);
    }
LAB_0010b660:
    nis_freeresult(__result);
  }
  return __ptr;
}

