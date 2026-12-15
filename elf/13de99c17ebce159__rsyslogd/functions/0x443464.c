// 功能：功能未能确认；可见对 getaddrinfo、gai_strerror 的调用。
// rea decompile_all
// name: FUN_00443464
// address: 0x443464
// body: available
// range: 0x443464-0x4435bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00443464(long *param_1)

{
  int __ecode;
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  addrinfo *local_38;
  addrinfo local_30;
  
  if ((int)param_1[5] == 0) {
    lVar4 = *param_1;
    if (*(int *)(lVar4 + 0x40) != 0) {
      iVar1 = FUN_00442f78();
      goto LAB_00443484;
    }
    local_30._36_8_ = 0;
    local_30.ai_family = 0;
    local_30.ai_socktype = 0;
    local_30.ai_protocol = 0;
    local_30.ai_addrlen = 0;
    local_30._20_8_ = 0;
    local_30._28_8_ = 0;
    local_30.ai_next._4_4_ = 0;
    local_30.ai_flags = 0x400;
    local_30.ai_family = (*DAT_00489658)();
    local_30.ai_socktype = 2;
    __ecode = getaddrinfo(*(char **)(lVar4 + 0x28),*(char **)(lVar4 + 0x38),&local_30,&local_38);
    if (__ecode != 0) {
      uVar6 = *(undefined8 *)(lVar4 + 0x28);
      uVar5 = *(undefined8 *)(lVar4 + 0x38);
      pcVar2 = gai_strerror(__ecode);
      iVar1 = -0x7d7;
      dbgprintf("could not get addrinfo for hostname \'%s\':\'%s\': %d%s\n",uVar6,uVar5,__ecode,
                pcVar2);
      goto LAB_00443484;
    }
    dbgprintf("%s found, resuming.\n",*(undefined8 *)(lVar4 + 0x28));
    param_1[3] = (long)local_38;
    *(undefined4 *)(param_1 + 5) = 1;
    if (param_1[4] == 0) {
      lVar4 = (*DAT_00489598)(*(undefined8 *)(lVar4 + 0x28),0,0,0,0);
      param_1[4] = lVar4;
      iVar1 = 0;
      goto LAB_00443484;
    }
  }
  iVar1 = 0;
LAB_00443484:
  if (Debug != 0) {
    dbgprintf("omfwd: doTryResume %s iRet %d\n",*(undefined8 *)(*param_1 + 0x28),iVar1);
  }
  uVar3 = 0;
  if (iVar1 != 0) {
    if ((addrinfo *)param_1[3] != (addrinfo *)0x0) {
      freeaddrinfo((addrinfo *)param_1[3]);
      param_1[3] = 0;
    }
    uVar3 = 0xfffff829;
  }
  return uVar3;
}

