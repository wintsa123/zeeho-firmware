// 功能：功能未能确认；可见对 getpid、snprintf 的调用。
// rea decompile_all
// name: rcmd_af
// address: 0x1deef8
// body: available
// range: 0x1deef8-0x1df7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int rcmd_af(char **__ahost,ushort __rport,char *__locuser,char *__remuser,char *__cmd,int *__fd2p,
           sa_family_t __af)

{
  long lVar1;
  byte bVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  size_t sVar9;
  ssize_t sVar10;
  undefined8 uVar11;
  char *pcVar12;
  ushort uVar13;
  addrinfo *paVar14;
  char *pcVar15;
  uint __seconds;
  int local_188;
  socklen_t local_184;
  addrinfo *local_180;
  char acStack_178 [8];
  char *local_170;
  pollfd local_168;
  int local_160;
  undefined2 local_15c;
  ushort local_15a;
  char acStack_158 [48];
  addrinfo local_128;
  iovec local_f8;
  char *pcStack_e8;
  long local_e0;
  char *pcStack_d8;
  long local_d0;
  sockaddr local_c8 [12];
  
  if ((__af & 0xfffd) == 0 || __af == 10) {
    uVar4 = getpid();
    local_128.ai_next._4_4_ = 0;
    local_128.ai_protocol = 0;
    local_128.ai_addrlen = 0;
    local_128._20_8_ = 0;
    local_128._28_8_ = 0;
    local_128._36_8_ = 0;
    local_128.ai_flags = 2;
    local_128.ai_socktype = 1;
    local_128.ai_family = (uint)__af;
    snprintf(acStack_178,8,"%d",(uint)(__rport >> 8) | (__rport & 0xff00ff) << 8);
    iVar5 = getaddrinfo(*__ahost,acStack_178,&local_128,&local_180);
    if (iVar5 == 0) {
      local_168.events = 1;
      local_15c = 1;
      if (local_180->ai_canonname == (char *)0x0) {
        *__ahost = (char *)0x0;
      }
      else {
        free(DAT_002486b8);
        DAT_002486b8 = strdup(local_180->ai_canonname);
        if (DAT_002486b8 == (char *)0x0) {
          uVar11 = dcgettext(&_libc_intl_domainname,"rcmd: Cannot allocate memory\n",5);
          FUN_0015f0b8(0,&DAT_0021aae0,uVar11);
          return -1;
        }
        *__ahost = DAT_002486b8;
      }
      paVar14 = local_180;
      puVar3 = PTR_00246e40;
      lVar1 = tpidr_el0;
      iVar5 = sigblock(0x400000);
      __seconds = 1;
      bVar2 = 0;
      local_188 = 0x3ff;
LAB_001df02c:
      iVar6 = rresvport_af(&local_188,(sa_family_t)paVar14->ai_family);
      do {
        if (iVar6 < 0) {
          puVar3 = PTR_00246e40;
          lVar1 = tpidr_el0;
          if (*(int *)(puVar3 + lVar1) == 0xb) {
            uVar11 = dcgettext(&_libc_intl_domainname,"rcmd: socket: All ports in use\n",5);
            FUN_0015f0b8(0,&DAT_0021aae0,uVar11);
          }
          else {
            FUN_0015f0b8(0,"rcmd: socket: %m\n");
          }
          sigsetmask(iVar5);
          freeaddrinfo(local_180);
          return -1;
        }
        fcntl(iVar6,8,(ulong)uVar4);
        iVar7 = connect(iVar6,*(sockaddr **)((long)paVar14 + 0x18),
                        *(socklen_t *)((long)paVar14 + 0x10));
        if (-1 < iVar7) {
          local_188 = local_188 + -1;
          if (__fd2p == (int *)0x0) {
            write(iVar6,"",1);
            local_188 = 0;
            goto LAB_001df470;
          }
          iVar7 = rresvport_af(&local_188,*(sa_family_t *)((long)paVar14 + 4));
          local_184 = *(socklen_t *)((long)paVar14 + 0x10);
          if (iVar7 < 0) goto LAB_001df584;
          listen(iVar7,1);
          snprintf((char *)&local_170,8,"%d",local_188);
          sVar9 = strlen((char *)&local_170);
          sVar10 = write(iVar6,&local_170,sVar9 + 1);
          sVar9 = strlen((char *)&local_170);
          if (sVar9 + 1 == sVar10) {
            puVar3 = PTR_00246e40;
            lVar1 = tpidr_el0;
            *(undefined4 *)(puVar3 + lVar1) = 0;
            local_168.fd = iVar6;
            local_160 = iVar7;
            iVar8 = poll(&local_168,2,-1);
            if ((0 < iVar8) && ((local_15a & 1) != 0)) {
              goto LAB_001df37c;
            }
            local_c8[0]._0_8_ = (char *)0x0;
            if (*(int *)(puVar3 + lVar1) == 0) {
LAB_001df6d0:
              pcVar12 = (char *)dcgettext(&_libc_intl_domainname,
                                          "poll: protocol failure in circuit setup\n",5);
              iVar8 = asprintf((char **)local_c8,pcVar12);
              goto joined_r0x001df69c;
            }
            pcVar12 = (char *)dcgettext(&_libc_intl_domainname,
                                        "rcmd: poll (setting up stderr): %m\n",5);
            iVar8 = asprintf((char **)local_c8,pcVar12);
            if (-1 < iVar8) goto LAB_001df6f4;
            if (*(int *)(puVar3 + lVar1) == 0) goto LAB_001df6d0;
          }
          else {
            local_c8[0]._0_8_ = (char *)0x0;
            pcVar12 = (char *)dcgettext(&_libc_intl_domainname,
                                        "rcmd: write (setting up stderr): %m\n",5);
            iVar8 = asprintf((char **)local_c8,pcVar12);
joined_r0x001df69c:
            if (-1 < iVar8) {
LAB_001df6f4:
              FUN_0015f0b8(0,&DAT_0021aae0,local_c8[0]._0_8_);
              free((void *)local_c8[0]._0_8_);
            }
          }
          close(iVar7);
          goto LAB_001df584;
        }
        close(iVar6);
        iVar6 = *(int *)(puVar3 + lVar1);
        if (iVar6 == 0x62) {
          local_188 = local_188 + -1;
          goto LAB_001df02c;
        }
        if (iVar6 == 0x6f) {
          bVar2 = 1;
        }
        if (*(addrinfo **)((long)paVar14 + 0x28) != (addrinfo *)0x0) goto LAB_001df168;
        if (!(bool)(bVar2 & (int)__seconds < 0x11)) {
          freeaddrinfo(local_180);
          pcVar15 = *__ahost;
          pcVar12 = strerror_r(*(int *)(puVar3 + lVar1),(char *)local_c8,200);
          FUN_0015f0b8(0,"%s: %s\n",pcVar15,pcVar12);
          sigsetmask(iVar5);
          return -1;
        }
        sleep(__seconds);
        paVar14 = local_180;
        bVar2 = 0;
        __seconds = __seconds << 1;
        iVar6 = rresvport_af(&local_188,(sa_family_t)local_180->ai_family);
      } while( true );
    }
    if ((iVar5 != -2) || (*__ahost == (char *)0x0)) {
      pcVar12 = gai_strerror(iVar5);
      FUN_0015f0b8(0,"rcmd: getaddrinfo: %s\n",pcVar12);
      return -1;
    }
    FUN_0015f0b8(0,"%s: Unknown host\n");
  }
  else {
    puVar3 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar3 + lVar1) = 0x61;
  }
  return -1;
  while (*(int *)(puVar3 + lVar1) == 4) {
LAB_001df37c:
    iVar8 = accept(iVar7,local_c8,&local_184);
    if (iVar8 != -1) {
      if ((local_c8[0].sa_family == 2) || (uVar13 = 0, local_c8[0].sa_family == 10)) {
        uVar13 = (ushort)local_c8[0].sa_data._0_2_ >> 8 | local_c8[0].sa_data._0_2_ << 8;
      }
      close(iVar7);
      if (iVar8 < 0) goto LAB_001df62c;
      *__fd2p = iVar8;
      if ((ushort)(uVar13 - 0x200) < 0x200) goto LAB_001df470;
      local_f8.iov_base = (char *)0x0;
      pcVar12 = (char *)dcgettext(&_libc_intl_domainname,
                                  "socket: protocol failure in circuit setup\n",5);
      iVar7 = asprintf(&local_f8.iov_base,pcVar12);
      if (-1 < iVar7) {
        FUN_0015f0b8(0,&DAT_0021aae0,local_f8.iov_base);
        free(local_f8.iov_base);
      }
      goto LAB_001df57c;
    }
  }
  close(iVar7);
