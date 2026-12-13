// 功能：功能未能确认；可见对 mDNSAddrIsDNSMulticast、mDNS_AddressIsLocalSubnet 的调用。
// rea decompile_all
// name: FUN_002a4aa0
// address: 0x2a4aa0
// body: available
// range: 0x2a4aa0-0x2a69b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_002a4aa0(long param_1,ushort *param_2,ushort *param_3,long param_4,ushort param_5,
                 long param_6,ushort param_7,long param_8)

{
  bool bVar1;
  short *psVar2;
  long lVar3;
  long lVar4;
  short *psVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  char *pcVar9;
  undefined1 uVar10;
  char cVar11;
  undefined1 uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  short sVar16;
  ulong uVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  undefined4 uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  ushort *puVar30;
  long lVar31;
  ushort *puVar32;
  long lVar33;
  long lVar34;
  undefined8 uVar35;
  long *plVar36;
  long lVar37;
  undefined8 uVar38;
  ushort *puVar39;
  undefined8 uVar40;
  byte bVar41;
  uint uVar42;
  ulong uVar43;
  byte *pbVar44;
  long *plVar45;
  undefined8 in_stack_fffffffffffffb90;
  long *local_3b0;
  long local_3a0;
  int local_368;
  int local_340;
  long local_320;
  long local_318;
  undefined1 auStack_310 [8];
  undefined4 local_308;
  undefined8 local_160;
  byte local_140 [256];
  short local_40;
  undefined2 local_3e;
  
  uVar26 = (undefined4)((ulong)in_stack_fffffffffffffb90 >> 0x20);
  bVar18 = false;
  if (param_6 != 0) {
    iVar21 = mDNSAddrIsDNSMulticast(param_6);
    bVar18 = iVar21 != 0;
  }
  bVar19 = true;
  if (param_4 != 0) {
    iVar21 = mDNS_AddressIsLocalSubnet(param_1,param_8,param_4);
    bVar19 = iVar21 != 0;
  }
  local_320 = 0;
  iVar21 = uDNS_recvLLQResponse(param_1,param_2,param_3,param_4,param_5,&local_320);
  uVar13 = param_2[3];
  uVar14 = param_2[4];
  uVar15 = param_2[5];
  puVar6 = &DAT_004067e8;
  if (param_2[2] == 1) {
    puVar6 = &DAT_004067e0;
  }
  puVar7 = &DAT_004067e8;
  if (uVar13 == 1) {
    puVar7 = &DAT_004067e0;
  }
  puVar8 = &LAB_004067f8;
  if (uVar14 == 1) {
    puVar8 = &DAT_004067f0;
  }
  puVar32 = param_2 + 6;
  pcVar9 = "s";
  if (uVar15 == 1) {
    pcVar9 = " ";
  }
  local_318 = 1;
  debugf_("Received Response from %#-15a addressed to %#-15a on %p with %2d Question%s %2d Answer%s %2d Authorit%s %2d Additional%s %d bytes LLQType %d"
          ,param_4,param_6,param_8,param_2[2],puVar6,uVar13,puVar7,CONCAT44(uVar26,(uint)uVar14),
          puVar8,uVar15,pcVar9,(long)param_3 - (long)puVar32,iVar21);
  if (((param_8 == 0) && (((byte)param_2[1] >> 1 & 1) != 0)) || (iVar21 == 1)) {
    return;
  }
  if ((bVar18 || iVar21 == 3) || (((byte)param_2[1] >> 1 & 1) != 0)) {
    puVar30 = (ushort *)LocateAnswers(param_2,param_3);
    bVar1 = puVar30 != (ushort *)0x0 && puVar30 < param_3;
  }
  else {
    bVar41 = *(byte *)((long)param_2 + 3);
    bVar1 = puVar32 < param_3;
    puVar30 = puVar32;
    if (param_2[2] != 0) {
      if (param_3 <= puVar32) goto LAB_002a50ac;
      iVar24 = 0;
      bVar1 = false;
      while (puVar30 = (ushort *)getQuestion(param_2,puVar30,param_3,param_8,auStack_310),
            puVar30 != (ushort *)0x0) {
        lVar31 = FUN_00297ff0(*(undefined8 *)(param_1 + 0x140),param_7,*param_2,auStack_310,
                              param_6 == 0);
        if (lVar31 != 0) {
          if ((bVar41 & 0xf) == 9 || ((bVar41 & 0xf) == 0 || (bVar41 & 0xf) == 3)) {
            uVar22 = DomainNameHashValue(local_140);
            lVar37 = CacheGroupForName(param_1,uVar22 % 499,local_308,local_140);
            if ((lVar37 != 0) && (plVar36 = *(long **)(lVar37 + 0x10), plVar36 != (long *)0x0)) {
              do {
                iVar27 = SameNameRecordAnswersQuestion(plVar36 + 1,lVar31);
                uVar35 = local_160;
                if (iVar27 != 0) {
                  uVar40 = DNSTypeName(local_40);
                  lVar37 = plVar36[4];
                  uVar38 = GetRRDisplayString_rdb(plVar36 + 1,plVar36[6] + 4,param_1 + 0x43);
                  debugf_("uDNS marking %p %##s (%s) %p %s",uVar35,local_140,uVar40,lVar37,uVar38);
                  iVar28 = mDNSPlatformOneSecond;
                  iVar27 = *(int *)(param_1 + 0xe8);
                  *(undefined4 *)(plVar36 + 0xc) = 4;
                  *(int *)(plVar36 + 9) = (iVar27 - (int)plVar36[2] * iVar28) + -1;
                }
                plVar36 = (long *)*plVar36;
              } while (plVar36 != (long *)0x0);
            }
          }
          else {
            if (mDNS_LoggingEnabled != 0) {
              uVar40 = *(undefined8 *)(lVar31 + 0x150);
              uVar35 = DNSTypeName(local_40);
              LogMsgWithLevel(3,
                              "mDNSCoreReceiveResponse: Server %p responded with code %d to query %##s (%s)"
                              ,uVar40,bVar41 & 0xf,local_140,uVar35);
            }
            bVar1 = true;
            PenalizeDNSServer(param_1,lVar31);
          }
        }
        iVar24 = iVar24 + 1;
        if (((int)(uint)param_2[2] <= iVar24) || (param_3 <= puVar30)) break;
      }
      if (bVar1) {
        if (mDNS_LoggingEnabled == 0) {
          return;
        }
        puVar6 = &DAT_004067e8;
        if (param_2[3] == 1) {
          puVar6 = &DAT_004067e0;
        }
        puVar8 = &LAB_004067f8;
        if (param_2[4] == 1) {
          puVar8 = &DAT_004067f0;
        }
        pcVar9 = "s";
        if (param_2[5] == 1) {
          pcVar9 = "";
        }
        LogMsgWithLevel(3,"Ignoring %2d Answer%s %2d Authorit%s %2d Additional%s",param_2[3],puVar6,
                        param_2[4],puVar8,param_2[5],pcVar9);
        return;
      }
      bVar1 = puVar30 != (ushort *)0x0 && puVar30 < param_3;
    }
  }
  iVar24 = (uint)uVar14 + (uint)uVar13;
  iVar27 = (uint)uVar15 + iVar24;
  if (iVar27 != 0 && bVar1) {
    lVar31 = param_1 + 0x9160;
    iVar28 = 0;
    bVar1 = (bVar18 || param_6 == 0) || iVar21 != 0;
    local_3b0 = &local_318;
    local_3a0 = 0;
    lVar37 = param_1 + 0x9168;
    do {
      while( true ) {
        uVar26 = 0xc0;
        if (((int)(uint)uVar13 <= iVar28) && (uVar26 = 0x80, iVar28 < iVar24)) {
          uVar26 = 0xa0;
        }
        puVar30 = (ushort *)
                  GetLargeResourceRecord(param_1,param_2,puVar30,param_3,param_8,uVar26,lVar31);
        if (puVar30 == (ushort *)0x0) goto LAB_002a50ac;
        if ((*(char *)(param_1 + 0x9168) != -0x10) &&
           (sVar16 = *(short *)(param_1 + 0x916a), sVar16 != 0xfa)) break;
LAB_002a5090:
        iVar28 = iVar28 + 1;
        *(undefined1 *)(param_1 + 0x9168) = 0;
        if (iVar27 <= iVar28 || param_3 <= puVar30) goto LAB_002a50ac;
      }
      if (sVar16 == 0x29) {
        psVar5 = (short *)(*(long *)(param_1 + 0x9190) + (ulong)*(ushort *)(param_1 + 0x9174) + 4);
        psVar2 = (short *)(*(long *)(param_1 + 0x9190) + 4);
        if (psVar2 < psVar5) {
          sVar16 = *psVar2;
          while( true ) {
            if (((sVar16 == 4) && ((char)psVar2[2] == '\0')) && (*(int *)(psVar2 + 3) != 0)) {
              FUN_0029d098(param_1,psVar2 + 2,*(undefined8 *)(param_1 + 0x3028));
              FUN_0029d098(param_1,psVar2 + 2,*(undefined8 *)(param_1 + 0x3020));
            }
            psVar2 = psVar2 + 0xc;
            if (psVar5 <= psVar2) break;
            sVar16 = *psVar2;
          }
        }
        goto LAB_002a5090;
      }
      if ((sVar16 == 5) &&
         (iVar23 = SameDomainName(*(undefined8 *)(param_1 + 0x9188),*(long *)(param_1 + 0x9190) + 4)
         , iVar23 != 0)) {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"mDNSCoreReceiveResponse: CNAME loop domain name %##s",
                          *(undefined8 *)(param_1 + 0x9188));
        }
        goto LAB_002a5090;
      }
      bVar20 = bVar1;
      if (*param_2 == 0) {
        if (bVar18) goto LAB_002a54ec;
LAB_002a4d98:
        if (iVar21 != 0) {
LAB_002a5414:
          if (local_320 != 0) {
            local_3a0 = *(long *)(local_320 + 0x150);
            *(long *)(param_1 + 0x9198) = local_3a0;
          }
          goto LAB_002a5428;
        }
        if (param_6 != 0 && bVar1) {
LAB_002a4db4:
          if ((*param_2 == 0) && (*(short *)(param_1 + 0x916a) != 0x2f)) {
            bVar20 = true;
            goto LAB_002a5500;
          }
          goto LAB_002a4f98;
        }
        plVar36 = *(long **)(param_1 + 0x140);
        uVar14 = *param_2;
        if (plVar36 != (long *)0x0) {
          lVar34 = param_1 + 0x9168;
          do {
            if ((plVar36[9] == 0) &&
               (iVar23 = ResourceRecordAnswersUnicastResponse(lVar34,plVar36), iVar23 != 0)) {
              if (*(short *)((long)plVar36 + 0x1ce) == 0) {
                if (((bVar19) && ((int)plVar36[3] != 0)) &&
                   ((uint)(*(int *)(param_1 + 0xe8) - (int)plVar36[3]) <
                    (uint)(mDNSPlatformOneSecond << 1))) goto LAB_002a5d2c;
              }
              else {
                uVar12 = *(undefined1 *)((long)plVar36 + 0x1cf);
                uVar10 = *(undefined1 *)((long)plVar36 + 0x1ce);
                uVar35 = GetRRDisplayString_rdb(lVar34,*(long *)(param_1 + 0x9190) + 4);
                debugf_("ExpectingUnicastResponseForRecord msg->h.id %d q->TargetQID %d for %s",
                        (uint)(byte)(uVar14 >> 8) | (uVar14 & 0xff) << 8,CONCAT11(uVar10,uVar12),
                        uVar35);
                if (*(ushort *)((long)plVar36 + 0x1ce) == uVar14) {
                  if (param_6 == 0) {
                    uVar14 = *(ushort *)(plVar36 + 0x32);
                  }
                  else {
                    puVar39 = (ushort *)plVar36[0x28];
                    if (puVar39 == (ushort *)0x0) {
                      puVar39 = &zeroIPPort;
                    }
                    uVar14 = *puVar39;
                  }
                  if (uVar14 == param_7) {
LAB_002a5d2c:
                    if (param_8 == 0) {
                      lVar34 = plVar36[0x36];
                      uVar35 = DNSTypeName((short)plVar36[0x5a]);
                      debugf_("mDNSCoreReceiveResponse: InterfaceID %p %##s (%s)",lVar34,
                              plVar36 + 0x3a,uVar35);
                      local_3a0 = plVar36[0x2a];
                      *(long *)(param_1 + 0x9198) = local_3a0;
                    }
                    goto LAB_002a4db4;
                  }
                  if (mDNS_LoggingEnabled != 0) {
                    uVar35 = DNSTypeName((short)plVar36[0x5a]);
                    uVar40 = GetRRDisplayString_rdb
                                       (lVar34,*(long *)(param_1 + 0x9190) + 4,param_1 + 0x43);
                    LogMsgWithLevel(3,
                                    "WARNING: Ignoring suspect uDNS response for %##s (%s) [q->Target %#a:%d] from %#a:%d %s"
                                    ,plVar36 + 0x3a,uVar35,plVar36 + 0x37,uVar14 << 8 | uVar14 >> 8,
                                    param_4,param_7 >> 8 | param_7 << 8,uVar40);
                  }
                  break;
                }
              }
            }
            plVar36 = (long *)*plVar36;
          } while (plVar36 != (long *)0x0);
        }
        if (param_8 != 0) goto LAB_002a5428;
        debugf_("mDNSCoreReceiveResponse: Can\'t find question for record name %##s",
                *(undefined8 *)(param_1 + 0x9188));
        lVar34 = local_318;
        if ((*param_2 == 0) && (*(short *)(param_1 + 0x916a) != 0x2f)) {
          bVar20 = false;
          goto LAB_002a5500;
        }
      }
      else {
        if (iVar21 == 2) {
          *(undefined4 *)(param_1 + 0x9170) = 0x1c20;
          if (!bVar18) goto LAB_002a5414;
        }
        else {
          uVar22 = *(uint *)(param_1 + 0x9170);
          if (iVar21 == 3) {
            uVar25 = 0x1c20;
            if (uVar22 == 0xffffffff) {
              uVar25 = 0;
            }
          }
          else {
            uVar43 = 0;
            if ((long)mDNSPlatformOneSecond != 0) {
              uVar43 = 0x60000000 / (ulong)(long)mDNSPlatformOneSecond;
            }
            if (uVar43 < uVar22) {
              uVar22 = (uint)uVar43;
            }
            uVar25 = uVar22 + 2 + (uVar22 >> 2);
            if (uVar25 < 0xf) {
              uVar25 = 0xf;
            }
          }
          *(uint *)(param_1 + 0x9170) = uVar25;
          if (!bVar18) goto LAB_002a4d98;
        }
LAB_002a5428:
        if (*param_2 == 0) {
LAB_002a54ec:
          if (*(short *)(param_1 + 0x916a) != 0x2f) {
LAB_002a5500:
            lVar34 = *(long *)(param_1 + 0x3038);
            if (lVar34 != 0) {
              uVar35 = GetRRDisplayString_rdb
                                 (lVar34 + 8,*(long *)(lVar34 + 0x30) + 4,param_1 + 0x43);
              LogMsgWithLevel(0,"mDNSCoreReceiveResponse ERROR m->CurrentRecord already set %s",
                              uVar35);
            }
            *(long *)(param_1 + 0x3038) = *(long *)(param_1 + 0x3020);
            plVar36 = (long *)*(long *)(param_1 + 0x3020);
joined_r0x002a556c:
            plVar45 = plVar36;
            if (plVar45 != (long *)0x0) {
              plVar36 = (long *)*plVar45;
              *(long **)(param_1 + 0x3038) = plVar36;
              if ((bVar20) || ((bVar19 && (*(char *)(plVar45 + 1) == '\x02')))) {
                if (lVar31 == 0) {
                  LogMsgWithLevel(0,"PacketRRMatchesSignature ERROR: pktrr is NULL");
                  plVar36 = (long *)*(long *)(param_1 + 0x3038);
                }
                else if (((*(long *)(param_1 + 0x9180) == 0) ||
                         (plVar45[4] == 0 || *(long *)(param_1 + 0x9180) == plVar45[4])) &&
                        (((((*(byte *)(plVar45 + 1) & 0x32) != 0 &&
                           (*(int *)((long)plVar45 + 0x75) == 0)) ||
                          (*(short *)(param_1 + 0x916a) == *(short *)((long)plVar45 + 10))) &&
                         ((*(short *)(param_1 + 0x916c) == *(short *)((long)plVar45 + 0xc) &&
                          (*(int *)(param_1 + 0x9178) == *(int *)(plVar45 + 3))))))) {
                  iVar23 = SameDomainName(*(undefined8 *)(param_1 + 0x9188),plVar45[5]);
                  if (iVar23 != 0) {
                    if (((((*(ulong *)(param_1 + 0x9168) & 0xffffffff0000) ==
                           (plVar45[1] & 0xffffffff0000U)) &&
                         (*(short *)(param_1 + 0x9174) == *(short *)((long)plVar45 + 0x14))) &&
                        (*(int *)(param_1 + 0x917c) == *(int *)((long)plVar45 + 0x1c))) &&
                       (iVar23 = SameRDataBody(lVar37,plVar45[6] + 4,SameDomainName), iVar23 != 0))
                    {
                      lVar34 = plVar45[0x17];
                      if ((*(uint *)(param_1 + 0x9170) < *(uint *)(plVar45 + 2) >> 1) &&
                         (*(char *)(param_1 + 0x121) == '\0')) {
                        if (lVar34 == 0) {
                          plVar45[0x17] = param_8;
                          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0xe8);
                          plVar36 = (long *)*(long *)(param_1 + 0x3038);
                          goto joined_r0x002a556c;
                        }
                        if (param_8 != lVar34) {
                          plVar45[0x17] = 0xffffffffffffffff;
                          *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0xe8);
                          plVar36 = (long *)*(long *)(param_1 + 0x3038);
                          goto joined_r0x002a556c;
                        }
                      }
                      else if (param_8 == lVar34) {
                        *(undefined1 *)((long)plVar45 + 0xae) = 0;
                        plVar45[0x17] = 0;
                        plVar36 = (long *)*(long *)(param_1 + 0x3038);
                        goto joined_r0x002a556c;
                      }
                    }
                    else {
                      if ((*(int *)(param_1 + 0x9170) != 0) &&
                         (iVar23 = FUN_002981e0(param_1,plVar45,lVar31), iVar23 != 0)) {
                        if (mDNS_LoggingEnabled != 0) {
                          uVar26 = *(undefined4 *)(param_1 + 0x917c);
                          uVar35 = GetRRDisplayString_rdb
                                             (lVar37,*(long *)(param_1 + 0x9190) + 4,param_1 + 0x43)
                          ;
                          LogMsgWithLevel(3,"mDNSCoreReceiveResponse: Pkt Record: %08lX %s",uVar26,
                                          uVar35);
                          if (mDNS_LoggingEnabled != 0) {
                            uVar26 = *(undefined4 *)((long)plVar45 + 0x1c);
                            uVar35 = GetRRDisplayString_rdb
                                               (plVar45 + 1,plVar45[6] + 4,param_1 + 0x43);
                            LogMsgWithLevel(3,"mDNSCoreReceiveResponse: Our Record: %08lX %s",uVar26
                                            ,uVar35);
                          }
                        }
                        lVar34 = plVar45[10];
                        if (plVar45[10] == 0) {
LAB_002a633c:
                          lVar34 = (long)plVar45;
                          bVar41 = *(byte *)(lVar34 + 0xa9);
                          if (3 < bVar41) {
                            if (mDNS_LoggingEnabled == 0) goto LAB_002a5630;
                            uVar35 = GetRRDisplayString_rdb
                                               (lVar34 + 8,*(long *)(lVar34 + 0x30) + 4,
                                                param_1 + 0x43);
                            LogMsgWithLevel(3,
                                            "mDNSCoreReceiveResponse: Already reset to Probing: %s",
                                            uVar35);
                            plVar36 = (long *)*(long *)(param_1 + 0x3038);
                            goto joined_r0x002a556c;
                          }
                        }
                        else {
                          for (; *(long *)(lVar34 + 0x50) != 0; lVar34 = *(long *)(lVar34 + 0x50)) {
                          }
                          if (mDNS_LoggingEnabled != 0) {
                            uVar26 = *(undefined4 *)(lVar34 + 0x1c);
                            uVar35 = GetRRDisplayString_rdb
                                               (lVar34 + 8,*(long *)(lVar34 + 0x30) + 4,
                                                param_1 + 0x43);
                            LogMsgWithLevel(3,"mDNSCoreReceiveResponse: Dep Record: %08lX %s",uVar26
                                            ,uVar35);
                            plVar45 = (long *)lVar34;
                            goto LAB_002a633c;
                          }
                          bVar41 = *(byte *)(lVar34 + 0xa9);
                          if (3 < bVar41) goto LAB_002a5630;
                        }
                        lVar33 = param_1 + 0x43;
                        lVar3 = lVar34 + 8;
                        if (bVar41 == 3) {
                          uVar35 = GetRRDisplayString_rdb(lVar3,*(long *)(lVar34 + 0x30) + 4,lVar33)
                          ;
                          LogMsgWithLevel(0,
                                          "mDNSCoreReceiveResponse: Ignoring response received before we even began probing: %s"
                                          ,uVar35);
                          plVar36 = (long *)*(long *)(param_1 + 0x3038);
                        }
                        else {
                          uVar35 = GetRRDisplayString_rdb
                                             (lVar37,*(long *)(param_1 + 0x9190) + 4,lVar33);
                          LogMsgWithLevel(0,"mDNSCoreReceiveResponse: Received from %#a:%d %s",
                                          param_4,param_5 >> 8 | param_5 << 8,uVar35);
                          cVar11 = *(char *)(lVar34 + 8);
                          if (cVar11 == '\x10') {
                            uVar35 = GetRRDisplayString_rdb
                                               (lVar3,*(long *)(lVar34 + 0x30) + 4,lVar33);
                            LogMsgWithLevel(0,"mDNSCoreReceiveResponse: Resetting to Probing: %s",
                                            uVar35);
                            *(undefined1 *)(lVar34 + 8) = 2;
                            *(undefined2 *)(lVar34 + 0xa9) = 0x804;
                            FUN_002960c0(param_1,lVar34);
                            FUN_002980b8(param_1,lVar34 + 10,lVar34 + 0x28);
                            plVar36 = (long *)*(long *)(param_1 + 0x3038);
                          }
                          else {
                            lVar4 = *(long *)(lVar34 + 0x30) + 4;
                            if (cVar11 == '\x02') {
                              uVar12 = *(undefined1 *)(lVar34 + 0xa9);
                              uVar35 = GetRRDisplayString_rdb(lVar3,lVar4,lVar33);
                              LogMsgWithLevel(0,
                                              "mDNSCoreReceiveResponse: ProbeCount %d; will deregister %s"
                                              ,uVar12,uVar35);
                              mDNS_Deregister_internal(param_1,lVar34,2);
                              plVar36 = (long *)*(long *)(param_1 + 0x3038);
                            }
                            else if (cVar11 == ' ') {
                              uVar35 = GetRRDisplayString_rdb(lVar3,lVar4,lVar33);
                              LogMsgWithLevel(0,
                                              "mDNSCoreReceiveResponse: Unexpected conflict discarding %s"
                                              ,uVar35);
                              mDNS_Deregister_internal(param_1,lVar34,2);
                              plVar36 = (long *)*(long *)(param_1 + 0x3038);
                            }
                            else {
                              uVar35 = GetRRDisplayString_rdb(lVar3,lVar4,lVar33);
                              LogMsgWithLevel(0,
                                              "mDNSCoreReceiveResponse: Unexpected record type %X %s"
                                              ,cVar11,uVar35);
                              plVar36 = (long *)*(long *)(param_1 + 0x3038);
                            }
                          }
                        }
                        goto joined_r0x002a556c;
                      }
                      if (((*(short *)(param_1 + 0x916a) == *(short *)((long)plVar45 + 10)) &&
                          ((*(byte *)(param_1 + 0x9168) >> 4 & 1) != 0)) &&
                         (mDNSPlatformOneSecond / 2 <
                          *(int *)(param_1 + 0xe8) - *(int *)(plVar45 + 0x21))) {
                        plVar45[0x17] = 0xffffffffffffffff;
                        *(undefined4 *)(param_1 + 0x108) = *(undefined4 *)(param_1 + 0xe8);
                        plVar36 = (long *)*(long *)(param_1 + 0x3038);
                        goto joined_r0x002a556c;
                      }
                    }
                  }
LAB_002a5630:
                  plVar36 = (long *)*(long *)(param_1 + 0x3038);
                }
              }
              goto joined_r0x002a556c;
            }
          }
        }
        lVar34 = local_318;
        if (bVar20) {
LAB_002a4f98:
          iVar23 = *(int *)(param_1 + 0x170);
joined_r0x002a4f9c:
          if (iVar23 != 0) {
            uVar22 = DomainNameHashValue(*(undefined8 *)(param_1 + 0x9188));
            uVar22 = uVar22 % 499;
            lVar34 = CacheGroupForName(param_1,uVar22,*(undefined4 *)(param_1 + 0x9178),
                                       *(undefined8 *)(param_1 + 0x9188));
            if (lVar34 != 0) {
              for (plVar36 = *(long **)(lVar34 + 0x10); plVar36 != (long *)0x0;
                  plVar36 = (long *)*plVar36) {
                if (param_8 == 0) {
                  bVar20 = *(long *)(param_1 + 0x9198) == plVar36[7];
                }
                else {
                  bVar20 = plVar36[4] == param_8;
                }
                if (((bVar20) &&
                    ((*(ulong *)(param_1 + 0x9168) & 0xffffffff0000) ==
                     (plVar36[1] & 0xffffffff0000U))) &&
                   ((*(short *)(param_1 + 0x9174) == *(short *)((long)plVar36 + 0x14) &&
                    ((*(int *)(param_1 + 0x917c) == *(int *)((long)plVar36 + 0x1c) &&
                     (iVar23 = SameRDataBody(lVar37,plVar36[6] + 4,SameDomainName), iVar23 != 0)))))
                   ) {
                  uVar14 = *(ushort *)(param_1 + 0x9174);
                  if (0x44 < uVar14) {
                    uVar35 = GetRRDisplayString_rdb
                                       (lVar37,*(long *)(param_1 + 0x9190) + 4,param_1 + 0x43);
                    verbosedebugf_("Found record size %5d interface %p already in cache: %s",uVar14,
                                   param_8,uVar35);
                  }
                  if ((*(byte *)(param_1 + 0x9168) >> 4 & 1) != 0) {
                    if (plVar36[0xd] == 0) {
                      if (iVar21 != 3 && plVar36 + 0xd != local_3b0) {
                        *local_3b0 = (long)plVar36;
                        plVar36[0xd] = 1;
                        local_3b0 = plVar36 + 0xd;
                      }
                    }
                    if ((*(byte *)(plVar36 + 1) >> 4 & 1) == 0) {
                      plVar45 = *(long **)(param_1 + 0x140);
                      if (plVar45 != (long *)0x0) {
                        do {
                          iVar23 = ResourceRecordAnswersQuestion(plVar36 + 1,plVar45);
                          if (iVar23 != 0) {
                            *(int *)((long)plVar45 + 0x2c) = *(int *)((long)plVar45 + 0x2c) + 1;
                          }
                          plVar45 = (long *)*plVar45;
                        } while (plVar45 != (long *)0x0);
                      }
                      *(undefined1 *)(plVar36 + 1) = *(undefined1 *)(param_1 + 0x9168);
                    }
                  }
                  iVar23 = SameRDataBody(lVar37,plVar36[6] + 4,SameDomainNameCS);
                  if (iVar23 != 0) {
                    if (*(int *)(param_1 + 0x9170) == 0) {
                      uVar35 = GetRRDisplayString_rdb(plVar36 + 1,plVar36[6] + 4,param_1 + 0x43);
                      debugf_("DE for %s",uVar35);
                      if (mDNSPlatformOneSecond <
                          (*(int *)(plVar36 + 9) + mDNSPlatformOneSecond * *(int *)(plVar36 + 2)) -
                          *(int *)(param_1 + 0xe8)) {
                        *(undefined4 *)(plVar36 + 2) = 1;
                        *(undefined4 *)(plVar36 + 9) = *(undefined4 *)(param_1 + 0xe8);
                        *(undefined4 *)(plVar36 + 0xc) = 4;
                        FUN_002995a8(param_1,plVar36);
                      }
                      goto LAB_002a5090;
                    }
                    uVar26 = *(undefined4 *)(param_1 + 0xe8);
                    *(int *)(plVar36 + 2) = *(int *)(param_1 + 0x9170);
                    *(undefined4 *)(plVar36 + 9) = uVar26;
                    *(undefined4 *)(plVar36 + 0xc) = 0;
                    FUN_002995a8(param_1,plVar36);
                    if ((*(byte *)(plVar36 + 1) >> 4 & 1) == 0) goto LAB_002a5090;
                    plVar45 = *(long **)(param_1 + 0x140);
                    goto LAB_002a685c;
                  }
                  *(undefined4 *)(plVar36 + 2) = 0;
                  *(undefined4 *)(plVar36 + 9) = *(undefined4 *)(param_1 + 0xe8);
                  *(undefined4 *)(plVar36 + 0xc) = 4;
                  FUN_002995a8(param_1,plVar36);
                  if (mDNS_LoggingEnabled != 0) {
                    uVar35 = GetRRDisplayString_rdb(plVar36 + 1,plVar36[6] + 4,param_1 + 0x43);
                    LogMsgWithLevel(3,"Discarding due to domainname case change old: %s",uVar35);
                    if (mDNS_LoggingEnabled != 0) {
                      uVar35 = GetRRDisplayString_rdb
                                         (lVar37,*(long *)(param_1 + 0x9190) + 4,param_1 + 0x43);
                      LogMsgWithLevel(3,"Discarding due to domainname case change new: %s",uVar35);
                      if (mDNS_LoggingEnabled != 0) {
                        if (plVar36[0xb] == 0) {
                          iVar23 = mDNSPlatformOneSecond * 0x3c;
                        }
                        else {
                          uVar25 = *(uint *)(plVar36 + 2);
                          if (*(uint *)(plVar36 + 0xc) < 4) {
                            iVar23 = (int)(uVar25 * mDNSPlatformOneSecond) / 0x32;
                          }
                          else if (uVar25 < 0xb) {
                            if (uVar25 == 0) {
                              iVar23 = 0;
                            }
                            else {
                              iVar23 = mDNSPlatformOneSecond / 10;
                            }
                          }
                          else {
                            iVar23 = mDNSPlatformOneSecond;
                          }
                        }
                        iVar29 = *(int *)(param_1 + 0xe8);
                        LogMsgWithLevel(3,
                                        "Discarding due to domainname case change in %d slot %3d in %d %d"
                                        ,(*(int *)(plVar36 + 10) + iVar23) - iVar29,(ulong)uVar22,
                                        *(int *)(param_1 + (ulong)uVar22 * 4 + 0x1120) - iVar29,
                                        *(int *)(param_1 + 0xfc) - iVar29);
                      }
                    }
                  }
                }
              }
            }
            if (*(int *)(param_1 + 0x9170) != 0) {
              if ((*(byte *)(param_1 + 0x9168) & 0x10) == 0 || iVar21 == 3) {
                uVar26 = FUN_00298e48(param_1,*(undefined8 *)(param_1 + 0x9188),
                                      *(undefined4 *)(param_1 + 0x9178),uVar22);
                lVar34 = CreateNewCacheEntry(param_1,uVar22,lVar34,uVar26);
                if ((lVar34 != 0) && (*(int *)(lVar34 + 0x4c) != 0)) {
                  ScheduleNextCacheCheckTime(param_1,uVar22);
                }
              }
              else {
                iVar23 = *(int *)(param_1 + 0xe8) + mDNSPlatformOneSecond;
                if (iVar23 == 0) {
                  iVar23 = 1;
                }
                lVar34 = CreateNewCacheEntry(param_1,uVar22,lVar34,iVar23);
                if (lVar34 != 0) {
                  *local_3b0 = lVar34;
                  local_3b0 = (long *)(lVar34 + 0x68);
                  *local_3b0 = 1;
                }
              }
            }
          }
          goto LAB_002a5090;
        }
      }
      for (; lVar34 != 1; lVar34 = *(long *)(lVar34 + 0x68)) {
        sVar16 = *(short *)(lVar34 + 10);
        if ((sVar16 == 2 || sVar16 == 5) || (sVar16 == 0x27 || sVar16 == 0xc)) {
          lVar33 = *(long *)(lVar34 + 0x30) + 4;
LAB_002a5470:
          if (((lVar33 != 0) && (*(int *)(lVar34 + 0x1c) == *(int *)(param_1 + 0x9178))) &&
             (iVar23 = SameDomainName(lVar33,*(undefined8 *)(param_1 + 0x9188)), iVar23 != 0)) {
            debugf_("mDNSCoreReceiveResponse: Found a matching entry for %##s in the CacheFlushRecords"
                    ,*(undefined8 *)(param_1 + 0x9188));
            *(long *)(param_1 + 0x9198) = local_3a0;
            iVar23 = *(int *)(param_1 + 0x170);
            goto joined_r0x002a4f9c;
          }
        }
        else {
          if ((sVar16 == 0xf || sVar16 == 0x12) || (sVar16 == 0x24 || sVar16 == 0x15)) {
            lVar33 = *(long *)(lVar34 + 0x30) + 6;
            goto LAB_002a5470;
          }
          if (sVar16 == 0x21) {
            lVar33 = *(long *)(lVar34 + 0x30) + 10;
            goto LAB_002a5470;
          }
        }
      }
      if (mDNS_LoggingEnabled == 0) goto LAB_002a5090;
      iVar28 = iVar28 + 1;
      uVar35 = GetRRDisplayString_rdb(lVar37,*(long *)(param_1 + 0x9190) + 4,param_1 + 0x43);
      LogMsgWithLevel(3,"mDNSCoreReceiveResponse ignoring %s",uVar35);
      *(undefined1 *)(param_1 + 0x9168) = 0;
    } while (iVar28 < iVar27 && puVar30 < param_3);
  }
