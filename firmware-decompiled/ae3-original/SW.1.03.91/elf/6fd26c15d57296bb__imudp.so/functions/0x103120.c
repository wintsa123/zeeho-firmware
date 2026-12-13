// 功能：功能未能确认；可见对 __errno_location、calloc 的调用。
// rea decompile_all
// name: FUN_00103120
// address: 0x103120
// body: available
// range: 0x103120-0x10387b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a48e023e3499772f8a358414f009980eeca2f9ba42f27105dc8991c3fc3a306c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00103120(long param_1)

{
  void *__src;
  bool bVar1;
  uint __vlen;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  epoll_event *__ptr;
  long lVar11;
  ssize_t sVar12;
  undefined4 uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  long *plVar20;
  void *pvVar21;
  epoll_event *__event;
  long lVar22;
  long local_2970;
  int local_2964;
  undefined8 local_2958;
  long local_2950;
  undefined4 local_2948 [2];
  undefined1 *local_2940;
  undefined1 auStack_2938 [24];
  undefined1 auStack_2920 [128];
  epoll_event aeStack_28a0 [10];
  undefined1 auStack_2800 [1024];
  long local_2400 [128];
  undefined1 auStack_2000 [8192];
  
  memset(auStack_2920,0,0x80);
  pcVar3 = DAT_00115270;
  iVar4 = 0;
  for (plVar20 = (long *)DAT_00115830; plVar20 != (long *)0x0; plVar20 = (long *)*plVar20) {
    iVar4 = iVar4 + 1;
  }
  if (iVar4 == 0) {
    piVar10 = __errno_location();
    (*pcVar3)(*piVar10,0xfffff448,"imudp error: we have 0 listeners, terminatingworker thread");
    return 0xfffff448;
  }
  __ptr = calloc((long)iVar4,0x10);
  if (__ptr == (epoll_event *)0x0) {
    return 0xfffffffa;
  }
  if (_Debug != 0) {
    dbgprintf("imudp uses epoll_create1()\n");
  }
  iVar4 = epoll_create1(0x80000);
  if (iVar4 < 0) {
    piVar10 = __errno_location();
    if (*piVar10 == 0x26) {
      if (_Debug != 0) {
        dbgprintf("imudp uses epoll_create()\n");
      }
      iVar4 = epoll_create(10);
      if (-1 < iVar4) goto LAB_00103260;
    }
    if (_Debug != 0) {
      dbgprintf("epoll_create1() could not create fd\n");
    }
    uVar19 = 0xfffff815;
  }
  else {
LAB_00103260:
    __event = __ptr;
    for (plVar20 = (long *)DAT_00115830; plVar20 != (long *)0x0; plVar20 = (long *)*plVar20) {
      if (*(int *)(plVar20 + 1) != -1) {
        __event->events = 0x80000001;
        (__event->data).ptr = plVar20;
        iVar8 = epoll_ctl(iVar4,1,*(int *)(plVar20 + 1),__event);
        if (iVar8 < 0) {
          piVar10 = __errno_location();
          rs_strerror_r(*piVar10,auStack_2800,0x400);
          (*DAT_00115270)(*piVar10,0xffffffff,"epoll_ctrl failed on fd %d with %s\n",
                          *(undefined4 *)(plVar20 + 1),auStack_2800);
        }
      }
      __event = __event + 1;
    }
    iVar8 = 0;
    do {
      iVar5 = epoll_wait(iVar4,aeStack_28a0,10,-1);
      if (_Debug != 0) {
        dbgprintf("imudp: epoll_wait() returned with %d fds\n",iVar5);
      }
      if (*(int *)(*(long *)(param_1 + 0x10) + 100) == 1) break;
      for (local_2970 = 0; (int)local_2970 < iVar5; local_2970 = local_2970 + 1) {
        local_2964 = 0;
        local_2958 = 0;
        pvVar21 = aeStack_28a0[local_2970].data.ptr;
        local_2940 = auStack_2000;
        local_2948[0] = 0x400;
        while (lVar22 = DAT_00115808, *(int *)(*(long *)(param_1 + 0x10) + 100) != 1) {
          memset(*(void **)(param_1 + 0xe0),0,(long)*(int *)(DAT_00115808 + 0x2c) << 4);
          memset(*(void **)(param_1 + 0xd8),0,(long)*(int *)(lVar22 + 0x2c) << 6);
          lVar18 = (long)DAT_00115804;
          iVar6 = DAT_00115804 + 1;
          lVar11 = 0;
          lVar14 = 0;
          while( true ) {
            __vlen = *(uint *)(lVar22 + 0x2c);
            if ((int)__vlen <= (int)lVar11) break;
            lVar17 = lVar11 * 0x10;
            *(long *)(*(long *)(param_1 + 0xe0) + lVar17) = *(long *)(param_1 + 200) + lVar14;
            *(long *)(*(long *)(param_1 + 0xe0) + lVar17 + 8) = lVar18;
            lVar16 = lVar11 * 0x40;
            *(undefined4 *)(*(long *)(param_1 + 0xd8) + lVar16 + 8) = 0x80;
            *(long *)(*(long *)(param_1 + 0xd8) + lVar16) =
                 *(long *)(param_1 + 0xd0) + lVar11 * 0x80;
            lVar11 = lVar11 + 1;
            *(long *)(*(long *)(param_1 + 0xd8) + lVar16 + 0x10) =
                 *(long *)(param_1 + 0xe0) + lVar17;
            *(undefined8 *)(*(long *)(param_1 + 0xd8) + lVar16 + 0x18) = 1;
            lVar14 = iVar6 + lVar14;
          }
          iVar6 = recvmmsg(*(int *)((long)pvVar21 + 8),*(mmsghdr **)(param_1 + 0xd8),__vlen,0,
                           (timespec *)0x0);
          if (_GatherStats != 0) {
            pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x28));
            *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
            pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x28));
          }
          if (_Debug != 0) {
            dbgprintf("imudp: recvmmsg returned %d\n",iVar6);
          }
          if (iVar6 < 0) {
            piVar10 = __errno_location();
            if (*piVar10 == 0x26) {
              if (_Debug != 0) {
                dbgprintf("imudp: error ENOSYS on call to recvmmsg() - fall back to recvmsg\n");
              }
              sVar12 = recvmsg(*(int *)((long)pvVar21 + 8),*(msghdr **)(param_1 + 0xd8),0);
              if (_GatherStats != 0) {
                pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
                *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + 1;
                pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
              }
              if (-1 < (int)sVar12) {
                *(int *)(*(long *)(param_1 + 0xd8) + 0x38) = (int)sVar12;
                iVar6 = 1;
                goto LAB_001034f0;
              }
            }
            iVar6 = *piVar10;
            if (iVar6 != 4 && iVar6 != 0xb) {
              rs_strerror_r(iVar6,local_2400,0x400);
              if (_Debug != 0) {
                dbgprintf("INET socket error: %d = %s.\n",*piVar10,local_2400);
              }
              (*DAT_00115270)(*piVar10,0xffffffff,"imudp: error receiving on socket: %s",local_2400)
              ;
            }
            break;
          }
LAB_001034f0:
          iVar9 = *(int *)(DAT_00115808 + 0x28);
          if (iVar9 == 0) {
LAB_0010351c:
            (*DAT_00115578)(auStack_2938,&local_2958,0);
          }
          else {
            iVar7 = local_2964 + 1;
            iVar2 = 0;
            if (iVar9 != 0) {
              iVar2 = local_2964 / iVar9;
            }
            bVar1 = local_2964 == iVar2 * iVar9;
            local_2964 = iVar7;
            if (bVar1) goto LAB_0010351c;
          }
          *(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x90) + (long)iVar6;
          for (lVar22 = 0; uVar19 = local_2958, (int)lVar22 < iVar6; lVar22 = lVar22 + 1) {
            lVar11 = *(long *)(param_1 + 0xd8) + lVar22 * 0x40;
            iVar9 = *(int *)(lVar11 + 0x38);
            uVar15 = **(undefined8 **)(lVar11 + 0x10);
            local_2950 = 0;
            if (iVar9 != 0) {
              __src = (void *)(*(long *)(param_1 + 0xd0) + lVar22 * 0x80);
              if (DAT_001157f0 == 0) {
                iVar8 = 1;
              }
              else {
                iVar7 = (*DAT_00115238)(__src,auStack_2920,0x80);
                if (iVar7 != 0) {
                  memcpy(auStack_2920,__src,0x80);
                  iVar8 = (*DAT_00115248)(&DAT_00103e92,__src,"",0);
                  if (iVar8 == 0) {
                    if (_Debug != 0) {
                      dbgprintf("msg is not from an allowed sender\n");
                    }
                    if ((DAT_00115358 != 0) &&
                       ((*DAT_001155b8)(local_2400), DAT_00115840 + 0x3c < local_2400[0])) {
                      DAT_00115840 = local_2400[0];
                      (*DAT_00115270)(0,0xffffffff,"UDP message from disallowed sender discarded");
                    }
                  }
                }
              }
              if (_Debug != 0) {
                dbgprintf("recv(%d,%d),acl:%d,msg:%.*s\n",*(undefined4 *)((long)pvVar21 + 8),iVar9,
                          iVar8,iVar9,uVar15);
              }
              if (iVar8 != 0) {
                iVar7 = msgConstructWithTime(&local_2950,auStack_2938,uVar19);
                if (iVar7 == 0) {
                  MsgSetRawMsg(local_2950,uVar15,iVar9);
                  MsgSetInputName(local_2950,*(undefined8 *)((long)pvVar21 + 0x18));
                  MsgSetRuleset(local_2950,*(undefined8 *)((long)pvVar21 + 0x10));
                  MsgSetFlowControlType(local_2950,0);
                  if (*(long *)((long)pvVar21 + 0x30) != 0) {
                    MsgSetDfltTZ(local_2950);
                  }
                  uVar13 = 0x70;
                  if (iVar8 == 2) {
                    uVar13 = 0xf0;
                  }
                  *(undefined4 *)(local_2950 + 0x58) = uVar13;
                  iVar9 = msgSetFromSockinfo(local_2950,__src);
                  if ((iVar9 == 0) &&
                     (iVar9 = ratelimitAddMsg(*(undefined8 *)((long)pvVar21 + 0x28),local_2948,
                                              local_2950), iVar9 == 0)) {
                    if (_GatherStats != 0) {
                      pthread_mutex_lock((pthread_mutex_t *)((long)pvVar21 + 0x40));
                      *(long *)((long)pvVar21 + 0x38) = *(long *)((long)pvVar21 + 0x38) + 1;
                      pthread_mutex_unlock((pthread_mutex_t *)((long)pvVar21 + 0x40));
                    }
                    goto LAB_00103748;
                  }
                }
                if (local_2950 != 0) {
                  msgDestruct(&local_2950);
                }
              }
            }
LAB_00103748:
          }
        }
        multiSubmitFlush(local_2948);
      }
    } while (*(int *)(*(long *)(param_1 + 0x10) + 100) != 1);
    uVar19 = 0;
  }
  free(__ptr);
  return uVar19;
}

