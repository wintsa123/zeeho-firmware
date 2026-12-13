// 功能：功能未能确认；可见对 strtoull、freeaddrinfo 的调用。
// rea decompile_all
// name: getaddrinfo
// address: 0x1b7530
// body: available
// range: 0x1b7530-0x1b7e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1b7e3c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1b7e5c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int getaddrinfo(char *__name,char *__service,addrinfo *__req,addrinfo **__pai)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  long lVar7;
  undefined *puVar8;
  bool bVar9;
  sa_family_t sVar10;
  char cVar11;
  void *pvVar12;
  int iVar14;
  int iVar15;
  int __fd;
  int iVar16;
  bool bVar13;
  addrinfo *paVar17;
  char *pcVar18;
  ulonglong uVar19;
  char **ppcVar20;
  addrinfo *paVar21;
  long *plVar23;
  long *plVar22;
  char cVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  long *__base;
  ulong uVar28;
  char *pcVar29;
  sockaddr *__addr;
  undefined1 auStack_5c0 [128];
  undefined1 *local_498;
  char local_47e;
  char local_47d;
  uint local_47c;
  addrinfo *local_478;
  void *local_470;
  ulong local_468;
  char *local_460;
  undefined4 local_458;
  undefined1 *local_450;
  int local_448;
  addrinfo local_440;
  stat64 local_410 [7];
  
  local_478 = (addrinfo *)0x0;
  if ((__name == (char *)0x0) || ((*__name == '*' && (__name[1] == '\0')))) {
    if (__service == (char *)0x0) {
      return -2;
    }
    __name = (char *)0x0;
    if ((*__service == '*') && (__service[1] == '\0')) {
      return -2;
    }
LAB_001b7578:
    if (__req != (addrinfo *)0x0) goto LAB_001b757c;
LAB_001b7850:
    local_47e = '\0';
    local_47d = '\0';
    __req = (addrinfo *)&DAT_00217c88;
    local_470 = (void *)0x0;
    local_468 = 0;
    FUN_001e4c50(&local_47e,&local_47d,&local_470,&local_468);
LAB_001b787c:
    if (local_47e == '\0') {
      if (local_47d == '\0') goto LAB_001b7c08;
      local_440.ai_addrlen = __req->ai_addrlen;
      local_440._20_4_ = *(undefined4 *)&__req->field_0x14;
      local_440.ai_addr = __req->ai_addr;
      uVar3 = __req->ai_flags;
      local_440.ai_socktype = __req->ai_socktype;
      local_440.ai_protocol = __req->ai_protocol;
      local_440.ai_canonname = __req->ai_canonname;
      local_440.ai_next = __req->ai_next;
      local_440.ai_family = 10;
      local_440.ai_flags = uVar3;
    }
    else {
      cVar24 = local_47d;
      if (local_47d != '\0') goto LAB_001b75a8;
      local_440.ai_addrlen = __req->ai_addrlen;
      local_440._20_4_ = *(undefined4 *)&__req->field_0x14;
      local_440.ai_addr = __req->ai_addr;
      uVar2 = __req->ai_flags;
      local_440.ai_socktype = __req->ai_socktype;
      local_440.ai_protocol = __req->ai_protocol;
      local_440.ai_canonname = __req->ai_canonname;
      local_440.ai_next = __req->ai_next;
      local_440.ai_family = 2;
      local_440.ai_flags = uVar2;
    }
    cVar24 = '\x01';
    __req = &local_440;
  }
  else {
    if ((__service == (char *)0x0) || (*__service != '*')) goto LAB_001b7578;
    if (__service[1] == '\0') {
      __service = (char *)0x0;
    }
    if (__req == (addrinfo *)0x0) goto LAB_001b7850;
LAB_001b757c:
    uVar4 = __req->ai_flags;
    if (((uVar4 & 0xfffff800) != 0) || (((uint)(__name == (char *)0x0) & uVar4 >> 1) != 0)) {
      return -1;
    }
    local_47e = '\0';
    local_47d = '\0';
    local_470 = (void *)0x0;
    local_468 = 0;
    cVar24 = '\0';
    if ((uVar4 >> 5 & 1) != 0) {
      FUN_001e4c50(&local_47e,&local_47d,&local_470,&local_468);
      iVar14 = __req->ai_family;
      if (iVar14 == 0) goto LAB_001b787c;
      cVar24 = local_47e;
      if ((iVar14 == 2) || (cVar24 = local_47d, iVar14 == 10)) {
        if (cVar24 == '\0') goto LAB_001b7c98;
        goto LAB_001b75a8;
      }
LAB_001b7c08:
      cVar24 = '\x01';
    }
  }
