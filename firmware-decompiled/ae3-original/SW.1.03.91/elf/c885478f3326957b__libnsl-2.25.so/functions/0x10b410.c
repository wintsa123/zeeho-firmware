// 功能：功能未能确认；可见对 abort、nis_lookup 的调用。
// rea decompile_all
// name: nis_ping
// address: 0x10b410
// body: available
// range: 0x10b410-0x10b53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b538 to 0x103d70 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_ping(const_nis_name __dirname,uint32_t __utime,nis_object *__dirobj)

{
  uint uVar1;
  nis_server *pnVar2;
  ulong uVar3;
  nis_result *__result;
  const_nis_name local_10;
  uint32_t local_8;
  
  if (__dirname == (const_nis_name)0x0 && __dirobj == (nis_object *)0x0) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (__dirobj == (nis_object *)0x0) {
    __result = nis_lookup(__dirname,0x20);
    if (((__result == (nis_result *)0x0) || (__result->status != NIS_SUCCESS)) ||
       (__dirobj = (__result->objects).objects_val, (__dirobj->zo_data).zo_type != DIRECTORY_OBJ))
    goto LAB_0010b4d4;
LAB_0010b458:
    local_10 = __dirname;
  }
  else {
    __result = (nis_result *)0x0;
    if ((__dirobj->zo_data).zo_type != DIRECTORY_OBJ) goto LAB_0010b4d4;
    if (__dirname != (const_nis_name)0x0) goto LAB_0010b458;
    local_10 = (__dirobj->zo_data).objdata_u.di_data.do_name;
  }
  local_8 = __utime;
  if (1 < (__dirobj->zo_data).objdata_u.di_data.do_servers.do_servers_len) {
    uVar3 = 1;
    do {
      pnVar2 = (__dirobj->zo_data).objdata_u.di_data.do_servers.do_servers_val + uVar3;
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulong)uVar1;
      FUN_00108bf0(pnVar2,1,0x14,FUN_0010b0f8,&local_10,xdr_void,0,0,0);
    } while (uVar1 < (__dirobj->zo_data).objdata_u.di_data.do_servers.do_servers_len);
  }
LAB_0010b4d4:
  nis_freeresult(__result);
  return;
}