LAB_001df62c:
  FUN_0015f0b8(0,"rcmd: accept: %m\n");
  local_188 = 0;
  goto LAB_001df584;
LAB_001df470:
  puVar3 = PTR_00246e40;
  local_f8.iov_base = __locuser;
  local_f8.iov_len = strlen(__locuser);
  local_f8.iov_len = local_f8.iov_len + 1;
  pcStack_e8 = __remuser;
  sVar9 = strlen(__remuser);
  local_e0 = sVar9 + 1;
  pcStack_d8 = __cmd;
  sVar9 = strlen(__cmd);
  local_d0 = sVar9 + 1;
  lVar1 = tpidr_el0;
  do {
    sVar10 = writev(iVar6,&local_f8,3);
    if (sVar10 != -1) break;
  } while (*(int *)(puVar3 + lVar1) == 4);
  puVar3 = PTR_00246e40;
  lVar1 = tpidr_el0;
  do {
    sVar10 = read(iVar6,&local_184,1);
    if (sVar10 != -1) {
      if (sVar10 == 1) {
        if ((char)local_184 == '\0') {
          sigsetmask(iVar5);
          freeaddrinfo(local_180);
          return iVar6;
        }
        goto LAB_001df544;
      }
      local_170 = (char *)0x0;
      if (sVar10 == 0) {
        pcVar12 = (char *)dcgettext(&_libc_intl_domainname,"rcmd: %s: short read",5);
        iVar7 = asprintf(&local_170,pcVar12,*__ahost);
        goto joined_r0x001df7bc;
      }
      break;
    }
  } while (*(int *)(puVar3 + lVar1) == 4);
  local_170 = (char *)0x0;
  iVar7 = asprintf(&local_170,"rcmd: %s: %m\n",*__ahost);