LAB_002a50ac:
  *(undefined1 *)(param_1 + 0x9168) = 0;
  lVar31 = local_318;
LAB_002a50c8:
  lVar37 = lVar31;
  if (lVar31 != 1) {
    do {
      uVar22 = DomainNameHashValue(*(undefined8 *)(lVar37 + 0x28));
      uVar22 = uVar22 % 499;
      lVar31 = CacheGroupForName(param_1,uVar22,*(undefined4 *)(lVar37 + 0x18),
                                 *(undefined8 *)(lVar37 + 0x28));
      local_318 = *(long *)(lVar37 + 0x68);
      *(undefined8 *)(lVar37 + 0x68) = 0;
      if ((lVar31 != 0) && (plVar36 = *(long **)(lVar31 + 0x10), plVar36 != (long *)0x0)) {
        lVar31 = param_1 + 0x43;
        do {
          while ((*(long *)(lVar37 + 0x20) != plVar36[4] ||
                 (((*(long *)(lVar37 + 0x20) == 0 && (*(long *)(lVar37 + 0x38) != plVar36[7])) ||
                  ((*(ulong *)(lVar37 + 8) & 0xffffffff0000) != (plVar36[1] & 0xffffffff0000U))))))
          {
            plVar36 = (long *)*plVar36;
            if (plVar36 == (long *)0x0) goto LAB_002a51c4;
          }
          iVar24 = *(int *)(param_1 + 0xe8);
          uVar25 = *(uint *)(lVar37 + 0x10);
          if ((iVar24 - (int)plVar36[9] < mDNSPlatformOneSecond) &&
             (uVar42 = *(uint *)(plVar36 + 2),
             mDNSPlatformOneSecond <
             (int)(((int)plVar36[9] + uVar42 * mDNSPlatformOneSecond) - iVar24))) {
            if (1 < uVar25 && uVar42 != uVar25) {
              if ((uVar42 == 0xf0 && uVar25 == 0x3c) && (*(short *)((long)plVar36 + 10) == 0x10)) {
                uVar25 = 0x3c;
              }
              else if ((*param_2 == 0) && (mDNS_LoggingEnabled != 0)) {
                uVar35 = GetRRDisplayString_rdb(plVar36 + 1,plVar36[6] + 4,lVar31);
                LogMsgWithLevel(3,"Correcting TTL from %4d to %4d for %s",uVar42,uVar25,uVar35);
                uVar25 = *(uint *)(lVar37 + 0x10);
              }
              *(uint *)(plVar36 + 2) = uVar25;
              iVar24 = *(int *)(param_1 + 0xe8);
            }
            *(int *)(plVar36 + 9) = iVar24;
          }
          else {
            iVar27 = *(int *)(lVar37 + 0x48);
            iVar28 = uVar25 * mDNSPlatformOneSecond;
            uVar35 = GetRRDisplayString_rdb(lVar37 + 8,*(long *)(lVar37 + 0x30) + 4,lVar31);
            verbosedebugf_("Cache flush new %p age %d expire in %d %s",lVar37,iVar24 - iVar27,
                           (iVar27 + iVar28) - iVar24,uVar35);
            lVar34 = plVar36[9];
            iVar24 = *(int *)(param_1 + 0xe8);
            iVar27 = (int)plVar36[2] * mDNSPlatformOneSecond;
            uVar35 = GetRRDisplayString_rdb(plVar36 + 1,plVar36[6] + 4,lVar31);
            verbosedebugf_("Cache flush old %p age %d expire in %d %s",plVar36,iVar24 - (int)lVar34,
                           ((int)lVar34 + iVar27) - iVar24,uVar35);
            if ((((int)plVar36[9] == *(int *)(param_1 + 0xe8)) && ((int)plVar36[2] == 1)) &&
               ((int)plVar36[0xc] == 4)) {
              if (mDNS_LoggingEnabled == 0) {
                *(undefined4 *)(plVar36 + 2) = 0;
              }
              else {
                uVar35 = GetRRDisplayString_rdb(plVar36 + 1,plVar36[6] + 4,lVar31);
                LogMsgWithLevel(3,"Cache flush for DE record %s",uVar35);
                *(undefined4 *)(plVar36 + 2) = 0;
              }
            }
            else if (mDNSPlatformOneSecond <
                     ((int)plVar36[9] + (int)plVar36[2] * mDNSPlatformOneSecond) -
                     *(int *)(param_1 + 0xe8)) {
              *(undefined4 *)(plVar36 + 2) = 1;
              *(undefined4 *)(plVar36 + 0xc) = 4;
              *(int *)(plVar36 + 9) = *(int *)(param_1 + 0xe8) + -1;
            }
          }
          FUN_002995a8(param_1,plVar36);
          plVar36 = (long *)*plVar36;
        } while (plVar36 != (long *)0x0);
      }
LAB_002a51c4:
      lVar31 = local_318;
      if (*(int *)(lVar37 + 0x4c) != 0) goto LAB_002a5790;
      lVar37 = local_318;
      if (local_318 == 1) break;
    } while( true );
  }
  if (param_2[2] == 0) {
    return;
  }
  if (param_3 <= puVar32) {
    return;
  }
  local_340 = 0;
  do {
    puVar32 = (ushort *)getQuestion(param_2,puVar32,param_3,param_8,auStack_310);
    if (puVar32 == (ushort *)0x0) {
      return;
    }
    lVar31 = FUN_00297ff0(*(undefined8 *)(param_1 + 0x140),param_7,*param_2,auStack_310,param_6 == 0
                         );
    if (lVar31 != 0) {
      uVar22 = DomainNameHashValue(local_140);
      uVar22 = uVar22 % 499;
      lVar37 = CacheGroupForName(param_1,uVar22,local_308,local_140);
      if (lVar37 == 0) {
        plVar36 = (long *)0x0;
        if (param_8 == 0) goto LAB_002a5754;
LAB_002a5b2c:
        uVar43 = 0x3c;
        uVar26 = local_308;
        if (local_40 == 6) goto LAB_002a5768;
      }
      else {
        plVar36 = (long *)0x0;
        for (plVar45 = *(long **)(lVar37 + 0x10); plVar45 != (long *)0x0; plVar45 = (long *)*plVar45
            ) {
          iVar24 = SameNameRecordAnswersQuestion(plVar45 + 1,lVar31);
          if (iVar24 != 0) {
            if (0 < (*(int *)(plVar45 + 9) + *(int *)(plVar45 + 2) * mDNSPlatformOneSecond) -
                    *(int *)(param_1 + 0xe8)) {
              if (((param_8 != 0) || (local_40 == 6)) ||
                 (iVar24 = IsLocalDomain(local_140), iVar24 == 0)) goto LAB_002a5234;
              goto LAB_002a58dc;
            }
            if (*(char *)(plVar45 + 1) == -0x10) {
              plVar36 = plVar45;
            }
          }
        }
        if (param_8 != 0) goto LAB_002a5b2c;
LAB_002a5754:
        if (local_40 != 6) {
          iVar24 = IsLocalDomain();
          if (iVar24 != 0) {
            if (*(char *)(lVar31 + 0x2ef) == '\0') {
LAB_002a58dc:
              if (mDNS_LoggingEnabled != 0) {
                uVar35 = DNSTypeName(local_40);
                LogMsgWithLevel(3,
                                "mDNSCoreReceiveResponse: Skipping check to see if we need to generate a negative cache entry for %##s (%s)"
                                ,local_140,uVar35);
              }
            }
            else {
              if (mDNS_LoggingEnabled != 0) {
                uVar35 = DNSTypeName(local_40);
                LogMsgWithLevel(3,
                                "mDNSCoreReceiveResponse: Generate negative response for %##s (%s)",
                                local_140,uVar35);
              }
              *(long *)(param_1 + 0x150) = lVar31;
              FUN_002a3f20(param_1);
              *(undefined8 *)(param_1 + 0x150) = 0;
            }
            goto LAB_002a5234;
          }
          goto LAB_002a5b2c;
        }
LAB_002a5768:
        uVar26 = local_308;
        iVar24 = SameDomainName(local_140,&DAT_00408548);
        uVar25 = 0x15180;
        if (iVar24 == 0) {
          uVar25 = 0x3c;
        }
        uVar43 = (ulong)uVar25;
      }
      local_368 = 0;
      if (param_2[4] != 0) {
        lVar34 = LocateAuthorities(param_2,param_3);
        puVar32 = (ushort *)0x0;
        if (lVar34 != 0) {
          puVar32 = (ushort *)
                    GetLargeResourceRecord
                              (param_1,param_2,lVar34,param_3,param_8,0xffffffa0,param_1 + 0x9160);
          if (((puVar32 != (ushort *)0x0) && (*(char *)(param_1 + 0x9168) != -0x10)) &&
             (*(short *)(param_1 + 0x916a) == 6)) {
            uVar25 = *(uint *)(*(long *)(param_1 + 0x9190) + 0x214);
            if ((*(uint *)(param_1 + 0x9170) < uVar25) && (**(char **)(param_1 + 0x9188) != '\0')) {
              uVar25 = *(uint *)(param_1 + 0x9170);
            }
            local_368 = 0;
            uVar42 = (uint)uVar43;
            if ((uint)uVar43 < uVar25) {
              uVar42 = uVar25;
            }
            uVar43 = (ulong)uVar42;
            if (local_40 == 6) {
              iVar24 = CountLabels(local_140);
              iVar27 = CountLabels(*(undefined8 *)(param_1 + 0x9188));
              uVar43 = (ulong)uVar42;
              if (iVar27 < iVar24 + -1) {
                uVar35 = SkipLeadingLabels(local_140,iVar24 - iVar27);
                iVar28 = SameDomainName(uVar35,*(undefined8 *)(param_1 + 0x9188));
                uVar43 = (ulong)uVar42;
                local_368 = (iVar24 + -1) - iVar27;
                if (iVar28 == 0) {
                  local_368 = 0;
                }
              }
            }
          }
          *(undefined1 *)(param_1 + 0x9168) = 0;
        }
      }
      if (plVar36 == (long *)0x0) {
        if (iVar21 == 2) {
          uVar25 = 0x1c20;
        }
        else {
LAB_002a5fd0:
          uVar42 = (uint)uVar43;
          if (iVar21 == 3) {
            uVar25 = 0x1c20;
            if (uVar42 == 0xffffffff) {
              uVar25 = 0;
            }
          }
          else {
            uVar17 = 0;
            if ((long)mDNSPlatformOneSecond != 0) {
              uVar17 = 0x60000000 / (ulong)(long)mDNSPlatformOneSecond;
            }
            uVar25 = (uint)uVar17;
            if (uVar17 < uVar43) goto LAB_002a5ff8;
LAB_002a5ffc:
            uVar25 = uVar42 + 2 + (uVar42 >> 2);
            if (uVar25 < 0xf) {
              uVar25 = 0xf;
            }
          }
          if (plVar36 != (long *)0x0) {
            iVar24 = *(int *)((long)plVar36 + 0x10);
            goto LAB_002a5c44;
          }
        }
        pbVar44 = local_140;
        while( true ) {
          uVar35 = DNSTypeName(local_40);
          debugf_("mDNSCoreReceiveResponse making negative cache entry TTL %d for %##s (%s)",uVar25,
                  pbVar44,uVar35);
          MakeNegativeCacheRecord
                    (param_1,param_1 + 0x9160,pbVar44,uVar26,local_40,local_3e,uVar25,0,
                     *(undefined8 *)(lVar31 + 0x150));
          CreateNewCacheEntry(param_1,uVar22,lVar37,0);
          *(undefined1 *)(param_1 + 0x9168) = 0;
          if (local_368 == 0) break;
          local_368 = local_368 + -1;
          pbVar44 = pbVar44 + (ulong)*pbVar44 + 1;
          uVar26 = DomainNameHashValue(pbVar44);
          uVar22 = DomainNameHashValue(pbVar44);
          uVar22 = uVar22 % 499;
          lVar37 = CacheGroupForName(param_1,uVar22,uVar26,pbVar44);
        }
      }
      else {
        iVar24 = *(int *)((long)plVar36 + 0x10);
        uVar25 = (uint)uVar43;
        if ((uint)uVar43 < (uint)(iVar24 << 1)) {
          uVar25 = iVar24 << 1;
        }
        uVar43 = (ulong)uVar25;
        if (uVar25 < 0xe11) {
          if (iVar21 != 2) goto LAB_002a5fd0;
        }
        else if ((iVar21 != 2) && (iVar21 != 3)) {
          uVar43 = 0;
          if ((long)mDNSPlatformOneSecond != 0) {
            uVar43 = 0x60000000 / (ulong)(long)mDNSPlatformOneSecond;
          }
          uVar25 = (uint)uVar43;
          if (uVar43 < 0xe10) {
LAB_002a5ff8:
            uVar42 = uVar25;
            goto LAB_002a5ffc;
          }
          uVar25 = 0x1196;
          goto LAB_002a5c44;
        }
        uVar25 = 0x1c20;
LAB_002a5c44:
        uVar35 = GetRRDisplayString_rdb
                           ((long)plVar36 + 8,*(long *)((long)plVar36 + 0x30) + 4,param_1 + 0x43);
        debugf_("Renewing negative TTL from %d to %d %s",iVar24,uVar25,uVar35);
        uVar26 = *(undefined4 *)(param_1 + 0xe8);
        *(uint *)((long)plVar36 + 0x10) = uVar25;
        *(undefined4 *)((long)plVar36 + 0x48) = uVar26;
        *(undefined4 *)((long)plVar36 + 0x60) = 0;
        FUN_002995a8(param_1,plVar36);
      }
    }
LAB_002a5234:
    local_340 = local_340 + 1;
    if ((int)(uint)param_2[2] <= local_340) {
      return;
    }
    if (puVar32 == (ushort *)0x0 || param_3 <= puVar32) {
      return;
    }
  } while( true );
