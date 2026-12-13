// 功能：功能未能确认；可见对 calloc、__create_ib_request 的调用。
// rea decompile_all
// name: FUN_0010a8dc
// address: 0x10a8dc
// body: available
// range: 0x10a8dc-0x10a8df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0010a8dc(long param_1,u_int *param_2)

{
  int iVar1;
  int *piVar2;
  ib_request *__req;
  nis_name pcVar3;
  char *pcVar4;
  
  piVar2 = calloc(1,0x38);
  if (piVar2 != (int *)0x0) {
    if ((param_1 != 0) &&
       (__req = (ib_request *)__create_ib_request(param_1,0), __req != (ib_request *)0x0)) {
      pcVar3 = __req->ibr_name;
      if (param_2 == (u_int *)0x0) {
        iVar1 = FUN_001094c8(pcVar3,10,_xdr_ib_request,__req,_xdr_nis_result,piVar2,0,0);
        if (iVar1 != 0) {
          *piVar2 = iVar1;
        }
      }
      else {
        pcVar4 = *(char **)(param_2 + 2);
        (__req->ibr_cookie).n_len = *param_2;
        (__req->ibr_cookie).n_bytes = pcVar4;
        iVar1 = FUN_001094c8(pcVar3,10,_xdr_ib_request,__req,_xdr_nis_result,piVar2,0,0);
        if (iVar1 != 0) {
          *piVar2 = iVar1;
        }
        (__req->ibr_cookie).n_len = 0;
        (__req->ibr_cookie).n_bytes = (char *)0x0;
      }
      nis_free_request(__req);
      return piVar2;
    }
    *piVar2 = 0x11;
  }
  return piVar2;
}

