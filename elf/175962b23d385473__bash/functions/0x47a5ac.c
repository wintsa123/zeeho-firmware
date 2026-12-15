// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: netopen
// address: 0x47a5ac
// body: available
// range: 0x47a5ac-0x47a74b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int netopen(char *param_1)

{
  int iVar1;
  size_t sVar2;
  char *__dest;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  char *__s;
  addrinfo *paVar6;
  int unaff_w20;
  addrinfo *local_38;
  addrinfo local_30;
  
  sVar2 = strlen(param_1);
  __dest = (char *)xmalloc(sVar2 + 1);
  __s = __dest + 9;
  strcpy(__dest,param_1);
  pcVar3 = strchr(__s,0x2f);
  if (pcVar3 == (char *)0x0) {
    unaff_w20 = -1;
    internal_error("%s: bad network path specification",param_1);
    free(__dest);
  }
  else {
    *pcVar3 = '\0';
    local_30.ai_flags = 0;
    local_30.ai_family = 0;
    local_30.ai_addrlen = 0;
    local_30._20_4_ = 0;
    local_30.ai_addr = (sockaddr *)0x0;
    local_30.ai_canonname = (char *)0x0;
    local_30.ai_next = (addrinfo *)0x0;
    local_30.ai_protocol = 0;
    local_30.ai_socktype = (param_1[5] != 't') + 1;
    iVar1 = getaddrinfo(__s,pcVar3 + 1,&local_30,&local_38);
    paVar6 = local_38;
    if (iVar1 == 0) {
      for (; paVar6 != (addrinfo *)0x0; paVar6 = paVar6->ai_next) {
        unaff_w20 = socket(paVar6->ai_family,paVar6->ai_socktype,paVar6->ai_protocol);
        if (unaff_w20 < 0) {
          if (paVar6->ai_next == (addrinfo *)0x0) {
            sys_error("socket");
            freeaddrinfo(local_38);
            goto LAB_0047a694;
          }
        }
        else {
          iVar1 = connect(unaff_w20,paVar6->ai_addr,paVar6->ai_addrlen);
          if (-1 < iVar1) {
            freeaddrinfo(local_38);
            break;
          }
          if (paVar6->ai_next == (addrinfo *)0x0) {
            piVar5 = __errno_location();
            iVar1 = *piVar5;
            sys_error("connect");
            close(unaff_w20);
            freeaddrinfo(local_38);
            *piVar5 = iVar1;
            goto LAB_0047a694;
          }
          close(unaff_w20);
        }
      }
    }
    else {
      if (iVar1 == -8) {
        pcVar4 = gai_strerror(-8);
        __s = pcVar3 + 1;
      }
      else {
        pcVar4 = gai_strerror(iVar1);
      }
      internal_error("%s: %s",__s,pcVar4);
      piVar5 = __errno_location();
      *piVar5 = 0x16;
LAB_0047a694:
      unaff_w20 = -1;
    }
    free(__dest);
  }
  return unaff_w20;
}

