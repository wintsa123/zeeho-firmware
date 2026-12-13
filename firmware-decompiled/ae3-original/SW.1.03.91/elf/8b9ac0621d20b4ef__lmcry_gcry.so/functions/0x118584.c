// 功能：功能未能确认；可见对 pthread_setcancelstate、getnameinfo 的调用。
// rea decompile_all
// name: FUN_00118584
// address: 0x118584
// body: available
// range: 0x118584-0x1189ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00118584(sockaddr *param_1,long param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  socklen_t sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  __int32_t **pp_Var9;
  char *pcVar10;
  long lVar11;
  undefined4 uVar12;
  int local_9a8;
  addrinfo *local_998;
  addrinfo local_990;
  char acStack_960 [80];
  __sigset_t _Stack_910;
  sigset_t sStack_890;
  byte local_810 [1032];
  int local_408 [258];
  
  sVar3 = FUN_001184dc(param_1->sa_family);
  pthread_setcancelstate(1,local_408);
  iVar4 = getnameinfo(param_1,sVar3,acStack_960,0x50,(char *)0x0,0,1);
  pthread_setcancelstate(local_408[0],(int *)0x0);
  if (iVar4 == 0) {
    iVar4 = (*DAT_00169580)();
    if (iVar4 == 0) {
      sigemptyset(&sStack_890);
      sigaddset(&sStack_890,1);
      pthread_sigmask(0,&sStack_890,&_Stack_910);
      sVar3 = FUN_001184dc(param_1->sa_family);
      pthread_setcancelstate(1,local_408);
      iVar4 = getnameinfo(param_1,sVar3,(char *)local_810,0x401,(char *)0x0,0,8);
      pthread_setcancelstate(local_408[0],(int *)0x0);
      if (iVar4 == 0) {
        local_990.ai_family = 0;
        local_990.ai_socktype = 0;
        local_990.ai_protocol = 0;
        local_990.ai_addrlen = 0;
        local_990._20_8_ = 0;
        local_990._28_8_ = 0;
        local_990._36_8_ = 0;
        local_990.ai_next._4_4_ = 0;
        local_990.ai_flags = 4;
        iVar5 = getaddrinfo((char *)local_810,(char *)0x0,&local_990,&local_998);
        if (iVar5 == 0) {
          freeaddrinfo(local_998);
          iVar4 = (*DAT_00169560)();
          if (iVar4 == 1) {
            snprintf((char *)local_408,0x400,
                     "Malicious PTR record, message dropped IP = \"%s\" HOST = \"%s\"",acStack_960,
                     (char *)local_810);
            uVar12 = 0xfffff81b;
            (*DAT_00169700)(0,0xfffff81b,"%s",local_408);
            pthread_sigmask(2,&_Stack_910,(__sigset_t *)0x0);
            goto LAB_00118620;
          }
          snprintf((char *)local_408,0x400,
                   "Malicious PTR record (message accepted, but used IP instead of PTR name: IP = \"%s\" HOST = \"%s\""
                   ,acStack_960,(char *)local_810);
          iVar4 = 1;
          (*DAT_00169700)(0,0xffffffff,"%s",local_408);
        }
        else {
          sVar7 = strlen((char *)local_810);
          (*DAT_00169508)(param_2 + 0x80,local_810,sVar7 & 0xffffffff);
          for (lVar8 = 0; local_9a8 = (int)sVar7, (int)lVar8 < local_9a8; lVar8 = lVar8 + 1) {
            pp_Var9 = __ctype_tolower_loc();
            local_810[lVar8] = (byte)(*pp_Var9)[local_810[lVar8]];
          }
          (*DAT_00169508)(param_2 + 0x88,local_810,sVar7 & 0xffffffff);
        }
      }
      pthread_sigmask(2,&_Stack_910,(__sigset_t *)0x0);
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      iVar4 = 0;
    }
  }
  else {
    uVar12 = 0xfffff81d;
    pcVar6 = gai_strerror(iVar4);
    dbgprintf("Malformed from address %s\n",pcVar6);
LAB_00118620:
    iVar4 = 1;
    strcpy(acStack_960,"?error.obtaining.ip?");
  }
  sVar7 = strlen(acStack_960);
  (*DAT_00169508)(param_2 + 0x98,acStack_960,sVar7 & 0xffffffff);
  if ((iVar4 != 0) || (iVar4 = (*DAT_00169580)(), iVar4 != 0)) {
    dbgprintf("Host name for your address (%s) unknown\n",acStack_960);
    (*DAT_00169500)(*(undefined8 *)(param_2 + 0x98));
    pcVar2 = DAT_00169500;
    *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(param_2 + 0x98);
    (*pcVar2)();
    *(undefined8 *)(param_2 + 0x88) = *(undefined8 *)(param_2 + 0x98);
  }
  iVar4 = (*DAT_00169540)();
  if (iVar4 == 0) {
    lVar8 = *(long *)(param_2 + 0x88);
    if (*(int *)(lVar8 + 0x28) < 0x10) {
      pcVar6 = (char *)(lVar8 + 0x18);
    }
    else {
      pcVar6 = *(char **)(lVar8 + 0x18);
    }
    pcVar10 = strchr(pcVar6,0x2e);
    if (pcVar10 == (char *)0x0) goto LAB_001188e8;
    iVar4 = (int)pcVar10 - (int)pcVar6;
    memcpy(local_408,pcVar6,(long)iVar4);
    *(undefined1 *)((long)local_408 + (long)iVar4) = 0;
    lVar8 = (*DAT_001695d0)();
    if (lVar8 != 0) {
      lVar8 = 0;
      do {
        lVar11 = (*DAT_001695d0)();
        if (*(long *)(lVar11 + lVar8) == 0) goto LAB_0011894c;
        lVar11 = (*DAT_001695d0)();
        puVar1 = (undefined8 *)(lVar11 + lVar8);
        lVar8 = lVar8 + 8;
        iVar5 = strcmp(pcVar10 + 1,(char *)*puVar1);
      } while (iVar5 != 0);
LAB_0011899c:
      (*DAT_00169508)(param_2 + 0x90,local_408,iVar4);
      return uVar12;
    }
LAB_0011894c:
    lVar8 = (*DAT_001695e0)();
    if (lVar8 != 0) {
      lVar8 = 0;
      do {
        lVar11 = (*DAT_001695e0)();
        if (*(long *)(lVar11 + lVar8) == 0) goto LAB_00118824;
        lVar11 = (*DAT_001695e0)();
        puVar1 = (undefined8 *)(lVar11 + lVar8);
        lVar8 = lVar8 + 8;
        iVar5 = strcmp(pcVar6,(char *)*puVar1);
      } while (iVar5 != 0);
      goto LAB_0011899c;
    }
  }
LAB_00118824:
  lVar8 = *(long *)(param_2 + 0x88);
LAB_001188e8:
  (*DAT_00169500)(lVar8);
  *(undefined8 *)(param_2 + 0x90) = *(undefined8 *)(param_2 + 0x88);
  return uVar12;
}