joined_r0x001df7bc:
  if (-1 < iVar7) {
    FUN_0015f0b8(0,&DAT_0021aae0,local_170);
    free(local_170);
  }
  goto LAB_001df57c;
LAB_001df168:
  local_c8[0]._0_8_ = (char *)0x0;
  getnameinfo(*(sockaddr **)((long)paVar14 + 0x18),*(socklen_t *)((long)paVar14 + 0x10),acStack_158,
              0x2e,(char *)0x0,0,1);
  pcVar12 = (char *)dcgettext(&_libc_intl_domainname,"connect to address %s: ",5);
  iVar7 = asprintf((char **)local_c8,pcVar12,acStack_158);
  if (-1 < iVar7) {
    FUN_0015f0b8(0,&DAT_0021aae0,local_c8[0]._0_8_);
    free((void *)local_c8[0]._0_8_);
  }
  *(int *)(puVar3 + lVar1) = iVar6;
  perror((char *)0x0);
  paVar14 = *(addrinfo **)((long)paVar14 + 0x28);
  getnameinfo(paVar14->ai_addr,paVar14->ai_addrlen,acStack_158,0x2e,(char *)0x0,0,1);
  pcVar12 = (char *)dcgettext(&_libc_intl_domainname,"Trying %s...\n",5);
  iVar6 = asprintf((char **)local_c8,pcVar12,acStack_158);
  if (-1 < iVar6) {
    FUN_0015f0b8(0,&DAT_0021aae0,local_c8[0]._0_8_);
    free((void *)local_c8[0]._0_8_);
  }
  goto LAB_001df02c;
  while( true ) {
    write(2,&local_184,1);
    if ((char)local_184 == '\n') break;
LAB_001df544:
    sVar10 = read(iVar6,&local_184,1);
    if (sVar10 != 1) break;
  }
LAB_001df57c:
  if (local_188 != 0) {
    close(*__fd2p);
  }
LAB_001df584:
  close(iVar6);
  sigsetmask(iVar5);
  freeaddrinfo(local_180);
  return -1;
}