LAB_001b75a8:
  if (__service == (char *)0x0) {
    ppcVar20 = (char **)0x0;
  }
  else {
    ppcVar20 = (char **)0x0;
    if (*__service != '\0') {
      local_460 = __service;
      uVar19 = strtoull(__service,(char **)local_410,10);
      local_458 = (int)uVar19;
      if (*(char *)local_410[0].st_dev != '\0') {
        if (((uint)__req->ai_flags >> 10 & 1) != 0) {
LAB_001b7c98:
          FUN_001e5338(local_470);
          return -2;
        }
        local_458 = 0xffffffff;
      }
      ppcVar20 = &local_460;
    }
  }
  local_47c = 0;
  if ((__req->ai_family & 0xfffffffdU) != 0 && __req->ai_family != 10) {
    FUN_001e5338(local_470);
    return -6;
  }
  local_410[0].st_ino = 0x400;
  local_410[0].st_dev = (__dev_t)&local_410[0].st_nlink;
  iVar14 = FUN_001b60b8(__name,ppcVar20,__req,&local_478,&local_47c);
  if ((__nlink_t *)local_410[0].st_dev != &local_410[0].st_nlink) {
    free((void *)local_410[0].st_dev);
  }
  uVar4 = DAT_00249bf0;
  if (iVar14 != 0) {
    freeaddrinfo(local_478);
    FUN_001e5338(local_470);
    return -iVar14;
  }
  iVar14 = 0;
  paVar17 = local_478;
  if (local_478 == (addrinfo *)0x0) {
    iVar14 = 0;
  }
  else {
    do {
      paVar17 = paVar17->ai_next;
      iVar14 = iVar14 + 1;
    } while (paVar17 != (addrinfo *)0x0);
  }
  if (local_47c < 2) goto LAB_001b7a90;
  if (DAT_0024c038 == 0) {
    if (DAT_00249bf0 == 0) {
      FUN_001b4cf8();
      DAT_00249bf0 = DAT_00249bf0 | 2;
    }
  }
  else {
    (*(code *)(DAT_0024bfc0 ^ ___pointer_chk_guard))(&DAT_00249bf0,FUN_001b4cf8);
  }
  uVar26 = (long)iVar14 * 0x38;
  if ((uVar26 < 0x8001) || (iVar16 = __libc_alloca_cutoff(uVar26), iVar16 != 0)) {
    bVar9 = true;
    local_498 = auStack_5c0 + (0x80 - (uVar26 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    local_498 = malloc(uVar26);
    bVar9 = false;
    if (local_498 == (undefined1 *)0x0) {
      FUN_001e5338(local_470);
      return -10;
    }
  }
  __base = (long *)(local_498 + (long)iVar14 * 0x30);
  if (cVar24 == '\0') {
    FUN_001e4c50(&local_47e,&local_47d,&local_470,&local_468);
  }
  if (local_470 != (void *)0x0) {
    qsort(local_470,local_468,0x18,(__compar_fn_t)&LAB_001b4b60);
  }
  if (local_478 != (addrinfo *)0x0) {
    lVar7 = tpidr_el0;
    puVar8 = PTR_00246e40;
    iVar16 = 0;
    __addr = (sockaddr *)(local_498 + 8);
    lVar25 = 0;
    __fd = -1;
    pcVar29 = (char *)0x0;
    paVar17 = (addrinfo *)0x0;
    paVar21 = local_478;
    do {
      *(addrinfo **)(__addr[-1].sa_data + 6) = paVar21;
      __addr[2].sa_data[2] = -1;
      __addr[2].sa_data[3] = -1;
      __addr[2].sa_data[4] = -1;
      __addr[2].sa_data[5] = -1;
      __base[lVar25] = lVar25;
      if (((paVar17 == (addrinfo *)0x0) || (paVar17->ai_addrlen != paVar21->ai_addrlen)) ||
         (iVar15 = bcmp(paVar17->ai_addr,paVar21->ai_addr,(ulong)paVar17->ai_addrlen), iVar15 != 0))
      {
        __addr[1].sa_data[0xb] = '\0';
        __addr[1].sa_data[0xc] = '\0';
        __addr[1].sa_data[0xd] = '\0';
        __addr[2].sa_family = 0xffff;
        __addr[2].sa_data[0] = -1;
        __addr[2].sa_data[1] = -1;
        if (__fd == -1) goto LAB_001b7808;
        if ((iVar16 == 2) && (paVar21->ai_family == 10)) goto LAB_001b77fc;
        local_410[0].st_dev = 0;
        local_410[0].st_ino = 0;
        connect(__fd,(sockaddr *)local_410,0x10);
        local_450 = (undefined1 *)CONCAT44(local_450._4_4_,0x1c);
        while ((iVar15 = connect(__fd,paVar21->ai_addr,paVar21->ai_addrlen), iVar15 != 0 ||
               (iVar15 = getsockname(__fd,__addr,(socklen_t *)&local_450), pvVar12 = local_470,
               iVar15 != 0))) {
          do {
            if ((*(int *)(puVar8 + lVar7) != 0x61 || iVar16 != 10) || (paVar21->ai_family != 2)) {
              __addr[1].sa_data[10] = '\0';
              goto LAB_001b77c0;
            }
LAB_001b77fc:
            CallSupervisor(0);
LAB_001b7808:
            iVar16 = paVar21->ai_family;
            __fd = socket(iVar16,2,0);
            local_450 = (undefined1 *)CONCAT44(local_450._4_4_,0x1c);
          } while (__fd == -1);
        }
        __addr[1].sa_data[10] = (char)local_450;
        __addr[1].sa_data[0xb] = '\x01';
        bVar13 = paVar21->ai_family == 2;
        if (local_470 != (void *)0x0) {
          if (bVar13 && iVar16 == 2) {
            local_410[0].st_ino = 0;
            uVar1 = 0x100007f;
            if ((*(uint *)(__addr->sa_data + 2) & 0xff) != 0x7f) {
              uVar1 = *(uint *)(__addr->sa_data + 2);
            }
            local_410[0].st_nlink = CONCAT44(uVar1,0xffff0000);
          }
          else {
            local_410[0].st_ino = *(__ino64_t *)(__addr->sa_data + 6);
            local_410[0].st_nlink._0_2_ = __addr[1].sa_family;
            local_410[0].st_nlink._2_1_ = __addr[1].sa_data[0];
            local_410[0].st_nlink._3_1_ = __addr[1].sa_data[1];
            local_410[0].st_nlink._4_1_ = __addr[1].sa_data[2];
            local_410[0].st_nlink._5_1_ = __addr[1].sa_data[3];
            local_410[0].st_nlink._6_1_ = __addr[1].sa_data[4];
            local_410[0].st_nlink._7_1_ = __addr[1].sa_data[5];
          }
          uVar26 = 0;
          uVar27 = local_468;
          while (uVar26 < uVar27) {
            uVar28 = uVar26 + uVar27 >> 1;
            pcVar18 = (char *)((long)pvVar12 + uVar28 * 0x18);
            iVar15 = bcmp(&local_410[0].st_ino,pcVar18 + 8,0x10);
            if (iVar15 < 0) {
              uVar27 = uVar28;
            }
            else {
              if (iVar15 == 0) {
                if (pcVar18 != (char *)0x0) {
                  __addr[1].sa_data[0xc] = *pcVar18;
                  __addr[1].sa_data[0xd] = pcVar18[1];
                  uVar5 = *(undefined4 *)(pcVar18 + 4);
                  __addr[2].sa_family = (short)uVar5;
                  __addr[2].sa_data[0] = (char)((uint)uVar5 >> 0x10);
                  __addr[2].sa_data[1] = (char)((uint)uVar5 >> 0x18);
                }
                break;
              }
              uVar26 = uVar28 + 1;
            }
          }
        }
        if (bVar13 && iVar16 == 10) {
          if (((*(int *)(__addr->sa_data + 6) != 0) || (*(int *)(__addr->sa_data + 10) != 0)) ||
             (iVar16._0_2_ = __addr[1].sa_family, iVar16._2_1_ = __addr[1].sa_data[0],
             iVar16._3_1_ = __addr[1].sa_data[1], iVar16 != -0x10000)) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("IN6_IS_ADDR_V4MAPPED (sin6->sin6_addr.s6_addr32)",
                          "../sysdeps/posix/getaddrinfo.c",0x9a3,"getaddrinfo");
          }
          uVar5 = *(undefined4 *)(__addr[1].sa_data + 2);
          __addr->sa_family = 2;
          iVar16 = 10;
          *(undefined4 *)(__addr->sa_data + 2) = uVar5;
          __addr[1].sa_data[10] = '\x10';
        }
      }
      else {
        bVar6 = __addr[-2].sa_data[10];
        memcpy(__addr,__addr + -3,(ulong)bVar6);
        __addr[1].sa_data[0xb] = __addr[-2].sa_data[0xb];
        __addr[1].sa_data[0xc] = __addr[-2].sa_data[0xc];
        __addr[1].sa_data[0xd] = __addr[-2].sa_data[0xd];
        sVar10 = __addr[-1].sa_family;
        cVar24 = __addr[-1].sa_data[0];
        cVar11 = __addr[-1].sa_data[1];
        __addr[1].sa_data[10] = bVar6;
        __addr[2].sa_family = sVar10;
        __addr[2].sa_data[0] = cVar24;
        __addr[2].sa_data[1] = cVar11;
      }
LAB_001b77c0:
      pcVar18 = paVar21->ai_canonname;
      if (pcVar18 != (char *)0x0) {
        if (pcVar29 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("canonname == NULL","../sysdeps/posix/getaddrinfo.c",0x9be,"getaddrinfo");
        }
        paVar21->ai_canonname = (char *)0x0;
        pcVar29 = pcVar18;
      }
      lVar25 = lVar25 + 1;
      __addr = __addr + 3;
      if (paVar21->ai_next == (addrinfo *)0x0) goto LAB_001b7b00;
      paVar17 = paVar21;
      paVar21 = paVar21->ai_next;
    } while( true );
  }
  pcVar29 = (char *)0x0;
  goto LAB_001b7b18;
LAB_001b7b00:
  if (__fd != -1) {
    CallSupervisor(0);
  }
LAB_001b7b18:
  local_450 = local_498;
  local_448 = iVar14;
  if (DAT_00249bc4 == 0) {
    qsort_r(__base,(long)iVar14,8,FUN_001b5960,&local_450);
  }
  else {
    do {
      iVar16 = DAT_00249bf4;
      if (DAT_00249bf4 != 0) break;
      cVar24 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(0x249bf4,0x10);
      if (bVar13) {
        DAT_00249bf4 = 1;
        cVar24 = ExclusiveMonitorsStatus();
      }
    } while (cVar24 != '\0');
    if (iVar16 != 0) {
      FUN_001d5870();
    }
    if ((uVar4 != 0) && (DAT_00249bc0 != 0)) {
      iVar16 = __xstat(0,"/etc/gai.conf",local_410);
      if ((iVar16 == 0) && (local_410[0].st_mtim.tv_sec == DAT_00249bc8)) {
        if (local_410[0].st_mtim.tv_nsec != DAT_00249bd0) {
          FUN_001b4cf8();
        }
      }
      else {
        FUN_001b4cf8();
      }
    }
    qsort_r(__base,(long)iVar14,8,FUN_001b5960,&local_450);
    do {
      iVar16 = DAT_00249bf4;
      cVar24 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(0x249bf4,0x10);
      if (bVar13) {
        DAT_00249bf4 = 0;
        cVar24 = ExclusiveMonitorsStatus();
      }
    } while (cVar24 != '\0');
    if (1 < iVar16) {
      CallSupervisor(0);
    }
  }
  local_478 = *(addrinfo **)(local_498 + *__base * 0x30);
  if (iVar14 < 2) {
    local_478->ai_next = (addrinfo *)0x0;
    local_478->ai_canonname = pcVar29;
  }
  else {
    plVar22 = __base + 1;
    paVar17 = local_478;
    do {
      plVar23 = plVar22 + 1;
      paVar21 = *(addrinfo **)(local_498 + *plVar22 * 0x30);
      paVar17->ai_next = paVar21;
      plVar22 = plVar23;
      paVar17 = paVar21;
    } while (__base + (ulong)(iVar14 - 2) + 2 != plVar23);
    paVar21->ai_next = (addrinfo *)0x0;
    local_478->ai_canonname = pcVar29;
  }
  if (!bVar9) {
    free(local_498);
  }
LAB_001b7a90:
  FUN_001e5338(local_470);
  if (local_478 == (addrinfo *)0x0) {
    return -2;
  }
  *__pai = local_478;
  return 0;
}

