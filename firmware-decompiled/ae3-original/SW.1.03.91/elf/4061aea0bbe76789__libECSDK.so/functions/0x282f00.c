// 功能：功能未能确认；可见对 mDNSSendDNSMessage、debugf_ 的调用。
// rea decompile_all
// name: FUN_00282f00
// address: 0x282f00
// body: available
// range: 0x282f00-0x2836f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282f00(uint *param_1,long *param_2,int param_3,int param_4)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  undefined8 uVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined2 uVar18;
  void *__ptr;
  int local_1c;
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  local_1c = 0;
  lVar15 = param_2[0x462];
  lVar16 = *param_2;
  if (lVar15 == 0) {
    lVar11 = param_2[0x463];
    if (lVar11 != 0) {
      plVar8 = *(long **)(lVar11 + 0x160);
      puVar17 = (undefined8 *)(lVar11 + 0x160);
      goto LAB_00282f44;
    }
    if (param_4 == 0) {
      puVar17 = (undefined8 *)0x0;
      if (param_3 == 0) goto LAB_002830a0;
      iVar7 = (int)param_2[0x461];
      uVar9 = 0;
      puVar17 = (undefined8 *)0x0;
LAB_00283530:
      iVar7 = mDNSSendDNSMessage(lVar16,param_2 + 2,(long)(param_2 + 2) + (long)iVar7,0,0,
                                 param_2 + 0x464,*(undefined2 *)((long)param_2 + 0x2334),param_1,
                                 uVar9);
      if (iVar7 == 0) {
        return;
      }
LAB_002833d8:
      param_4 = -0x10001;
      debugf_("ERROR: tcpCallback: mDNSSendDNSMessage - %d",iVar7);
      goto LAB_002833f0;
    }
    mDNS_Lock_(lVar16,"tcpCallback");
  }
  else {
    plVar8 = *(long **)(lVar15 + 0x188);
    puVar17 = (undefined8 *)(lVar15 + 0x188);
LAB_00282f44:
    if (plVar8 != param_2) {
      uVar6 = mDNSPlatformTCPGetFD(param_2[1]);
      LogMsgWithLevel(0,"tcpCallback: %d backpointer %p incorrect tcpInfo %p question %p rr %p",
                      uVar6,*puVar17,param_2,lVar15,param_2[0x463]);
    }
    if (param_4 == 0) {
      if (param_3 == 0) {
LAB_002830a0:
        uVar14 = param_2[0x469];
        if (uVar14 < 2) {
          lVar11 = mDNSPlatformReadTCP(param_1,(long)param_2 + uVar14 + 0x2340,2 - uVar14,&local_1c)
          ;
          if (lVar11 < 0) {
            param_4 = -0x100fc;
            LogMsgWithLevel(0,"ERROR: tcpCallback - attempt to read message length failed (%d)",
                            lVar11);
          }
          else {
            if (local_1c != 0) goto LAB_002834cc;
            lVar13 = param_2[0x469];
            param_2[0x469] = lVar11 + lVar13;
            if ((ulong)(lVar11 + lVar13) < 2) {
              return;
            }
            uVar4 = CONCAT11((char)param_2[0x468],*(undefined1 *)((long)param_2 + 0x2341));
            *(ushort *)(param_2 + 0x468) = uVar4;
            if (uVar4 < 0xc) {
              param_4 = -0x10001;
              LogMsgWithLevel(0,"ERROR: tcpCallback - length too short (%d bytes)",uVar4);
            }
            else {
              lVar11 = mDNSPlatformMemAllocate();
              param_2[0x467] = lVar11;
              if (lVar11 != 0) {
                uVar14 = param_2[0x469];
                goto LAB_002830b8;
              }
              param_4 = -0x10003;
              LogMsgWithLevel(0,"ERROR: tcpCallback - malloc failed");
            }
          }
        }
        else {
          lVar11 = param_2[0x467];
LAB_002830b8:
          lVar11 = mDNSPlatformReadTCP(param_1,lVar11 + (uVar14 - 2),
                                       ((ulong)*(ushort *)(param_2 + 0x468) + 2) - uVar14,&local_1c)
          ;
          if (lVar11 < 0) {
            param_4 = -0x100fc;
            LogMsgWithLevel(0,"ERROR: tcpCallback - read returned %d",lVar11);
          }
          else {
            if (local_1c == 0) {
              lVar13 = param_2[0x469];
              param_2[0x469] = lVar11 + lVar13;
              uVar14 = (lVar11 + lVar13) - 2;
              if (uVar14 != *(ushort *)(param_2 + 0x468)) {
                return;
              }
              uVar5 = *(undefined2 *)((long)param_2 + 0x2334);
              local_18 = param_2[0x464];
              local_10 = param_2[0x465];
              __ptr = (void *)param_2[0x467];
              param_2[0x467] = 0;
              param_2[0x469] = 0;
              *(int *)(param_2 + 0x46a) = (int)param_2[0x46a] + 1;
              local_8 = (undefined4)param_2[0x466];
              *(undefined2 *)(param_2 + 0x468) = 0;
              uVar2 = *param_1;
              uVar18 = 0;
              if (lVar15 == 0) {
                if (puVar17 == (undefined8 *)0x0) goto LAB_0028318c;
              }
              else {
                if (*(long *)(lVar15 + 0x188) != 0) {
                  uVar18 = *(undefined2 *)(*(long *)(lVar15 + 0x188) + 0x2336);
                  *(undefined2 *)(lVar15 + 400) = uVar18;
                }
                if ((puVar17 == (undefined8 *)0x0) ||
                   ((*(int *)(lVar15 + 0x2d4) != 0 && (*(char *)(lVar16 + 0x121) == '\0'))))
                goto LAB_0028318c;
              }
              *puVar17 = 0;
              DisposeTCPConn(param_2);
LAB_0028318c:
              mDNSCoreReceive(lVar16,__ptr,(long)__ptr + uVar14,&local_18,uVar5,uVar2 & 1,uVar18,0);
              mDNSPlatformMemFree(__ptr);
              return;
            }
LAB_002834cc:
            if ((int)param_2[0x46a] != 0) {
              if (puVar17 != (undefined8 *)0x0) {
                *puVar17 = 0;
              }
              goto LAB_00283008;
            }
            param_4 = -0x100fc;
            LogMsgWithLevel(0,"ERROR: socket closed prematurely tcpInfo->nread = %d",param_2[0x469])
            ;
          }
        }
LAB_002833f0:
        if (puVar17 != (undefined8 *)0x0) goto LAB_00282f7c;
        goto LAB_00282f80;
      }
      lVar11 = param_2[0x463];
      iVar7 = (int)param_2[0x461];
      if (lVar11 == 0) {
LAB_002832dc:
        uVar9 = 0;
      }
      else {
        lVar13 = lVar11 + 0x1f0;
        if (*(long *)(lVar11 + 0x28) != lVar13) {
          LogMsgWithLevel(0,
                          "tcpCallback: ERROR: tcpInfo->rr->resrec.name %p != &tcpInfo->rr->namestorage %p"
                         );
          lVar11 = param_2[0x463];
          if (lVar11 == 0) goto LAB_002832dc;
          lVar13 = *(long *)(lVar11 + 0x28);
          if (lVar13 != lVar11 + 0x1f0) {
            return;
          }
        }
        uVar9 = GetAuthInfoForName(lVar16,lVar13);
      }
      plVar8 = param_2 + 2;
      plVar1 = param_2 + 0x464;
      if (lVar15 == 0) goto LAB_00283530;
      if (*(int *)(lVar15 + 0x2d4) == 0) {
LAB_002833f8:
        InitializeDNSMessage(plVar8,*(undefined2 *)(lVar15 + 0x1ce),1);
        lVar11 = putQuestion(plVar8,(long)param_2 + 0x1c,param_2 + 0x461,lVar15 + 0x1d0,
                             *(undefined2 *)(lVar15 + 0x2d0),*(undefined2 *)(lVar15 + 0x2d2));
        uVar9 = *(undefined8 *)(lVar15 + 0x40);
LAB_00283438:
        iVar7 = mDNSSendDNSMessage(lVar16,plVar8,lVar11,0,0,plVar1,
                                   *(undefined2 *)((long)param_2 + 0x2334),param_1,uVar9);
joined_r0x00283468:
        if (iVar7 == 0) {
          mDNS_Lock_(lVar16,"tcpCallback");
          *(undefined4 *)(lVar15 + 0x10) = *(undefined4 *)(lVar16 + 0xe8);
          if (*(int *)(lVar15 + 0x14) < mDNSPlatformOneSecond * 0x100) {
            *(int *)(lVar15 + 0x14) = mDNSPlatformOneSecond * 0x100;
          }
          SetNextQueryTime(lVar16,lVar15);
          mDNS_Unlock_(lVar16,"tcpCallback");
          return;
        }
        goto LAB_002833d8;
      }
      if (*(int *)(lVar15 + 0x194) == 3) {
        lVar11 = (long)plVar8 + (long)(int)param_2[0x461];
        goto LAB_00283438;
      }
      if (((*(int *)(lVar15 + 0x194) == 4) || (*(short *)(lVar16 + 0x398c) == 0)) ||
         (*(short *)(lVar15 + 0x184) == 0)) goto LAB_002833f8;
      local_18 = CONCAT44(local_18._4_4_,0x10001);
      uVar5 = FUN_00280678(lVar16,plVar1);
      local_18._0_6_ = CONCAT24(uVar5,(undefined4)local_18);
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"tcpCallback: eventPort %d",uVar5);
      }
      local_8 = 0x1c20;
      local_10 = 0;
      InitializeDNSMessage(plVar8,*(undefined2 *)(lVar15 + 0x1ce),1);
      lVar11 = FUN_0027f360(plVar8,(long)param_2 + 0x1c,lVar15,&local_18);
      if (lVar11 != 0) {
        *(undefined2 *)(lVar15 + 0x1a0) = 0;
        iVar7 = mDNSSendDNSMessage(lVar16,plVar8,lVar11,0,0,plVar1,
                                   *(undefined2 *)((long)param_2 + 0x2334),param_1,
                                   *(undefined8 *)(lVar15 + 0x40));
        goto joined_r0x00283468;
      }
      LogMsgWithLevel(0,"ERROR: tcpCallback - putLLQ");
      if (puVar17 != (undefined8 *)0x0) {
        param_4 = -0x10001;
        goto LAB_00282f7c;
      }
      param_4 = -0x10001;
      mDNS_Lock_(lVar16,"tcpCallback");
    }
    else {
LAB_00282f7c:
      *puVar17 = 0;
LAB_00282f80:
      mDNS_Lock_(lVar16,"tcpCallback");
      if (lVar15 == 0) goto LAB_00282ff8;
    }
    iVar3 = mDNSPlatformOneSecond;
    iVar7 = *(int *)(lVar16 + 0xe8);
    if (*(int *)(lVar15 + 0x14) == 0) {
      *(int *)(lVar15 + 0x10) = iVar7;
      if (*(int *)(lVar15 + 0x2d4) == 0) {
        *(int *)(lVar15 + 0x14) = iVar3 * 0xe10;
        uVar9 = DNSTypeName(*(undefined2 *)(lVar15 + 0x2d0));
        LogMsgWithLevel(0,"tcpCallback: stream connection for %##s (%s) failed, retrying in %d ms",
                        lVar15 + 0x1d0,uVar9,*(undefined4 *)(lVar15 + 0x14));
      }
      else {
        iVar7 = *(short *)(lVar15 + 0x1a0) + 1;
        iVar10 = (iVar3 + 2) / 3;
        *(int *)(lVar15 + 0x14) = iVar10;
        iVar12 = iVar7;
        if (iVar7 != 0) {
          do {
            iVar10 = iVar10 * 3;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
          *(int *)(lVar15 + 0x14) = iVar10;
        }
        if (iVar3 * 900 < iVar10) {
          *(int *)(lVar15 + 0x14) = iVar3 * 900;
        }
        else {
          *(short *)(lVar15 + 0x1a0) = (short)iVar7;
        }
        uVar9 = DNSTypeName(*(undefined2 *)(lVar15 + 0x2d0));
        LogMsgWithLevel(0,
                        "tcpCallback: stream connection for LLQ %##s (%s) failed %d times, retrying in %d ms"
                        ,lVar15 + 0x1d0,uVar9,(long)*(short *)(lVar15 + 0x1a0),
                        *(undefined4 *)(lVar15 + 0x14));
      }
      SetNextQueryTime(lVar16,lVar15);
LAB_00283254:
      if (*(int *)(lVar15 + 0x2d4) == 0) goto LAB_00282ff8;
    }
    else {
      iVar3 = (*(int *)(lVar15 + 0x14) + *(int *)(lVar15 + 0x10)) - iVar7;
      if (*(int *)(lVar15 + 0x2d4) == 0) {
        iVar12 = mDNSPlatformOneSecond * 0xe10;
        if (iVar3 <= iVar12) goto LAB_00282ff8;
LAB_00283580:
        *(int *)(lVar15 + 0x10) = iVar7;
        *(int *)(lVar15 + 0x14) = iVar12;
        SetNextQueryTime(lVar16,lVar15);
        uVar9 = DNSTypeName(*(undefined2 *)(lVar15 + 0x2d0));
        LogMsgWithLevel(0,"tcpCallback: stream connection for %##s (%s) failed, retrying in %d ms",
                        lVar15 + 0x1d0,uVar9,*(undefined4 *)(lVar15 + 0x14));
        goto LAB_00283254;
      }
      iVar12 = mDNSPlatformOneSecond * 900;
      if (iVar12 < iVar3) goto LAB_00283580;
    }
    if (*(int *)(lVar15 + 0x194) == 2) {
      *(undefined4 *)(lVar15 + 0x194) = 1;
      if (param_4 != -0x100fc) goto LAB_002834f8;
    }
    else if ((param_4 != -0x100fc) && (*(int *)(lVar15 + 0x194) != 4)) {
LAB_002834f8:
      FUN_0027ee50(lVar16,lVar15);
    }
  }
LAB_00282ff8:
  mDNS_Unlock_(lVar16,"tcpCallback");
LAB_00283008:
  DisposeTCPConn(param_2);
  return;
}

