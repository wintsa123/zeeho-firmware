// 功能：功能未能确认；可见对 snprintf、getaddrinfo 的调用。
// rea decompile_all
// name: rexec_af
// address: 0x1df9a0
// body: available
// range: 0x1df9a0-0x1dfe83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int rexec_af(char **__ahost,int __rport,char *__name,char *__pass,char *__cmd,int *__fd2p,
            sa_family_t __af)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  socklen_t __salen;
  size_t sVar6;
  ssize_t sVar7;
  longlong lVar8;
  uint __seconds;
  uint local_1a4;
  char *local_1a0;
  char *local_190;
  char *local_188;
  socklen_t local_180;
  socklen_t local_17c;
  addrinfo *local_178;
  char acStack_170 [31];
  undefined1 local_151;
  char local_150 [32];
  addrinfo local_130;
  sockaddr asStack_100 [8];
  iovec local_80;
  char *pcStack_70;
  long local_68;
  char *pcStack_60;
  long local_58;
  
  local_190 = __pass;
  local_188 = __name;
  snprintf(acStack_170,0x20,"%d",
           ((__rport & 0xff00ff00U) >> 8 | (__rport & 0xff00ffU) << 8) & 0xffff);
  local_130.ai_next._4_4_ = 0;
  __seconds = 1;
  local_151 = 0;
  local_130.ai_protocol = 0;
  local_130.ai_addrlen = 0;
  local_130._20_8_ = 0;
  local_130._28_8_ = 0;
  local_130._36_8_ = 0;
  local_130.ai_flags = 2;
  local_130.ai_socktype = 1;
  local_130.ai_family = (uint)__af;
  iVar3 = getaddrinfo(*__ahost,acStack_170,&local_130,&local_178);
  if (iVar3 != 0) {
    return -1;
  }
  if (local_178->ai_canonname == (char *)0x0) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *__ahost = (char *)0x0;
    *(undefined4 *)(puVar2 + lVar1) = 2;
    return -1;
  }
  free(DAT_002486c0);
  DAT_002486c0 = strdup(local_178->ai_canonname);
  if (DAT_002486c0 == (char *)0x0) {
    perror("rexec: strdup");
    return -1;
  }
  *__ahost = DAT_002486c0;
  puVar2 = PTR_00246e40;
  ruserpass(local_178->ai_canonname,&local_188,&local_190);
  lVar1 = tpidr_el0;
  iVar3 = socket(local_178->ai_family,local_178->ai_socktype,0);
  while( true ) {
    if (iVar3 < 0) {
      perror("rexec: socket");
      return -1;
    }
    iVar4 = connect(iVar3,local_178->ai_addr,local_178->ai_addrlen);
    if (-1 < iVar4) break;
    if (*(int *)(puVar2 + lVar1) != 0x6f || 0x10 < (int)__seconds) {
      perror(local_178->ai_canonname);
      return -1;
    }
    close(iVar3);
    sleep(__seconds);
    __seconds = __seconds << 1;
    iVar3 = socket(local_178->ai_family,local_178->ai_socktype,0);
  }
  if (__fd2p == (int *)0x0) {
    local_1a4 = 0;
    write(iVar3,"",1);
LAB_001dfc68:
    local_1a0 = local_150;
    local_80.iov_base = local_188;
    local_80.iov_len = strlen(local_188);
    local_80.iov_len = local_80.iov_len + 1;
    pcStack_70 = local_190;
    sVar6 = strlen(local_190);
    local_68 = sVar6 + 1;
    lVar1 = tpidr_el0;
    pcStack_60 = __cmd;
    sVar6 = strlen(__cmd);
    local_58 = sVar6 + 1;
    puVar2 = PTR_00246e40;
    do {
      sVar7 = writev(iVar3,&local_80,3);
      if (sVar7 != -1) break;
    } while (*(int *)(puVar2 + lVar1) == 4);
    if (local_188 != __name) {
      free(local_188);
    }
    if (local_190 != __pass) {
      free(local_190);
    }
    sVar7 = read(iVar3,local_1a0,1);
    if (sVar7 == 1) {
      if (local_150[0] == '\0') {
        freeaddrinfo(local_178);
        return iVar3;
      }
      do {
        sVar7 = read(iVar3,local_1a0,1);
        if (sVar7 != 1) break;
        write(2,local_1a0,1);
      } while (local_150[0] != '\n');
    }
    else {
      perror(*__ahost);
    }
    if (local_1a4 != 0) {
      close(*__fd2p);
    }
  }
  else {
    iVar4 = socket(local_178->ai_family,local_178->ai_socktype,0);
    if (iVar4 < 0) {
      close(iVar3);
      return -1;
    }
    listen(iVar4,1);
    local_180 = 0x80;
    iVar5 = getsockname(iVar4,(sockaddr *)&local_80,&local_180);
    if (iVar5 < 0) {
      perror("getsockname");
      close(iVar4);
    }
    else {
      __salen = __libc_sa_len((ulong)local_80.iov_base & 0xffff);
      if (__salen == local_180) {
        local_1a4 = 0;
        iVar5 = getnameinfo((sockaddr *)&local_80,__salen,(char *)0x0,0,acStack_170,0x20,2);
        if (iVar5 == 0) {
          lVar8 = strtoq(acStack_170,(char **)0x0,10);
          local_1a4 = (uint)lVar8 & 0xffff;
        }
        sprintf(local_150,"%u",local_1a4);
        sVar6 = strlen(local_150);
        write(iVar3,local_150,sVar6 + 1);
        puVar2 = PTR_00246e40;
        lVar1 = tpidr_el0;
        local_17c = 0x80;
        do {
          iVar5 = accept(iVar4,asStack_100,&local_17c);
          if (iVar5 != -1) {
            close(iVar4);
            if (iVar5 < 0) goto LAB_001dfd98;
            *__fd2p = iVar5;
            goto LAB_001dfc68;
          }
        } while (*(int *)(puVar2 + lVar1) == 4);
        close(iVar4);
LAB_001dfd98:
        perror("accept");
      }
      else {
        puVar2 = PTR_00246e40;
        lVar1 = tpidr_el0;
        *(undefined4 *)(puVar2 + lVar1) = 0x16;
        close(iVar4);
      }
    }
  }
  close(iVar3);
  freeaddrinfo(local_178);
  return -1;
}

