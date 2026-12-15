// 功能：功能未能确认；可见对 debugf_、uDNS_SetupSearchDomains 的调用。
// rea decompile_all
// name: uDNS_SetupDNSConfig
// address: 0x2aec68
// body: available
// range: 0x2aec68-0x2af533 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 uDNS_SetupDNSConfig(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  void *pvVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined2 uVar17;
  char *pcVar18;
  long *plVar19;
  long *plVar20;
  char *pcVar21;
  long *plVar22;
  void *__ptr;
  long lVar23;
  undefined1 uStack0000000000000000;
  long *local_170;
  long *local_168;
  undefined8 local_148;
  undefined8 uStack_140;
  int local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  int local_120;
  undefined4 local_118;
  int iStack_114;
  undefined8 uStack_110;
  int local_108;
  undefined1 auStack_100 [256];
  
  local_170 = (long *)(param_1 + 0x3068);
  plVar19 = (long *)(param_1 + 0x3070);
  lVar13 = *(long *)(param_1 + 0x3068);
  debugf_("uDNS_SetupDNSConfig: entry");
  uDNS_SetupSearchDomains(param_1,*(int *)(param_1 + 0x395c) != 0);
  mDNS_Lock_(param_1,"uDNS_SetupDNSConfig");
  for (plVar9 = *(long **)(param_1 + 0x3068); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
    *(undefined4 *)((long)plVar9 + 0x134) = 0;
    *(uint *)(plVar9 + 5) = *(uint *)(plVar9 + 5) | 1;
  }
  for (plVar9 = *(long **)(param_1 + 0x3070); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
    *(uint *)(plVar9 + 2) = *(uint *)(plVar9 + 2) | 1;
  }
  mDNSPlatformSetDNSConfig(param_1,1,0,auStack_100,0,0);
  while (plVar9 = (long *)*plVar19, plVar9 != (long *)0x0) {
    while ((*(uint *)(plVar9 + 2) & 1) == 0) {
      *(uint *)(plVar9 + 2) = *(uint *)(plVar9 + 2) & 0xfffffffd;
      plVar19 = (long *)*plVar19;
      plVar9 = (long *)*plVar19;
      if (plVar9 == (long *)0x0) goto LAB_002aed68;
    }
    *plVar19 = *plVar9;
    debugf_("uDNS_SetupDNSConfig: Deleting mcast resolver %##s",plVar9,(long)plVar9 + 0x14);
    mDNSPlatformMemFree(plVar9);
  }
