// 功能：功能未能确认；可见对 mDNSSameAddress、mDNS_Lock_ 的调用。
// rea decompile_all
// name: mDNSCoreReceive
// address: 0x2a69b8
// body: available
// range: 0x2a69b8-0x2a7faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x004f0c54 : 0x002a799c */
/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void mDNSCoreReceive(long param_1,short *param_2,ulong param_3,int *param_4,ulong param_5,
                    int *param_6,ulong param_7,long param_8)

{
  byte *pbVar1;
  long lVar2;
  short *psVar3;
  int *piVar4;
  undefined1 *puVar5;
  char *pcVar6;
  byte bVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  bool bVar11;
  ushort uVar12;
  undefined2 uVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  short *psVar21;
  undefined8 uVar22;
  byte *pbVar23;
  uint uVar24;
  char cVar25;
  undefined1 uVar26;
  int iVar27;
  undefined *puVar28;
  char *pcVar29;
  long lVar30;
  uint uVar31;
  char *pcVar32;
  uint uVar33;
  ulong uVar34;
  long *plVar35;
  ulong uVar36;
  ulong uVar37;
  undefined1 *puVar38;
  undefined8 in_stack_fffffffffffffad0;
  undefined4 uVar39;
  undefined8 in_stack_fffffffffffffad8;
  ulong uVar40;
  undefined8 in_stack_fffffffffffffae0;
  undefined4 uVar41;
  undefined8 in_stack_fffffffffffffae8;
  undefined4 uVar42;
  undefined8 in_stack_fffffffffffffaf0;
  undefined4 uVar43;
  undefined8 in_stack_fffffffffffffaf8;
  undefined4 uVar44;
  long local_440;
  long local_438;
  undefined4 local_430;
  uint local_428;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined4 local_408;
  undefined1 auStack_400 [8];
  undefined1 auStack_3f8 [4];
  undefined2 local_3f4;
  undefined4 local_3f0;
  undefined4 local_3ec;
  long local_3d0;
  
  uVar43 = (undefined4)((ulong)in_stack_fffffffffffffaf0 >> 0x20);
  uVar41 = (undefined4)((ulong)in_stack_fffffffffffffae0 >> 0x20);
  uVar44 = (undefined4)((ulong)in_stack_fffffffffffffaf8 >> 0x20);
  uVar42 = (undefined4)((ulong)in_stack_fffffffffffffae8 >> 0x20);
  uVar39 = (undefined4)((ulong)in_stack_fffffffffffffad0 >> 0x20);
  uVar15 = (undefined4)((ulong)in_stack_fffffffffffffad8 >> 0x20);
  uVar37 = param_7 & 0xffffffff;
  uVar17 = (uint)param_7 & 0xff;
  local_428 = (uint)(uVar37 >> 8) & 0xff;
  uVar34 = param_5 & 0xffffffff;
  piVar4 = param_6;
  if (param_6 == (int *)0x1) {
    piVar4 = (int *)0x0;
  }
  uVar36 = param_3 - (long)param_2;
  iVar14 = mDNSSameAddress(param_4,param_1 + 0x3078);
  uVar31 = (uint)param_5;
  if ((iVar14 != 0) && ((uVar31 & 0xffff) == 0xe714)) {
    mDNS_Lock_(param_1,"mDNSCoreReceive");
    uDNS_ReceiveNATPMPPacket(param_1,param_8,param_2,uVar36 & 0xffffffff);
    mDNS_Unlock_(param_1,"mDNSCoreReceive");
    return;
  }
  uVar33 = (uint)(uVar34 >> 8);
  if ((uint)uVar36 < 0xc) {
    LogMsgWithLevel(0,"DNS Message from %#a:%d to %#a:%d length %d too short",param_4,
                    (uVar31 & 0xff) << 8 | uVar33 & 0xff,piVar4,local_428 | uVar17 << 8,uVar36);
    return;
  }
  param_2[2] = CONCAT11((char)param_2[2],*(undefined1 *)((long)param_2 + 5));
  param_2[3] = CONCAT11((char)param_2[3],*(undefined1 *)((long)param_2 + 7));
  param_2[4] = CONCAT11((char)param_2[4],*(undefined1 *)((long)param_2 + 9));
  param_2[5] = CONCAT11((char)param_2[5],*(undefined1 *)((long)param_2 + 0xb));
  bVar7 = *(byte *)(param_2 + 1);
  if (param_1 == 0) {
    LogMsgWithLevel(0,"mDNSCoreReceive ERROR m is NULL");
    return;
  }
  if (param_4 != (int *)0x0) {
    if (*param_4 == 4) {
      if (0xfffffffd < param_4[1] - 1U) goto LAB_002a6aa4;
    }
    else {
      if (*param_4 != 6) {
LAB_002a6aa4:
        debugf_("mDNSCoreReceive ignoring packet from %#a",param_4);
        return;
      }
      if (((param_4[3] == 0 && param_4[4] == 0) && (param_4[1] == 0 && param_4[2] == 0)) ||
         ((param_4[1] & param_4[2] & param_4[3] & param_4[4]) == 0xffffffff)) goto LAB_002a6aa4;
    }
  }
  local_438._0_4_ = bVar7 & 0xf8;
  uVar24 = (uint)local_438;
  mDNS_Lock_(param_1,"mDNSCoreReceive");
  *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
  if (piVar4 == (int *)0x0) {
LAB_002a6d98:
    lVar18 = param_8;
    if (*param_2 != 0) {
      if (mDNS_PacketLoggingEnabled != 0) {
        if (param_6 == (int *)0x1) {
          puVar28 = &DAT_00406e28;
        }
        else {
          puVar28 = &DAT_00404400;
          if (piVar4 == (int *)0x0) {
            puVar28 = &DAT_00404408;
          }
        }
        psVar21 = param_2;
        uVar40 = param_3;
        DumpPacket(param_1,0,0,puVar28,param_4,uVar34,piVar4,uVar37,param_2,param_3);
        uVar39 = (undefined4)((ulong)psVar21 >> 0x20);
        uVar15 = (undefined4)(uVar40 >> 0x20);
      }
      uDNS_ReceiveMsg(param_1,param_2,param_3,param_4,uVar34);
      lVar18 = 0;
      local_430 = (uint)local_438;
    }
    local_438 = lVar18;
    lVar18 = local_438;
joined_r0x002a6f50:
    local_438 = lVar18;
    if ((bVar7 & 0xf8) == 0) {
LAB_002a6b64:
      if ((param_4 == (int *)0x0 || piVar4 == (int *)0x0) ||
         (iVar14 = mDNSAddrIsDNSMulticast(piVar4), iVar14 != 0)) {
        bVar11 = false;
      }
      else {
        iVar14 = mDNS_AddressIsLocalSubnet(param_1,local_438,param_4);
        bVar11 = iVar14 != 0;
      }
      uVar33 = uVar33 & 0xff | (uVar31 & 0xff) << 8;
      local_428 = local_428 | uVar17 << 8;
      if ((local_438 != 0 || piVar4 == (int *)0x0) ||
         (iVar14 = mDNSAddrIsDNSMulticast(piVar4), iVar14 == 0)) {
        puVar38 = &DAT_004067e8;
        if (param_2[2] == 1) {
          puVar38 = &DAT_004067e0;
        }
        puVar5 = &DAT_004067e8;
        if ((ushort)param_2[3] == 1) {
          puVar5 = &DAT_004067e0;
        }
        puVar28 = &LAB_004067f8;
        if ((ushort)param_2[4] == 1) {
          puVar28 = &DAT_004067f0;
        }
        pcVar29 = "s";
        if ((ushort)param_2[5] == 1) {
          pcVar29 = " ";
        }
        uVar19 = CONCAT44(uVar41,(uint)(ushort)param_2[4]);
        verbosedebugf_("Received Query from %#-15a:%-5d to %#-15a:%-5d on 0x%p with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes"
                       ,param_4,uVar33,piVar4,local_428,local_438,param_2[2],puVar38,
                       CONCAT44(uVar39,(uint)(ushort)param_2[3]),puVar5,uVar19,puVar28,
                       CONCAT44(uVar43,(uint)(ushort)param_2[5]),pcVar29,
                       param_3 - (long)(param_2 + 6));
        uVar39 = (undefined4)((ulong)uVar19 >> 0x20);
        uVar15 = mDNSAddrIsDNSMulticast(piVar4);
        lVar18 = FUN_0029d2a8(param_1,param_2,param_3,param_4,local_438,(uVar31 & 0xffff) != 0xe914,
                              uVar15,bVar11,param_1 + 0x6e68);
        if (lVar18 != 0) {
          pcVar29 = "s";
          if (*(short *)(param_1 + 0x6e6c) == 1) {
            pcVar29 = "";
          }
          pcVar32 = "s";
          if (*(short *)(param_1 + 0x6e6e) == 1) {
            pcVar32 = "";
          }
          pcVar6 = "s";
          if (*(short *)(param_1 + 0x6e72) == 1) {
            pcVar6 = "";
          }
          debugf_("Unicast Response: %d Question%s, %d Answer%s, %d Additional%s to %#-15a:%d on %p/%ld"
                  ,*(short *)(param_1 + 0x6e6c),pcVar29,*(short *)(param_1 + 0x6e6e),pcVar32,
                  *(short *)(param_1 + 0x6e72),pcVar6,param_4,uVar33,local_438,
                  CONCAT44(uVar39,*param_4));
          mDNSSendDNSMessage(param_1,param_1 + 0x6e68,lVar18,local_438,0,param_4,uVar34,0,0);
        }
      }
      else {
        puVar38 = &DAT_004067e8;
        if (param_2[2] == 1) {
          puVar38 = &DAT_004067e0;
        }
        puVar5 = &DAT_004067e8;
        if ((ushort)param_2[3] == 1) {
          puVar5 = &DAT_004067e0;
        }
        puVar28 = &LAB_004067f8;
        if ((ushort)param_2[4] == 1) {
          puVar28 = &DAT_004067f0;
        }
        pcVar29 = "s";
        if ((ushort)param_2[5] == 1) {
          pcVar29 = " ";
        }
        LogMsgWithLevel(0,
                        "Ignoring Query from %#-15a:%-5d to %#-15a:%-5d on 0x%p with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes (Multicast, but no InterfaceID)"
                        ,param_4,uVar33,piVar4,local_428,0,param_2[2],puVar38,
                        CONCAT44(uVar15,(uint)(ushort)param_2[3]),puVar5,
                        CONCAT44(uVar42,(uint)(ushort)param_2[4]),puVar28,
                        CONCAT44(uVar44,(uint)(ushort)param_2[5]),pcVar29,
                        param_3 - (long)(param_2 + 6));
      }
      goto LAB_002a6d14;
    }
    if (uVar24 == 0x80) {
      FUN_002a4aa0(param_1,param_2,param_3,param_4,param_5 & 0xffffffff,piVar4,uVar37,local_438);
      goto LAB_002a6d14;
    }
  }
  else {
    if (*piVar4 == 4) {
      lVar18 = param_8;
      if (piVar4[1] != 0xfb0000e0) goto LAB_002a6b4c;
      goto joined_r0x002a6f50;
    }
    if ((((*piVar4 == 6) && (piVar4[1] == 0x2ff)) && (piVar4[2] == 0)) &&
       ((piVar4[3] == 0 && (lVar18 = param_8, piVar4[4] == 0xfb000000)))) goto joined_r0x002a6f50;
LAB_002a6b4c:
    if ((uint)local_438 == 0x80 || (uint)local_438 == 0xa8) goto LAB_002a6d98;
    if ((bVar7 & 0xf8) == 0) {
      local_438 = param_8;
      goto LAB_002a6b64;
    }
  }
  if (uVar24 != 0x28) {
    if (uVar24 == 0xa8) {
      if (param_8 != 0) {
        iVar14 = 0xe10;
        lVar18 = LocateOptRR(param_2,param_3,8);
        if (lVar18 != 0) {
          lVar18 = GetLargeResourceRecord
                             (param_1,param_2,lVar18,param_3,0,0xffffff80,param_1 + 0x9160);
          if (((lVar18 != 0) && (*(char *)(param_1 + 0x9168) != -0x10)) &&
             (*(short *)(param_1 + 0x916a) == 0x29)) {
            uVar12 = *(ushort *)(param_1 + 0x9174);
            lVar18 = *(long *)(param_1 + 0x9190);
            for (psVar21 = (short *)(lVar18 + 4); psVar21 < (short *)(lVar18 + (ulong)uVar12 + 4);
                psVar21 = psVar21 + 0xc) {
              if ((*psVar21 == 2) && (iVar14 = *(int *)(psVar21 + 2), mDNS_LoggingEnabled != 0)) {
                LogMsgWithLevel(2,"Sleep Proxy granted lease time %4d seconds",iVar14);
              }
            }
          }
          *(undefined1 *)(param_1 + 0x9168) = 0;
        }
        lVar18 = *(long *)(param_1 + 0x3038);
        if (lVar18 != 0) {
          uVar19 = GetRRDisplayString_rdb(lVar18 + 8,*(long *)(lVar18 + 0x30) + 4,param_1 + 0x43);
          LogMsgWithLevel(0,"mDNSCoreReceiveUpdateR ERROR m->CurrentRecord already set %s",uVar19);
        }
        *(long *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3020);
        plVar35 = (long *)*(long *)(param_1 + 0x3020);
        while (plVar35 != (long *)0x0) {
          if (param_8 == plVar35[4]) {
LAB_002a71c0:
            if (*(short *)((long)plVar35 + 0x14c) != *param_2) goto LAB_002a70dc;
LAB_002a71d0:
            *(undefined2 *)((long)plVar35 + 0x14c) = 0;
            iVar10 = mDNS_LoggingEnabled;
            iVar27 = *(int *)((long)plVar35 + 0x75);
            iVar16 = *(int *)(param_1 + 0xe8) + iVar14 * mDNSPlatformOneSecond;
            if (iVar16 == 0) {
              iVar16 = 1;
            }
            *(int *)((long)plVar35 + 0x144) = iVar16;
            if (iVar10 != 0) {
              pcVar29 = "transferred";
              if (iVar27 == 0) {
                pcVar29 = "registered";
              }
              uVar19 = GetRRDisplayString_rdb(plVar35 + 1,plVar35[6] + 4,param_1 + 0x43);
              LogMsgWithLevel(2,"Sleep Proxy %s record %5d %s",pcVar29,iVar14,uVar19);
              iVar27 = *(int *)((long)plVar35 + 0x75);
            }
            if (iVar27 != 0) {
              *(undefined1 *)((long)plVar35 + 0xab) = 0;
              *(undefined4 *)((long)plVar35 + 0x75) = 0;
              *(undefined4 *)((long)plVar35 + 0x77) = 0;
              mDNS_Deregister_internal(param_1,plVar35,0);
            }
LAB_002a7254:
            if (*(long **)(param_1 + 0x3038) == plVar35) goto LAB_002a70dc;
            plVar35 = *(long **)(param_1 + 0x3038);
          }
          else {
            if (plVar35[4] == 0) {
              if (*(char *)((long)plVar35 + 0x72) != '\0') goto LAB_002a71c0;
              iVar16 = IsLocalDomain(plVar35[5]);
              if ((iVar16 != 0) && (*(short *)((long)plVar35 + 0x14c) == *param_2))
              goto LAB_002a71d0;
              goto LAB_002a7254;
            }
LAB_002a70dc:
            plVar35 = (long *)*plVar35;
            *(long **)(param_1 + 0x3038) = plVar35;
          }
        }
      }
      if (*(int *)(param_1 + 0x130) != 0) {
        *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0xe8);
      }
    }
    else {
      LogMsgWithLevel(0,
                      "Unknown DNS packet type %02X%02X from %#-15a:%-5d to %#-15a:%-5d length %d on %p (ignored)"
                      ,(char)param_2[1],*(undefined1 *)((long)param_2 + 3),param_4,
                      (uVar31 & 0xff) << 8 | uVar33 & 0xff,piVar4,local_428 | uVar17 << 8,uVar36,
                      param_8);
      if ((mDNS_LoggingEnabled != 0) && (0 < (long)uVar36)) {
        uVar34 = 0;
        do {
          uVar37 = mDNS_snprintf(auStack_400,0x80,&LAB_00411238,uVar34);
          puVar38 = auStack_400 + (uVar37 & 0xffffffff);
          uVar37 = (long)((int)uVar34 + 1);
          do {
            while( true ) {
              uVar40 = uVar37;
              uVar34 = uVar40 & 0xffffffff;
              if ((long)(uVar40 - 1) < (long)uVar36) break;
              uVar37 = uVar40 + 1;
              if ((uVar40 & 0xf) == 0) goto LAB_002a6f1c;
            }
            uVar37 = mDNS_snprintf(puVar38,0x80," %02X",
                                   *(undefined1 *)((long)param_2 + (uVar40 - 1)));
            puVar38 = puVar38 + (uVar37 & 0xffffffff);
            uVar37 = uVar40 + 1;
          } while ((uVar40 & 0xf) != 0);
LAB_002a6f1c:
          if (mDNS_LoggingEnabled != 0) {
            LogMsgWithLevel(3,"%s",auStack_400);
          }
        } while ((long)(int)uVar40 < (long)uVar36);
      }
    }
    goto LAB_002a6d14;
  }
  uVar33 = uVar33 & 0xff;
  local_438._0_4_ = uVar31 & 0xff;
  uVar24 = uVar17 | local_428 << 8;
  local_418 = 0;
  uStack_410 = 0;
  local_408 = 0;
  if (mDNS_LoggingEnabled != 0) {
    puVar38 = &DAT_004067e8;
    if (param_2[2] == 1) {
      puVar38 = &DAT_004067e0;
    }
    puVar5 = &DAT_004067e8;
    if ((ushort)param_2[3] == 1) {
      puVar5 = &DAT_004067e0;
    }
    puVar28 = &LAB_004067f8;
    if ((ushort)param_2[4] == 1) {
      puVar28 = &DAT_004067f0;
    }
    pcVar29 = "s";
    if ((ushort)param_2[5] == 1) {
      pcVar29 = " ";
    }
    LogMsgWithLevel(2,
                    "Received Update from %#-15a:%-5d to %#-15a:%-5d on 0x%p with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes"
                    ,param_4,uVar33 | (uVar31 & 0xff) << 8,piVar4,local_428 | uVar17 << 8,param_8,
                    param_2[2],puVar38,CONCAT44(uVar15,(uint)(ushort)param_2[3]),puVar5,
                    CONCAT44(uVar42,(uint)(ushort)param_2[4]),puVar28,
                    CONCAT44(uVar44,(uint)(ushort)param_2[5]),pcVar29,param_3 - (long)(param_2 + 6))
    ;
  }
  if (((param_8 == 0) || (*(ushort **)(param_1 + 0x3b28) == (ushort *)0x0)) ||
     (**(ushort **)(param_1 + 0x3b28) != uVar24)) goto LAB_002a6d14;
  if (mDNS_PacketLoggingEnabled != 0) {
    DumpPacket(param_1,0,0,&DAT_00404400,param_4,uVar34,piVar4,uVar24,param_2,param_3);
  }
  local_440 = param_1 + 0x6e74;
  lVar20 = LocateOptRR(param_2,param_3,0x14);
  lVar18 = param_1 + 0x6e68;
  if (lVar20 == 0) {
    sVar9 = *param_2;
LAB_002a7510:
    InitializeDNSMessage(lVar18,sVar9,0xa8);
LAB_002a7518:
    if (DAT_0053d158 < 100) {
      DAT_0053d158 = DAT_0053d158 + 1;
      uVar17 = uVar33 | (uint)local_438 << 8;
      if (local_418._2_4_ == 0) {
        pcVar29 = " No lease";
        pcVar32 = " No owner";
      }
      else {
        pcVar29 = " No lease";
        pcVar32 = "";
      }
LAB_002a7558:
      LogMsgWithLevel(0,"Refusing sleep proxy registration from %#a:%d:%s%s",param_4,uVar17,pcVar29,
                      pcVar32);
    }
LAB_002a756c:
    *(byte *)(param_1 + 0x6e6b) = *(byte *)(param_1 + 0x6e6b) | 1;
  }
  else {
    lVar2 = param_1 + 0x9160;
    lVar20 = GetLargeResourceRecord(param_1,param_2,lVar20,param_3,0,0xffffff80,lVar2);
    if (lVar20 == 0) {
      *(undefined1 *)(param_1 + 0x9168) = 0;
LAB_002a750c:
      sVar9 = *param_2;
      goto LAB_002a7510;
    }
    if ((*(char *)(param_1 + 0x9168) == -0x10) || (*(short *)(param_1 + 0x916a) != 0x29)) {
LAB_002a74fc:
      *(undefined1 *)(param_1 + 0x9168) = 0;
      goto LAB_002a750c;
    }
    psVar21 = (short *)(*(long *)(param_1 + 0x9190) + 4);
    psVar3 = (short *)(*(long *)(param_1 + 0x9190) + (ulong)*(ushort *)(param_1 + 0x9174) + 4);
    if (psVar3 <= psVar21) goto LAB_002a74fc;
    uVar17 = 0;
    do {
      if (*psVar21 == 2) {
        uVar17 = *(uint *)(psVar21 + 2);
      }
      else if ((*psVar21 == 4) && ((char)psVar21[2] == '\0')) {
        local_418 = *(undefined8 *)(psVar21 + 2);
        uStack_410 = *(undefined8 *)(psVar21 + 6);
        local_408 = *(undefined4 *)(psVar21 + 10);
      }
      psVar21 = psVar21 + 0xc;
    } while (psVar21 < psVar3);
    *(undefined1 *)(param_1 + 0x9168) = 0;
    InitializeDNSMessage(lVar18,*param_2,0xa8);
    if (uVar17 == 0) goto LAB_002a7518;
    if (local_418._2_4_ == 0) {
      if (DAT_0053d158 < 100) {
        DAT_0053d158 = DAT_0053d158 + 1;
        pcVar29 = "";
        pcVar32 = " No owner";
        uVar17 = uVar33 | (uint)local_438 << 8;
        goto LAB_002a7558;
      }
      goto LAB_002a756c;
    }
    if ((int)(*(int *)(param_1 + 0x4b68) + (uint)(ushort)param_2[4]) < 0x2711) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(2,"Received Update for H-MAC %.6a I-MAC %.6a Password %.6a seq %d",
                        (long)&local_418 + 2,&uStack_410,(long)&uStack_410 + 6,(long)local_418._1_1_
                       );
      }
      if (0x15180 < uVar17) {
        uVar17 = 0x15180;
      }
      uVar34 = 0;
      if ((long)mDNSPlatformOneSecond != 0) {
        uVar34 = 0x40000000 / (ulong)(long)mDNSPlatformOneSecond;
      }
      if (uVar34 < uVar17) {
        uVar17 = (uint)uVar34;
      }
      uVar34 = LocateAuthorities(param_2,param_3);
      if ((param_2[4] != 0) && (uVar34 != 0 && uVar34 < param_3)) {
        iVar14 = 0;
        do {
          uVar34 = GetLargeResourceRecord(param_1,param_2,uVar34,param_3,param_8,0xffffffa0,lVar2);
          if (uVar34 == 0) {
            *(undefined1 *)(param_1 + 0x9168) = 0;
            break;
          }
          if (*(char *)(param_1 + 0x9168) != -0x10) {
            uVar12 = *(ushort *)(param_1 + 0x916a);
            if (uVar12 == 0x11) {
              uVar31 = 0x200;
            }
            else if (uVar12 < 0x12) {
              uVar31 = 0x214;
              if (uVar12 != 6) goto LAB_002a7a9c;
            }
            else {
              uVar31 = 0x202;
              if ((uVar12 != 0x1a) && (uVar31 = 0x20, uVar12 != 0x2f)) {
LAB_002a7a9c:
                uVar31 = (uint)*(ushort *)(param_1 + 0x9174);
              }
            }
            lVar20 = mDNSPlatformMemAllocate(uVar31 + 0x2f8);
            if (lVar20 == 0) {
              *(byte *)(param_1 + 0x6e6b) = *(byte *)(param_1 + 0x6e6b) | 5;
              break;
            }
            *(ushort *)(param_1 + 0x916c) = *(ushort *)(param_1 + 0x916c) & 0x7fff;
            uVar26 = 8;
            if ((*(byte *)(param_1 + 0x9168) & 0x10) != 0) {
              uVar26 = 2;
            }
            FUN_0029f680(param_1,&local_418,*(undefined8 *)(param_1 + 0x3028));
            FUN_0029f680(param_1,&local_418,*(undefined8 *)(param_1 + 0x3020));
            mDNS_SetupResourceRecord
                      (lVar20,0,param_8,*(undefined2 *)(param_1 + 0x916a),
                       *(undefined4 *)(param_1 + 0x9170),uVar26,0,0x29e820,lVar20);
            uVar12 = DomainNameLengthLimit
                               (*(long *)(param_1 + 0x9188),*(long *)(param_1 + 0x9188) + 0x100);
            if (uVar12 < 0x101) {
              mDNSPlatformMemCopy(lVar20 + 0x1f0,*(undefined8 *)(param_1 + 0x9188));
            }
            else {
              *(undefined1 *)(lVar20 + 0x1f0) = 0;
            }
            uVar13 = GetRDLength(param_1 + 0x9168,0);
            *(undefined2 *)(lVar20 + 0x14) = uVar13;
            **(undefined2 **)(lVar20 + 0x30) = (short)uVar31;
            mDNSPlatformMemCopy(*(long *)(lVar20 + 0x30) + 4,*(long *)(param_1 + 0x9190) + 4,uVar31)
            ;
            *(undefined1 *)(lVar20 + 0x72) = 1;
            *(undefined4 *)(lVar20 + 0x83) = local_408;
            *(undefined8 *)(lVar20 + 0x73) = local_418;
            *(undefined8 *)(lVar20 + 0x7b) = uStack_410;
            if (*(short *)(param_1 + 0x916a) == 0xc) {
              uVar19 = *(undefined8 *)(param_1 + 0x9188);
              iVar16 = CountLabels(uVar19);
              if (iVar16 + -2 < 0) {
LAB_002a7ae8:
                uVar19 = 0;
              }
              else {
                uVar19 = SkipLeadingLabels(uVar19,iVar16 + -2);
                iVar16 = SameDomainName(uVar19,&DAT_00408a80);
                if (iVar16 == 0) {
                  iVar16 = SameDomainName(uVar19,&DAT_00411028);
                  if (iVar16 == 0) goto LAB_002a7ae8;
                  uVar19 = *(undefined8 *)(param_1 + 0x9188);
                  iVar16 = CountLabels(uVar19);
                  if (iVar16 + -0x22 < 0) {
                    LogMsgWithLevel(0,
                                    "GetIPFromName: Need 34 labels in IPv6 reverse mapping name %##s"
                                    ,uVar19);
                    uVar19 = 6;
                  }
                  else {
                    pcVar29 = (char *)SkipLeadingLabels(uVar19,iVar16 + -0x22);
                    lVar30 = 0;
                    do {
                      if (*pcVar29 != '\x01') {
LAB_002a7ee8:
                        uVar19 = 6;
                        goto LAB_002a7af0;
                      }
                      bVar7 = pcVar29[1];
                      uVar31 = bVar7 - 0x30;
                      if (9 < (uVar31 & 0xff)) {
                        uVar24 = (uint)bVar7;
                        if ((bVar7 - 0x41 & 0xff) < 6) {
                          uVar31 = uVar24 - 0x37;
                        }
                        else {
                          uVar31 = uVar24 - 0x57;
                          if (5 < (uVar24 - 0x61 & 0xff)) {
                            uVar31 = 0xffffffff;
                          }
                        }
                      }
                      if (pcVar29[2] != '\x01') goto LAB_002a7ee8;
                      cVar8 = pcVar29[3];
                      cVar25 = cVar8 + -0x30;
                      if (9 < (byte)(cVar8 - 0x30U)) {
                        if ((byte)(cVar8 + 0xbfU) < 6) {
                          cVar25 = cVar8 + -0x37;
                        }
                        else {
                          if (5 < (byte)(cVar8 + 0x9fU)) goto LAB_002a7ee8;
                          cVar25 = cVar8 + -0x57;
                        }
                      }
                      pcVar29 = pcVar29 + 4;
                      if ((int)uVar31 < 0) {
                        uVar19 = 6;
                        goto LAB_002a7af0;
                      }
                      bVar11 = lVar30 != -0xf;
                      *(byte *)(lVar20 + lVar30 + 0x9b) = (byte)uVar31 | cVar25 << 4;
                      lVar30 = lVar30 + -1;
                    } while (bVar11);
                    uVar19 = 6;
                    *(undefined4 *)(lVar20 + 0x88) = 6;
                  }
                }
                else {
                  uVar19 = *(undefined8 *)(param_1 + 0x9188);
                  iVar16 = CountLabels(uVar19);
                  if (iVar16 + -6 < 0) {
                    LogMsgWithLevel(0,
                                    "GetIPFromName: Need six labels in IPv4 reverse mapping name %##s"
                                    ,uVar19);
                    uVar19 = 4;
                  }
                  else {
                    pbVar23 = (byte *)SkipLeadingLabels(uVar19,iVar16 + -3);
                    if ((*pbVar23 - 1 & 0xff) < 3) {
                      lVar30 = 1;
                      iVar27 = 0;
                      while ((int)lVar30 <= (int)(uint)*pbVar23) {
                        pbVar1 = pbVar23 + lVar30;
                        lVar30 = lVar30 + 1;
                        if (9 < (*pbVar1 - 0x30 & 0xff)) goto LAB_002a7e14;
                        iVar27 = (uint)*pbVar1 + iVar27 * 10 + -0x30;
                      }
                      if (iVar27 < 0x100) {
                        *(char *)(lVar20 + 0x8c) = (char)iVar27;
                        pbVar23 = (byte *)SkipLeadingLabels(uVar19,iVar16 + -4);
                        if ((*pbVar23 - 1 & 0xff) < 3) {
                          lVar30 = 1;
                          iVar27 = 0;
                          while ((int)lVar30 <= (int)(uint)*pbVar23) {
                            pbVar1 = pbVar23 + lVar30;
                            lVar30 = lVar30 + 1;
                            if (9 < (*pbVar1 - 0x30 & 0xff)) goto LAB_002a7e14;
                            iVar27 = (uint)*pbVar1 + iVar27 * 10 + -0x30;
                          }
                          if (iVar27 < 0x100) {
                            *(char *)(lVar20 + 0x8d) = (char)iVar27;
                            pbVar23 = (byte *)SkipLeadingLabels(uVar19,iVar16 + -5);
                            if ((*pbVar23 - 1 & 0xff) < 3) {
                              lVar30 = 1;
                              iVar27 = 0;
                              while ((int)lVar30 <= (int)(uint)*pbVar23) {
                                pbVar1 = pbVar23 + lVar30;
                                lVar30 = lVar30 + 1;
                                if (9 < (*pbVar1 - 0x30 & 0xff)) goto LAB_002a7e14;
                                iVar27 = (uint)*pbVar1 + iVar27 * 10 + -0x30;
                              }
                              if (iVar27 < 0x100) {
                                *(char *)(lVar20 + 0x8e) = (char)iVar27;
                                pbVar23 = (byte *)SkipLeadingLabels(uVar19,iVar16 + -6);
                                if ((*pbVar23 - 1 & 0xff) < 3) {
                                  lVar30 = 1;
                                  iVar16 = 0;
                                  while ((int)lVar30 <= (int)(uint)*pbVar23) {
                                    pbVar1 = pbVar23 + lVar30;
                                    lVar30 = lVar30 + 1;
                                    if (9 < (*pbVar1 - 0x30 & 0xff)) goto LAB_002a7e14;
                                    iVar16 = (uint)*pbVar1 + iVar16 * 10 + -0x30;
                                  }
                                  if (iVar16 < 0x100) {
                                    uVar19 = 4;
                                    *(char *)(lVar20 + 0x8f) = (char)iVar16;
                                    *(undefined4 *)(lVar20 + 0x88) = 4;
                                    goto LAB_002a7af0;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
LAB_002a7e14:
                    uVar19 = 4;
                  }
                }
              }
LAB_002a7af0:
              uVar15 = *(undefined4 *)(lVar20 + 0x88);
              uVar22 = GetRRDisplayString_rdb
                                 (lVar20 + 8,*(long *)(lVar20 + 0x30) + 4,param_1 + 0x43);
              debugf_("mDNSCoreReceiveUpdate: PTR %d %d %#a %s",uVar19,uVar15,
                      (undefined4 *)(lVar20 + 0x88),uVar22);
              if (*(int *)(lVar20 + 0x88) != 0) {
                if (*(long *)(param_1 + 0x3b20) == 0 || param_8 == *(long *)(param_1 + 0x3b20)) {
                  *(long *)(param_1 + 0x3b20) = param_8;
                }
                else {
                  mDNSPlatformUpdateProxyList(param_1);
                  *(long *)(param_1 + 0x3b20) = param_8;
                }
              }
            }
            *(undefined4 *)(lVar20 + 0x9c) = *(undefined4 *)(param_1 + 0xe8);
            iVar16 = *(int *)(param_1 + 0xe8) + uVar17 * mDNSPlatformOneSecond;
            *(int *)(lVar20 + 0xa0) = iVar16;
            if (0 < *(int *)(param_1 + 0x110) - iVar16) {
              *(int *)(param_1 + 0x110) = iVar16;
            }
            mDNS_Register_internal(param_1,lVar20);
            if (((*(uint *)(param_1 + 8) & 1) != 0) && (*(short *)(lVar20 + 10) == 0x1c)) {
              *(undefined4 *)(lVar20 + 0x10) = 0;
            }
            *(int *)(param_1 + 0x4b68) = *(int *)(param_1 + 0x4b68) + 1;
            mDNS_UpdateAllowSleep(param_1);
            if (mDNS_LoggingEnabled != 0) {
              uVar15 = *(undefined4 *)(param_1 + 0x4b68);
              uVar19 = GetRRDisplayString_rdb
                                 (lVar20 + 8,*(long *)(lVar20 + 0x30) + 4,param_1 + 0x43);
              LogMsgWithLevel(2,"SPS Registered %4d %X %s",uVar15,uVar26,uVar19);
            }
          }
          *(undefined1 *)(param_1 + 0x9168) = 0;
          iVar14 = iVar14 + 1;
          if (((int)(uint)(ushort)param_2[4] <= iVar14) || (param_3 <= uVar34)) break;
        } while( true );
      }
      if ((*(byte *)(param_1 + 0x6e6b) & 0xf) == 0) {
        mDNS_SetupResourceRecord(auStack_400,0,0,0x29,0x1194,0x20,0,0,0);
        local_3f4 = 0x5a0;
        local_3ec = 0x180018;
        *(undefined2 *)(local_3d0 + 4) = 2;
        *(uint *)(local_3d0 + 8) = uVar17;
        local_440 = PutResourceRecordTTLWithLimit
                              (lVar18,local_440,param_1 + 0x6e72,auStack_3f8,local_3f0,lVar2);
        if (local_440 == 0) goto LAB_002a6d14;
      }
      else {
        LogMsgWithLevel(0,"Refusing sleep proxy registration from %#a:%d: Out of memory",param_4,
                        uVar33 | (uint)local_438 << 8);
        FUN_0029d098(param_1,&local_418,*(undefined8 *)(param_1 + 0x3028));
        FUN_0029d098(param_1,&local_418,*(undefined8 *)(param_1 + 0x3020));
      }
    }
    else {
      if (DAT_0053d15c < 100) {
        DAT_0053d15c = DAT_0053d15c + 1;
        LogMsgWithLevel(0,
                        "Refusing sleep proxy registration from %#a:%d: Too many records %d + %d = %d > %d"
                        ,param_4,uVar33 | (uint)local_438 << 8);
      }
      *(byte *)(param_1 + 0x6e6b) = *(byte *)(param_1 + 0x6e6b) | 5;
    }
  }
  mDNSSendDNSMessage(param_1,lVar18,local_440,param_8,*(undefined8 *)(param_1 + 0x3b28),param_4,
                     (uint)local_430._2_2_ << 0x10 | (uint)local_438 | uVar33 << 8,0,0);
LAB_002a6d14:
  mDNS_Unlock_(param_1,"mDNSCoreReceive");
  return;
}

