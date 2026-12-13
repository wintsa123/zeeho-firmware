// 功能：功能未能确认；可见对 getaddrinfo、freeaddrinfo 的调用。
// rea decompile_all
// name: FUN_0047dd54
// address: 0x47dd54
// body: available
// range: 0x47dd54-0x47dde3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0047dd54(char *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  sockaddr *psVar3;
  undefined4 uVar4;
  addrinfo *local_38;
  addrinfo local_30;
  
  local_30.ai_socktype = 0;
  local_30.ai_protocol = 0;
  local_38 = (addrinfo *)0x0;
  local_30.ai_flags = 0;
  local_30.ai_family = 10;
  local_30.ai_addrlen = 0;
  local_30._20_4_ = 0;
  local_30.ai_addr = (sockaddr *)0x0;
  local_30.ai_canonname = (char *)0x0;
  local_30.ai_next = (addrinfo *)0x0;
  iVar2 = getaddrinfo(param_1,(char *)0x0,&local_30,&local_38);
  if (iVar2 == 0) {
    psVar3 = local_38->ai_addr;
    uVar1 = *(undefined8 *)(psVar3->sa_data + 6);
    *param_2 = *(undefined8 *)psVar3;
    param_2[1] = uVar1;
    param_2[2] = *(undefined8 *)(psVar3 + 1);
    *(undefined4 *)(param_2 + 3) = *(undefined4 *)(psVar3[1].sa_data + 6);
    freeaddrinfo(local_38);
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
    FUN_00408420("getaddrinfo: %s: %d",param_1,iVar2);
  }
  return uVar4;
}