LAB_002aed68:
  local_168 = (long *)(param_1 + 0x188);
  plVar19 = local_168;
  do {
    for (plVar9 = (long *)*plVar19; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
      plVar20 = (long *)plVar9[2];
      if (plVar20 != (long *)0x0) {
LAB_002aedb0:
        do {
          if (plVar20[4] == 0) {
            uVar15 = 0;
            if (plVar20[0xb] != 0) {
              uVar15 = *(undefined8 *)(plVar20[0xb] + 0x1b0);
            }
            lVar10 = GetServerForName(param_1,plVar20[5],uVar15);
            if ((lVar10 != 0) && (plVar20[7] != lVar10)) {
              if (plVar20[0xb] != 0) {
                if (mDNS_LoggingEnabled != 0) {
                  uVar15 = GetRRDisplayString_rdb(plVar20 + 1,plVar20[6] + 4,param_1 + 0x43);
                  LogMsgWithLevel(3,"uDNS_SetupDNSConfig: Purging/Reconfirming Resourcerecord %s",
                                  uVar15);
                }
                FUN_00299bb0(param_1,plVar20,lVar10,0);
                plVar20 = (long *)*plVar20;
                if (plVar20 == (long *)0x0) break;
                goto LAB_002aedb0;
              }
              if (mDNS_LoggingEnabled != 0) {
                uVar15 = GetRRDisplayString_rdb(plVar20 + 1,plVar20[6] + 4,param_1 + 0x43);
                LogMsgWithLevel(3,"uDNS_SetupDNSConfig: Purging Resourcerecord %s",uVar15);
              }
              mDNS_PurgeCacheResourceRecord(param_1,plVar20);
            }
          }
          plVar20 = (long *)*plVar20;
        } while (plVar20 != (long *)0x0);
      }
    }
    plVar19 = plVar19 + 1;
  } while ((long *)(param_1 + 0x1120) != plVar19);
  for (plVar9 = *(long **)(param_1 + 0x140); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
    while( true ) {
      if ((*(short *)((long)plVar9 + 0x1ce) == 0) || (plVar9[9] != 0)) goto LAB_002aee40;
      SetValidDNSServers(param_1,plVar9);
      *(undefined2 *)((long)plVar9 + 0x162) = 0;
      lVar10 = GetServerForQuestion(param_1,plVar9);
      plVar20 = plVar9 + 0x3a;
      lVar14 = plVar9[0x2a];
      if (lVar10 == lVar14) break;
      if (lVar14 == 0) {
        lVar16 = 0;
        pcVar18 = "";
        uVar17 = 0;
        if (lVar10 == 0) goto LAB_002af498;
LAB_002aeea4:
        lVar23 = lVar10 + 0x10;
        pcVar21 = (char *)(lVar10 + 0x34);
        uVar6 = CONCAT11(*(undefined1 *)(lVar10 + 0x24),*(undefined1 *)(lVar10 + 0x25));
      }
      else {
        lVar16 = lVar14 + 0x10;
        pcVar18 = (char *)(lVar14 + 0x34);
        uVar17 = CONCAT11(*(undefined1 *)(lVar14 + 0x24),*(undefined1 *)(lVar14 + 0x25));
        if (lVar10 != 0) goto LAB_002aeea4;
LAB_002af498:
        lVar23 = 0;
        pcVar21 = "";
        uVar6 = 0;
      }
      uVar15 = DNSTypeName((short)plVar9[0x5a]);
      debugf_("uDNS_SetupDNSConfig: Updating DNS Server from %p %#a:%d (%##s) to %p %#a:%d (%##s) for %##s (%s)"
              ,lVar14,lVar16,uVar17,pcVar18,lVar10,lVar23,uVar6,pcVar21,plVar20,uVar15);
      DNSServerChangeForQuestion(param_1,plVar9,lVar10);
      *(undefined1 *)((long)plVar9 + 0x164) = 0;
      if ((*(int *)((long)plVar9 + 0x2e4) != 0) && ((int)plVar9[0x26] != 0)) goto LAB_002aee40;
      uVar15 = DNSTypeName((short)plVar9[0x5a]);
      debugf_("uDNS_SetupDNSConfig: Activating query %p %##s (%s)",plVar9,plVar20,uVar15);
      if (plVar9[9] == 0) {
        FUN_0029fab0(param_1,plVar9,1);
      }
      plVar9 = (long *)*plVar9;
      if (plVar9 == (long *)0x0) goto LAB_002aeff0;
      plVar20 = plVar9;
      do {
        plVar20 = (long *)*plVar20;
      } while (plVar20 != (long *)0x0);
    }
    uVar15 = DNSTypeName((short)plVar9[0x5a]);
    if (lVar10 == 0) {
      uVar4 = 0;
      lVar14 = 0;
      uVar5 = 0;
    }
    else {
      uVar4 = *(undefined1 *)(lVar10 + 0x24);
      lVar14 = lVar10 + 0x10;
      uVar5 = *(undefined1 *)(lVar10 + 0x25);
    }
    debugf_("uDNS_SetupDNSConfig: Not Updating DNS server question %p %##s (%s) DNS server %#a:%d %p %d"
            ,plVar9,plVar20,uVar15,lVar14,CONCAT11(uVar4,uVar5),plVar9[9],
            *(undefined4 *)((long)plVar9 + 0x2e4));
    plVar20 = (long *)*plVar9;
    if (plVar20 == (long *)0x0) break;
    do {
      if ((long *)plVar20[9] == plVar9) {
        plVar20[0x2b] = plVar9[0x2b];
        plVar20[0x2a] = plVar9[0x2a];
      }
      plVar20 = (long *)*plVar20;
    } while (plVar20 != (long *)0x0);
LAB_002aee40:
  }
