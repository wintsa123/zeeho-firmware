// 功能：功能未能确认；可见对 calloc、__create_ib_request 的调用。
// rea decompile_all
// name: nis_next_entry
// address: 0x10a8e0
// body: available
// range: 0x10a8e0-0x10a9e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


nis_result * nis_next_entry(const_nis_name __table_name,netobj *__cookie)

{
  nis_error nVar1;
  nis_result *pnVar2;
  ib_request *__req;
  nis_name pcVar3;
  char *pcVar4;
  
  pnVar2 = calloc(1,0x38);
  if (pnVar2 != (nis_result *)0x0) {
    if ((__table_name != (const_nis_name)0x0) &&
       (__req = (ib_request *)__create_ib_request(__table_name,0), __req != (ib_request *)0x0)) {
      pcVar3 = __req->ibr_name;
      if (__cookie == (netobj *)0x0) {
        nVar1 = FUN_001094c8(pcVar3,10,_xdr_ib_request,__req,_xdr_nis_result,pnVar2,0,0);
        if (nVar1 != NIS_SUCCESS) {
          pnVar2->status = nVar1;
        }
      }
      else {
        pcVar4 = __cookie->n_bytes;
        (__req->ibr_cookie).n_len = __cookie->n_len;
        (__req->ibr_cookie).n_bytes = pcVar4;
        nVar1 = FUN_001094c8(pcVar3,10,_xdr_ib_request,__req,_xdr_nis_result,pnVar2,0,0);
        if (nVar1 != NIS_SUCCESS) {
          pnVar2->status = nVar1;
        }
        (__req->ibr_cookie).n_len = 0;
        (__req->ibr_cookie).n_bytes = (char *)0x0;
      }
      nis_free_request(__req);
      return pnVar2;
    }
    pnVar2->status = NIS_BADNAME;
  }
  return pnVar2;
}

