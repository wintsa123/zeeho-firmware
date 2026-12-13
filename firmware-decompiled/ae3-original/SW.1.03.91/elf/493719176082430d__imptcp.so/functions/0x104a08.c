// 功能：功能未能确认；可见对 getnameinfo、getaddrinfo 的调用。
// rea decompile_all
// name: FUN_00104a08
// address: 0x104a08
// body: available
// range: 0x104a08-0x104d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00104a08(long *param_1,long *param_2,sockaddr *param_3,char param_4)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  socklen_t sVar5;
  addrinfo *local_848;
  addrinfo local_840;
  char local_810;
  undefined1 auStack_80f [1031];
  char local_408;
  undefined1 auStack_407 [1031];
  
  local_810 = '\0';
  memset(auStack_80f,0,0x400);
  local_408 = '\0';
  memset(auStack_407,0,0x400);
  *param_1 = 0;
  *param_2 = 0;
  if (param_4 == '\0') {
    if (param_3->sa_family == 2) {
      sVar5 = 0x10;
    }
    else {
      sVar5 = 0x1c;
      if (param_3->sa_family != 10) {
        sVar5 = 0;
      }
    }
    iVar2 = getnameinfo(param_3,sVar5,&local_810,0x401,(char *)0x0,0,1);
    bVar1 = false;
    if (iVar2 == 0) {
      iVar2 = (*DAT_001183c0)();
      if (iVar2 == 0) {
        if (param_3->sa_family == 2) {
          sVar5 = 0x10;
        }
        else {
          sVar5 = 0x1c;
          if (param_3->sa_family != 10) {
            sVar5 = 0;
          }
        }
        iVar2 = getnameinfo(param_3,sVar5,&local_408,0x401,(char *)0x0,0,8);
        if (iVar2 == 0) {
          local_840.ai_protocol = 0;
          local_840.ai_addrlen = 0;
          local_840._20_8_ = 0;
          local_840._28_8_ = 0;
          local_840._36_8_ = 0;
          local_840.ai_next._4_4_ = 0;
          local_840.ai_flags = 4;
          local_840.ai_family = 0;
          local_840.ai_socktype = 1;
          iVar2 = getaddrinfo(&local_408,(char *)0x0,&local_840,&local_848);
          if (iVar2 == 0) {
            freeaddrinfo(local_848);
            snprintf(&local_408,0x401,"[MALICIOUS:IP=%s]",&local_810);
            if (_Debug != 0) {
              dbgprintf("Malicious PTR record, IP = \"%s\" HOST = \"%s\"",&local_810,&local_408);
            }
            bVar1 = true;
          }
          goto LAB_00104aac;
        }
      }
      strcpy(&local_408,&local_810);
      goto LAB_00104aac;
    }
    if (_Debug != 0) {
      pcVar3 = gai_strerror(iVar2);
      dbgprintf("Malformed from address %s\n",pcVar3);
    }
    strcpy(&local_408,"???");
    iVar2 = -0x81b;
    strcpy(&local_810,"???");
  }
  else {
    bVar1 = false;
    pcVar3 = (char *)(*DAT_001183f0)();
    strcpy(&local_408,pcVar3);
    pcVar3 = (char *)(*DAT_00118520)();
    strcpy(&local_810,pcVar3);
LAB_00104aac:
    iVar2 = (*DAT_00118260)(param_1);
    if (iVar2 == 0) {
      sVar4 = strlen(&local_408);
      iVar2 = (*DAT_00118278)(*param_1,&local_408,sVar4 & 0xffffffff);
      if (((iVar2 == 0) && (iVar2 = (*DAT_00118268)(*param_1), iVar2 == 0)) &&
         (iVar2 = (*DAT_00118260)(param_2), iVar2 == 0)) {
        sVar4 = strlen(&local_810);
        iVar2 = (*DAT_00118278)(*param_2,&local_810,sVar4 & 0xffffffff);
        if ((iVar2 == 0) && (iVar2 = (*DAT_00118268)(*param_2), iVar2 == 0)) goto LAB_00104b4c;
      }
    }
  }
  if (*param_1 != 0) {
    (*DAT_00118270)(param_1);
  }
  if (*param_2 != 0) {
    (*DAT_00118270)(param_2);
  }
LAB_00104b4c:
  if (bVar1) {
    iVar2 = -0x81a;
  }
  return iVar2;
}