LAB_002aeff0:
  __ptr = (void *)*local_170;
  do {
    if (__ptr == (void *)0x0) {
      if ((*(long *)(param_1 + 0x3068) != 0) != (lVar13 != 0)) {
        iVar8 = 0;
        do {
          for (plVar9 = (long *)*local_168; plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
            for (plVar20 = (long *)plVar9[2]; plVar20 != (long *)0x0; plVar20 = (long *)*plVar20) {
              while (plVar20[4] != 0) {
                plVar20 = (long *)*plVar20;
                if (plVar20 == (long *)0x0) goto LAB_002af090;
              }
              mDNS_PurgeCacheResourceRecord(param_1,plVar20);
              iVar8 = iVar8 + 1;
            }
LAB_002af090:
          }
          local_168 = local_168 + 1;
        } while (plVar19 != local_168);
        if (mDNS_LoggingEnabled != 0) {
          pcVar18 = "No DNS servers";
          if (*(long *)(param_1 + 0x3068) != 0) {
            pcVar18 = "DNS server became";
          }
          LogMsgWithLevel(3,
                          "uDNS_SetupDNSConfig: %s available; purged %d unicast DNS records from cache"
                          ,pcVar18,iVar8);
        }
        FUN_0029fe30(param_1);
      }
      lVar13 = param_1 + 0x37e0;
      iVar8 = SameDomainName(auStack_100,lVar13);
      if (iVar8 == 0) {
        if (*(char *)(param_1 + 0x37e0) != '\0') {
          mDNS_RemoveDynDNSHostName(param_1,lVar13);
        }
        uVar7 = DomainNameLengthLimit(auStack_100,&uStack0000000000000000);
        if (uVar7 < 0x101) {
          mDNSPlatformMemCopy(lVar13,auStack_100);
          if (*(char *)(param_1 + 0x37e0) != '\0') {
            mDNSPlatformDynDNSHostNameStatusChanged(lVar13,1);
            mDNS_AddDynDNSHostName(param_1,lVar13,FUN_00297c18,0);
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x37e0) = 0;
        }
      }
      mDNS_Unlock_(param_1,"uDNS_SetupDNSConfig");
      puVar3 = &local_118;
      puVar2 = &local_130;
      puVar1 = &local_148;
      local_130 = 0;
      uStack_140 = 0;
      local_138 = 0;
      local_148 = 4;
      local_118 = 4;
      iStack_114 = 0;
      uStack_128 = uStack_140;
      local_120 = local_138;
      uStack_110 = uStack_140;
      local_108 = local_138;
      iVar8 = mDNSPlatformGetPrimaryInterface(param_1,puVar1,puVar2,puVar3);
      if ((iVar8 == 0) && (local_148._4_2_ != -0x157)) {
        if (local_148._4_4_ == 0) {
          puVar1 = (undefined8 *)0x0;
        }
        if ((uStack_128._4_4_ == 0 && local_120 == 0) &&
            (local_130._4_4_ == 0 && (int)uStack_128 == 0)) {
          puVar2 = (undefined8 *)0x0;
        }
        if (iStack_114 == 0) {
          puVar3 = (undefined4 *)0x0;
        }
        mDNS_SetPrimaryInterfaceInfo(param_1,puVar1,puVar2,puVar3);
      }
      else {
        mDNS_SetPrimaryInterfaceInfo(param_1,0,0,0);
        if (*(char *)(param_1 + 0x37e0) != '\0') {
          mDNSPlatformDynDNSHostNameStatusChanged(lVar13,1);
        }
      }
      debugf_("uDNS_SetupDNSConfig: number of unicast DNS servers %d",NumUnicastDNSServers);
      return 0;
    }
    if ((*(uint *)((long)__ptr + 0x28) & 1) != 0) break;
    *(uint *)((long)__ptr + 0x28) = *(uint *)((long)__ptr + 0x28) & 0xfffffffd;
    local_170 = (long *)*local_170;
    __ptr = (void *)*local_170;
  } while( true );
  lVar10 = (long)__ptr + 0x10;
  plVar9 = local_168;
  do {
    for (plVar20 = (long *)*plVar9; plVar20 != (long *)0x0; plVar20 = (long *)*plVar20) {
      for (plVar22 = (long *)plVar20[2]; plVar22 != (long *)0x0; plVar22 = (long *)*plVar22) {
        while ((plVar22[4] != 0 || ((void *)plVar22[7] != __ptr))) {
          plVar22 = (long *)*plVar22;
          if (plVar22 == (long *)0x0) goto LAB_002af2f8;
        }
        lVar14 = plVar22[0xb];
        if (lVar14 == 0) {
          if (mDNS_LoggingEnabled == 0) {
            plVar22[7] = 0;
          }
          else {
            LogMsgWithLevel(3,
                            "uDNS_SetupDNSConfig: Cache Record %##s has no Active question, Record\'s DNSServer Address %#a, Server to be deleted %#a"
                            ,plVar22[5],lVar10,lVar10);
            plVar22[7] = 0;
          }
        }
        else {
          if (*(long *)(lVar14 + 0x150) == 0) {
            uVar15 = GetRRDisplayString_rdb(plVar22 + 1,plVar22[6] + 4,param_1 + 0x43);
            uVar11 = DNSTypeName(*(undefined2 *)(lVar14 + 0x2d0));
            LogMsgWithLevel(0,
                            "uDNS_SetupDNSConfig: Cache Record %s match: Active question %##s (%s) with DNSServer Address NULL, Server to be deleted %#a"
                            ,uVar15,lVar14 + 0x1d0,uVar11,lVar10);
            pvVar12 = *(void **)(lVar14 + 0x150);
          }
          else {
            uVar15 = GetRRDisplayString_rdb(plVar22 + 1,plVar22[6] + 4,param_1 + 0x43);
            uVar11 = DNSTypeName(*(undefined2 *)(lVar14 + 0x2d0));
            LogMsgWithLevel(0,
                            "uDNS_SetupDNSConfig: Cache Record %s match: Active question %##s (%s) DNSServer Address %#a, Server to be deleted %#a"
                            ,uVar15,lVar14 + 0x1d0,uVar11,*(long *)(lVar14 + 0x150) + 0x10,lVar10);
            pvVar12 = *(void **)(lVar14 + 0x150);
          }
          if (pvVar12 == __ptr) {
            *(undefined8 *)(lVar14 + 0x150) = 0;
            *(undefined8 *)(lVar14 + 0x158) = 0;
            plVar22[7] = 0;
          }
          else {
            plVar22[7] = (long)pvVar12;
          }
        }
        FUN_00299bb0(param_1,plVar22,__ptr,1);
      }
LAB_002af2f8:
    }
    plVar9 = plVar9 + 1;
  } while (plVar19 != plVar9);
  *local_170 = *(long *)*local_170;
  debugf_("uDNS_SetupDNSConfig: Deleting server %p %#a:%d (%##s)",__ptr,lVar10,
          CONCAT11(*(undefined1 *)((long)__ptr + 0x24),*(undefined1 *)((long)__ptr + 0x25)),
          (long)__ptr + 0x34);
  mDNSPlatformMemFree(__ptr);
  NumUnicastDNSServers = NumUnicastDNSServers + -1;
  goto LAB_002aeff0;
}

