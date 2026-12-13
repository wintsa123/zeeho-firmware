// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: icmp_echo
// address: 0x41e064
// body: available
// range: 0x41e064-0x41e377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41e0a0 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
icmp_echo(char *param_1,char param_2,long *param_3,int param_4,undefined4 param_5,int param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  undefined8 uVar7;
  addrinfo *paVar8;
  undefined1 auVar9 [16];
  double dVar10;
  undefined4 local_3c;
  addrinfo *local_38;
  addrinfo local_30;
  
  if (param_1 == (char *)0x0) {
    pcVar5 = "AssertException: hostname at %s:%d\naborting..\n";
    uVar7 = 0x1d4;
LAB_0041e09c:
    LogCritical(pcVar5,"src/net.c",uVar7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_4 < 1) {
    pcVar5 = "AssertException: size > 0 at %s:%d\naborting..\n";
    uVar7 = 0x1d5;
    goto LAB_0041e09c;
  }
  local_30.ai_flags = 0;
  local_30.ai_family = 0;
  local_30.ai_socktype = 0;
  local_30.ai_protocol = 0;
  local_30.ai_addrlen = 0;
  local_30._20_4_ = 0;
  local_30.ai_addr = (sockaddr *)0x0;
  local_30.ai_canonname = (char *)0x0;
  local_30.ai_next = (addrinfo *)0x0;
  if (param_2 == '\x01') {
LAB_0041e0fc:
    iVar2 = getaddrinfo(param_1,(char *)0x0,&local_30,&local_38);
    if (iVar2 == 0) {
      iVar2 = -1;
      paVar8 = local_38;
      do {
        while( true ) {
          if (paVar8 == (addrinfo *)0x0 || -1 < iVar2) {
            if (iVar2 < 0) {
              piVar6 = __errno_location();
              iVar2 = *piVar6;
              if (iVar2 == 0xd || iVar2 == 1) {
                pcVar5 = strerror(iVar2);
                LogDebug("Ping for %s -- cannot create socket: %s\n",param_1,pcVar5);
                dVar10 = -2.0;
              }
              else {
                pcVar5 = strerror(iVar2);
                LogError("Ping for %s -- cannot create socket: %s\n",param_1,pcVar5);
                dVar10 = -1.0;
              }
              goto LAB_0041e1c8;
            }
            local_3c = 0xff;
            if ((paVar8->ai_family == 2) && (iVar3 = setsockopt(iVar2,0,2,&local_3c,4), iVar3 < 0))
            {
              uVar7 = System_getLastError();
              LogError("Ping: setsockopt for TTL failed -- %s\n",uVar7);
            }
            uVar4 = getpid();
            iVar3 = 1;
            dVar10 = -1.0;
            goto LAB_0041e2f4;
          }
          if ((*(socklen_t *)(param_3 + 0x11) == 0) ||
             (*(socklen_t *)(param_3 + 0x11) == paVar8->ai_addrlen)) break;
LAB_0041e370:
          paVar8 = paVar8->ai_next;
        }
        if (paVar8->ai_family == 2) {
          iVar2 = socket(2,3,1);
        }
        if (iVar2 < 0) goto LAB_0041e370;
      } while ((*param_3 == 0) ||
              (iVar3 = bind(iVar2,(sockaddr *)(param_3 + 1),*(socklen_t *)(param_3 + 0x11)),
              -1 < iVar3));
      piVar6 = __errno_location();
      pcVar5 = strerror(*piVar6);
      LogError("Cannot bind to outgoing address -- %s\n",pcVar5);
      dVar10 = -1.0;
LAB_0041e244:
      do {
        iVar3 = close(iVar2);
        if (iVar3 != -1) goto LAB_0041e1c8;
        piVar6 = __errno_location();
      } while (*piVar6 == 4);
      pcVar5 = strerror(*piVar6);
      LogError("Socket %d close failed -- %s\n",iVar2,pcVar5);
LAB_0041e1c8:
      freeaddrinfo(local_38);
      goto LAB_0041e150;
    }
    if (iVar2 == -0xb) {
      piVar6 = __errno_location();
      pcVar5 = strerror(*piVar6);
    }
    else {
      pcVar5 = gai_strerror(iVar2);
    }
    LogError("Ping for %s -- getaddrinfo failed: %s\n",param_1,pcVar5);
  }
  else {
    if (param_2 == '\x02') {
      local_30.ai_flags = 0;
      local_30.ai_family = 2;
      goto LAB_0041e0fc;
    }
    LogError("Invalid socket family %d\n");
  }
  dVar10 = -1.0;
LAB_0041e150:
  auVar9._8_8_ = 0;
  auVar9._0_8_ = dVar10;
  return auVar9;
LAB_0041e2f4:
  if ((param_6 < iVar3) || ((DAT_004a5c92 >> 10 & 1) != 0)) goto LAB_0041e244;
  uVar7 = Time_micro();
  cVar1 = FUN_0041da28(param_1,iVar2,paVar8,param_4,iVar3,param_6,uVar4 & 0xffff,uVar7);
  if ((cVar1 != '\0') &&
     (dVar10 = (double)FUN_0041d794(param_1,iVar2,paVar8,iVar3,param_6,uVar4 & 0xffff,uVar7,param_5)
     , 0.0 <= dVar10)) goto LAB_0041e244;
  iVar3 = iVar3 + 1;
  goto LAB_0041e2f4;
}

