// 功能：功能未能确认；可见对 getaddrinfo、socket 的调用。
// rea decompile_all
// name: FUN_00101bec
// address: 0x101bec
// body: available
// range: 0x101bec-0x101cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8074225b7d41056a593285fec8081c8cd9437fceab2ce0a46491c7768c022f72
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00101bec(long param_1,uint param_2,char *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  addrinfo *local_38;
  addrinfo local_30;
  
  local_30._0_8_ = (ulong)param_2 << 0x20;
  local_38 = (addrinfo *)0x0;
  local_30.ai_socktype = 1;
  local_30.ai_protocol = 0;
  local_30.ai_addrlen = 0;
  local_30._20_4_ = 0;
  local_30.ai_addr = (sockaddr *)0x0;
  local_30.ai_canonname = (char *)0x0;
  local_30.ai_next = (addrinfo *)0x0;
  iVar1 = getaddrinfo(param_4,param_3,&local_30,&local_38);
  if (iVar1 == 0) {
    iVar1 = socket(local_38->ai_family,local_38->ai_socktype,local_38->ai_protocol);
    *(int *)(param_1 + 0xa0) = iVar1;
    if ((iVar1 != -1) &&
       (iVar2 = connect(iVar1,local_38->ai_addr,local_38->ai_addrlen), iVar1 = 0, iVar2 == 0))
    goto LAB_00101c84;
  }
  else {
    piVar3 = __errno_location();
    dbgprintf("error %d in getaddrinfo\n",*piVar3);
  }
  iVar1 = -0x7eb;
LAB_00101c84:
  if (local_38 != (addrinfo *)0x0) {
    freeaddrinfo(local_38);
  }
  if (iVar1 != 0) {
    FUN_001019c0(param_1 + 0xa0);
  }
  return iVar1;
}

