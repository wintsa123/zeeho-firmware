// 功能：功能未能确认；可见对 inet_ntop、strnlen 的调用。
// rea decompile_all
// name: getnameinfo
// address: 0x1e2160
// body: available
// range: 0x1e2160-0x1e25bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int getnameinfo(sockaddr *__sa,socklen_t __salen,char *__host,socklen_t __hostlen,char *__serv,
               socklen_t __servlen,uint __flags)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  ulong param1;
  sa_family_t sVar6;
  ulong __maxlen;
  size_t param1_00;
  int iVar7;
  servent *local_5a0;
  utsname uStack_598;
  char *local_410;
  size_t sStack_408;
  char acStack_400 [1024];
  
  param1 = (ulong)__servlen;
  if ((__flags & 0xffffff00) != 0) {
    return -1;
  }
  if (__sa == (sockaddr *)0x0 || __salen < 2) {
    return -6;
  }
  uVar1 = __flags & 8;
  if (((__flags >> 3 & 1) != 0) && (__host == (char *)0x0 && __serv == (char *)0x0)) {
    return -2;
  }
  sVar6 = __sa->sa_family;
  __maxlen = (ulong)__hostlen;
  iVar7 = 0;
  if (sVar6 == 2) {
    if (__salen < 0x10) {
      return -6;
    }
LAB_001e2220:
    local_410 = acStack_400;
    sStack_408 = 0x400;
    if (__hostlen != 0 && __host != (char *)0x0) {
      if ((__flags & 1) == 0) {
        iVar3 = FUN_001e1e70(&local_410,__sa,__host,__maxlen,__flags);
        if (iVar3 != -2) goto joined_r0x001e2510;
        if (uVar1 != 0) goto LAB_001e2330;
        sVar6 = __sa->sa_family;
      }
      else if (uVar1 != 0) {
        return -2;
      }
      if (sVar6 == 10) {
        pcVar4 = inet_ntop(10,__sa->sa_data + 6,__host,__hostlen);
        if (pcVar4 == (char *)0x0) goto LAB_001e2328;
        uVar1 = *(uint *)(__sa[1].sa_data + 6);
        if (uVar1 != 0) {
          sVar5 = strnlen(__host,__maxlen);
          param1_00 = __maxlen - sVar5;
          if (((*(uint *)(__sa->sa_data + 6) & 0xc0ff) == 0x80fe) ||
             ((__sa->sa_data[6] == -1 && ((__sa->sa_data[7] & 0xfU) == 2)))) {
            pcVar4 = if_indextoname(uVar1,uStack_598.sysname);
            if (pcVar4 != (char *)0x0) {
              iVar3 = snprintf(__host + sVar5,param1_00,"%c%s",'%',uStack_598.sysname);
              if (iVar3 < 0) {
                iVar3 = -0xb;
                goto LAB_001e2330;
              }
              if (param1_00 <= (ulong)(long)iVar3) {
                iVar3 = -0xc;
                goto LAB_001e2330;
              }
              goto LAB_001e223c;
            }
          }
          iVar3 = snprintf(__host + sVar5,param1_00,"%c%u",'%',uVar1);
          if (iVar3 < 0) {
            iVar3 = -0xb;
            goto LAB_001e2330;
          }
          if (param1_00 <= (ulong)(long)iVar3) goto LAB_001e2328;
        }
      }
      else {
        pcVar4 = inet_ntop(2,__sa->sa_data + 2,__host,__hostlen);
        if (pcVar4 == (char *)0x0) {
LAB_001e2328:
          iVar3 = -0xc;
LAB_001e2330:
          if (local_410 == acStack_400) {
            return iVar3;
          }
          free(local_410);
          return iVar3;
        }
      }
    }
LAB_001e223c:
    if (__serv == (char *)0x0 || __servlen == 0) goto LAB_001e2248;
    sVar6 = __sa->sa_family;
    if ((sVar6 == 2) || (sVar6 == 10)) {
      if ((__flags >> 1 & 1) == 0) {
        pcVar4 = "udp";
        if ((__flags & 0x10) == 0) {
          pcVar4 = "tcp";
        }
        do {
          iVar3 = getservbyport_r((uint)*(ushort *)__sa->sa_data,pcVar4,(servent *)&uStack_598,
                                  local_410,sStack_408,&local_5a0);
          if (iVar3 != 0x22) {
            if (local_5a0 == (servent *)0x0) goto LAB_001e23cc;
            iVar3 = FUN_001e1b18(__serv,param1,local_5a0->s_name);
            goto joined_r0x001e23c0;
          }
          cVar2 = __libc_scratch_buffer_grow(&local_410);
        } while (cVar2 != '\0');
        iVar7 = -10;
      }
      else {
LAB_001e23cc:
        iVar3 = snprintf(__serv,param1,"%d",
                         (uint)(*(ushort *)__sa->sa_data >> 8) |
                         (*(ushort *)__sa->sa_data & 0xff00ff) << 8);
        if (iVar3 < 0) {
          iVar7 = -0xb;
        }
        else if (param1 <= (ulong)(long)iVar3) {
          iVar7 = -0xc;
        }
      }
      goto LAB_001e2248;
    }
    if (sVar6 != 1) {
      iVar7 = -6;
      goto LAB_001e2248;
    }
  }
  else {
    if (sVar6 == 10) {
      if (__salen < 0x1c) {
        return -6;
      }
      goto LAB_001e2220;
    }
    if (sVar6 != 1) {
      return -6;
    }
    local_410 = acStack_400;
    sStack_408 = 0x400;
    if (__host != (char *)0x0 && __hostlen != 0) {
      if ((__flags & 1) == 0) {
        iVar3 = uname(&uStack_598);
        if (iVar3 != 0) {
          if (uVar1 != 0) {
            iVar3 = -2;
            goto LAB_001e2330;
          }
          goto LAB_001e2284;
        }
        iVar3 = FUN_001e1b18(__host,__maxlen,uStack_598.nodename);
      }
      else {
        if (uVar1 != 0) {
          return -2;
        }
LAB_001e2284:
        iVar3 = FUN_001e1b18(__host,__maxlen,"localhost");
      }
joined_r0x001e2510:
      if (iVar3 != 0) goto LAB_001e2330;
      goto LAB_001e223c;
    }
    if (__servlen == 0 || __serv == (char *)0x0) {
      return 0;
    }
  }
  iVar3 = FUN_001e1b18(__serv,param1,__sa->sa_data);
joined_r0x001e23c0:
  if (iVar3 != 0) {
    iVar7 = iVar3;
  }
LAB_001e2248:
  if (local_410 == acStack_400) {
    return iVar7;
  }
  free(local_410);
  return iVar7;
}