LAB_002a685c:
  if (plVar45 == (long *)0x0) goto LAB_002a5090;
  if (((plVar45[9] == 0) && (*(int *)((long)plVar45 + 0x2d4) == 0)) &&
     (0 < *(int *)((long)plVar45 + 0x14))) {
    iVar29 = ResourceRecordAnswersQuestion(plVar36 + 1,plVar45);
    iVar23 = mDNSPlatformOneSecond;
    if (iVar29 != 0) {
      *(undefined4 *)(plVar45 + 2) = *(undefined4 *)(param_1 + 0xe8);
      uVar26 = *(undefined4 *)(param_1 + 0xe8);
      *(int *)((long)plVar45 + 0x14) = iVar23 * 0xe10;
      *(undefined4 *)(plVar45 + 4) = 0;
      *(undefined4 *)((long)plVar45 + 0x124) = 0;
      *(undefined4 *)(plVar45 + 0x25) = uVar26;
      *(undefined1 *)((long)plVar45 + 0x164) = 0;
      uVar35 = DNSTypeName(*(undefined2 *)(plVar45 + 0x5a));
      debugf_("mDNSCoreReceiveResponse: Set MaxQuestionInterval for %p %##s (%s)",plVar45,
              plVar45 + 0x3a,uVar35);
      goto LAB_002a5090;
    }
  }
  plVar45 = (long *)*plVar45;
  goto LAB_002a685c;
LAB_002a5790:
  iVar24 = FUN_00298e48(param_1,*(undefined8 *)(lVar37 + 0x28),*(undefined4 *)(lVar37 + 0x18),uVar22
                       );
  *(int *)(lVar37 + 0x4c) = iVar24;
  if (iVar24 == 0) {
    FUN_002a38f0(param_1,lVar37);
  }
  else {
    ScheduleNextCacheCheckTime(param_1,uVar22,iVar24);
  }
  goto LAB_002a50c8;
}

