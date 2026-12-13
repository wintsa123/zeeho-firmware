// 功能：功能未能确认；可见对 clnttcp_create、ypbinderr_string 的调用。
// rea decompile_all
// name: FUN_00104db8
// address: 0x104db8
// body: available
// range: 0x104db8-0x104f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00104db8(undefined8 param_1,long param_2)

{
  FILE *param0;
  clnt_stat cVar1;
  CLIENT *pCVar2;
  char *param2;
  undefined8 local_38 [2];
  int local_24;
  int local_20;
  int local_1c;
  sockaddr_in local_10;
  
  local_24 = -1;
  local_10.sin_family = 2;
  local_10.sin_port = 0;
  local_10.sin_addr.s_addr = 0x100007f;
  local_38[0] = param_1;
  pCVar2 = clnttcp_create(&local_10,0x186a7,2,&local_24,0,0);
  if (pCVar2 == (CLIENT *)0x0) {
    return 10;
  }
  if (0x3ff < (ushort)(local_10.sin_port >> 8 | local_10.sin_port << 8)) {
    (*pCVar2->cl_ops->cl_destroy)(pCVar2);
    return 10;
  }
  cVar1 = (*pCVar2->cl_ops->cl_call)
                    (pCVar2,1,xdr_domainname,(caddr_t)local_38,xdr_ypbind_resp,(caddr_t)&local_20,
                     (timeval)ZEXT816(0x19));
  if (cVar1 != RPC_SUCCESS) {
    (*pCVar2->cl_ops->cl_destroy)(pCVar2);
    return 10;
  }
  (*pCVar2->cl_ops->cl_destroy)(pCVar2);
  param0 = _stderr;
  if (local_20 == 1) {
    *(undefined8 *)(param_2 + 0x4c) = 0;
    *(undefined8 *)(param_2 + 0x54) = 0;
    FUN_00104810(local_38[0],param_2,&local_20);
    return 0;
  }
  param2 = ypbinderr_string(local_1c);
  fprintf(param0,"YPBINDPROC_DOMAIN: %s\n",param2);
  return 3;
}

