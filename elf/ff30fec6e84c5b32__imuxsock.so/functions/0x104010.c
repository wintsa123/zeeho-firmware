// 功能：功能未能确认；可见对 recvmsg、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00104010
// address: 0x104010
// body: available
// range: 0x104010-0x104b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d1d9cd2a875154f3675c37ca6beda2925bb93f408d570f35b69ccb4878064a34
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0x001180e0 : 0x0010416c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

ulong FUN_00104010(long param_1)

{
  char *pcVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *__src;
  ulong uVar9;
  cmsghdr *__cmsg;
  ushort **ppuVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  byte **__dest;
  int *piVar14;
  uint uVar15;
  cmsghdr *pcVar16;
  ulong uVar17;
  size_t __n;
  cmsghdr *pcVar18;
  long local_3530;
  int local_3514;
  long local_3510;
  byte *local_3508;
  size_t local_3500;
  iovec local_34f8;
  int local_34e8 [4];
  undefined1 auStack_34d8 [24];
  msghdr local_34c0;
  undefined1 auStack_3488 [128];
  long local_3408 [128];
  byte abStack_3008 [4104];
  byte *local_2000 [31];
  undefined1 local_1f01;
  
  uVar4 = (*DAT_00117448)();
  if (uVar4 < 0x1000) {
    __src = abStack_3008;
  }
  else {
    __src = malloc((long)(int)(uVar4 + 1));
    if (__src == (byte *)0x0) {
      uVar17 = 0xfffffffa;
      goto LAB_00104994;
    }
  }
  local_34c0.msg_name = (void *)0x0;
  local_34c0.msg_namelen = 0;
  local_34c0._12_4_ = 0;
  local_34c0.msg_control = (cmsghdr *)0x0;
  local_34c0.msg_controllen = 0;
  local_34c0.msg_flags = 0;
  local_34c0._52_4_ = 0;
  if (*(char *)(param_1 + 0x42) != '\0') {
    local_34c0.msg_control = memset(auStack_3488,0,0x80);
    local_34c0.msg_controllen = 0x80;
  }
  local_34f8.iov_len = (size_t)(int)uVar4;
  local_34c0.msg_iov = &local_34f8;
  local_34c0.msg_iovlen = 1;
  local_34f8.iov_base = __src;
  uVar9 = recvmsg(*(int *)(param_1 + 0x10),&local_34c0,0x40);
  uVar17 = uVar9 & 0xffffffff;
  if (_Debug != 0) {
    dbgprintf("Message from UNIX socket: #%d\n",*(undefined4 *)(param_1 + 0x10));
  }
  iVar7 = (int)uVar9;
  if (iVar7 < 1) {
    if (iVar7 == 0) goto LAB_00104994;
    piVar14 = __errno_location();
    iVar7 = *piVar14;
    if ((iVar7 != 4) && (iVar7 != 0xb)) {
      rs_strerror_r(iVar7,local_2000,0x400);
      if (_Debug != 0) {
        dbgprintf("UNIX socket error: %d = %s.\n",*piVar14,local_2000);
      }
      (*DAT_00117240)(*piVar14,0xffffffff,"imuxsock: recvfrom UNIX");
    }
  }
  else {
    if ((*(char *)(param_1 + 0x42) == '\0') || (local_34c0.msg_controllen < 0x10)) {
      pcVar18 = (cmsghdr *)0x0;
      pcVar16 = (cmsghdr *)0x0;
    }
    else {
      pcVar18 = (cmsghdr *)0x0;
      pcVar16 = (cmsghdr *)0x0;
      for (__cmsg = local_34c0.msg_control; __cmsg != (cmsghdr *)0x0;
          __cmsg = __cmsg_nxthdr(&local_34c0,__cmsg)) {
        if ((*(char *)(param_1 + 0x42) != '\0') &&
           (lVar11._0_4_ = __cmsg->cmsg_level, lVar11._4_4_ = __cmsg->cmsg_type,
           lVar11 == 0x200000001)) {
          pcVar16 = __cmsg + 1;
        }
        if ((*(char *)(param_1 + 0x47) != '\0') &&
           (lVar12._0_4_ = __cmsg->cmsg_level, lVar12._4_4_ = __cmsg->cmsg_type,
           lVar12 == 0x1d00000001)) {
          pcVar18 = __cmsg + 1;
        }
      }
    }
    local_3510 = 0;
    if (((*(char *)(param_1 + 0x46) == '\0') || (pcVar16 == (cmsghdr *)0x0)) ||
       ((int)pcVar16->cmsg_len != _glbl_ourpid)) {
      sVar2 = 0;
      local_3514 = iVar7;
      local_3508 = __src;
      for (iVar8 = 1; local_3508 = local_3508 + 1, iVar8 < iVar7; iVar8 = iVar8 + 1) {
        ppuVar10 = __ctype_b_loc();
        if (((*ppuVar10)[*local_3508] >> 0xb & 1) == 0) break;
        sVar2 = sVar2 * 10 + (*local_3508 - 0x30);
      }
      local_3408[0] = 0;
      if ((pcVar16 == (cmsghdr *)0x0) || (*(long *)(param_1 + 0x38) == 0)) {
LAB_0010421c:
        local_3530 = 0;
      }
      else {
        local_3408[0] = hashtable_search(*(long *)(param_1 + 0x38),pcVar16);
        if (local_3408[0] == 0) {
          if (_Debug != 0) {
            dbgprintf("imuxsock: no ratelimiter for pid %lu, creating one\n",
                      (long)(int)pcVar16->cmsg_len);
          }
          if (_GatherStats != 0) {
            pthread_mutex_lock((pthread_mutex_t *)mutCtrNumRatelimiters);
            ctrNumRatelimiters = ctrNumRatelimiters + 1;
            pthread_mutex_unlock((pthread_mutex_t *)mutCtrNumRatelimiters);
          }
          snprintf((char *)local_2000,0x100,"pid %lu",(long)(int)pcVar16->cmsg_len);
          local_1f01 = 0;
          iVar5 = ratelimitNew(local_3408,"imuxsock",local_2000);
          if (iVar5 == 0) {
            ratelimitSetLinuxLike
                      (local_3408[0],*(undefined2 *)(param_1 + 0x1c),*(undefined2 *)(param_1 + 0x20)
                      );
            ratelimitSetSeverity(local_3408[0],*(undefined1 *)(param_1 + 0x30));
            puVar13 = malloc(4);
            if (puVar13 != (undefined4 *)0x0) {
              *puVar13 = (int)pcVar16->cmsg_len;
              iVar5 = hashtable_insert(*(undefined8 *)(param_1 + 0x38),puVar13,local_3408[0]);
              if (iVar5 != 0) goto LAB_0010430c;
            }
          }
          goto LAB_0010421c;
        }
LAB_0010430c:
        local_3530 = local_3408[0];
        local_3408[0] = 0;
      }
      if (local_3408[0] != 0) {
        ratelimitDestruct();
      }
      if (local_3530 == 0) {
        local_3530 = *(long *)(param_1 + 0x28);
      }
      if (pcVar18 == (cmsghdr *)0x0) {
        (*DAT_00117620)(auStack_34d8,&local_3500,0);
      }
      else {
        (*DAT_00117668)(pcVar18,auStack_34d8,0);
        local_3500 = pcVar18->cmsg_len;
      }
      uVar9 = msgConstructWithTime(&local_3510,auStack_34d8,local_3500);
      uVar17 = uVar9 & 0xffffffff;
      if ((int)uVar9 == 0) {
        if ((pcVar16 == (cmsghdr *)0x0) || (*(char *)(param_1 + 0x43) == '\0')) {
LAB_00104548:
          MsgSetRawMsg(local_3510,__src,(long)iVar7);
        }
        else {
          if (*(char *)(param_1 + 0x44) != '\0') {
            lVar11 = fjson_object_new_object();
            if (lVar11 != 0) {
              lVar12 = fjson_object_new_int((int)pcVar16->cmsg_len);
              if (lVar12 != 0) {
                fjson_object_object_add(lVar11,&DAT_00105c2e,lVar12);
                lVar12 = fjson_object_new_int(*(undefined4 *)((long)&pcVar16->cmsg_len + 4));
                if (lVar12 != 0) {
                  fjson_object_object_add(lVar11,&DAT_00105c32,lVar12);
                  lVar12 = fjson_object_new_int(pcVar16->cmsg_level);
                  if (lVar12 != 0) {
                    fjson_object_object_add(lVar11,&DAT_00105c36,lVar12);
                    iVar5 = FUN_00103e30((int)pcVar16->cmsg_len,&DAT_00105c3a,local_3408,local_34e8)
                    ;
                    if (iVar5 == 0) {
                      lVar12 = fjson_object_new_string(local_3408);
                      if (lVar12 == 0) goto LAB_001042a8;
                      fjson_object_object_add(lVar11,"appname",lVar12);
                    }
                    iVar5 = FUN_00103f78((int)pcVar16->cmsg_len,local_3408,local_34e8);
                    if (iVar5 == 0) {
                      lVar12 = fjson_object_new_string(local_3408);
                      if (lVar12 == 0) goto LAB_001042a8;
                      fjson_object_object_add(lVar11,"exe",lVar12);
                    }
                    iVar5 = FUN_00103e30((int)pcVar16->cmsg_len,"cmdline",local_3408,local_34e8);
                    if (iVar5 == 0) {
                      lVar12 = fjson_object_new_string(local_3408);
                      if (lVar12 == 0) goto LAB_001042a8;
                      fjson_object_object_add(lVar11,&DAT_00105c4f,lVar12);
                    }
                    msgAddJSON(local_3510,&DAT_00105c53,lVar11,0,0);
                    goto LAB_00104548;
                  }
                }
              }
LAB_001042a8:
              fjson_object_put(lVar11);
            }
LAB_001042b0:
            uVar17 = 0xfffffffa;
            goto LAB_001042b4;
          }
          if (iVar7 + 0x1000 < 0x2000) {
            __dest = local_2000;
          }
          else {
            __dest = malloc((long)(iVar7 + 0x1000));
            if (__dest == (byte **)0x0) goto LAB_001042b0;
          }
          __n = (size_t)iVar7;
          memcpy(__dest,__src,__n);
          *(undefined2 *)((long)__dest + __n) = 0x4020;
          *(undefined1 *)((long)__dest + __n + 2) = 0x5b;
          local_34e8[0] =
               snprintf((char *)local_3408,0x400,"_PID=%lu _UID=%lu _GID=%lu",
                        (long)(int)pcVar16->cmsg_len,(ulong)*(uint *)((long)&pcVar16->cmsg_len + 4),
                        (ulong)(uint)pcVar16->cmsg_level);
          iVar5 = iVar7 + 3 + local_34e8[0];
          memcpy((void *)((long)__dest + (long)(iVar7 + 3)),local_3408,(long)local_34e8[0]);
          iVar6 = FUN_00103e30((int)pcVar16->cmsg_len,&DAT_00105c3a,local_3408,local_34e8);
          iVar7 = local_34e8[0];
          if (iVar6 == 0) {
            lVar11 = (long)iVar5;
            *(undefined4 *)((long)__dest + lVar11) = 0x4f435f20;
            *(undefined4 *)((long)__dest + lVar11 + 3) = 0x3d4d4d4f;
            memcpy((void *)((long)__dest + lVar11 + 7),local_3408,(long)local_34e8[0]);
            iVar5 = iVar7 + iVar5 + 7;
          }
          iVar6 = FUN_00103f78((int)pcVar16->cmsg_len,local_3408,local_34e8);
          iVar7 = local_34e8[0];
          if (iVar6 == 0) {
            lVar11 = (long)iVar5;
            *(undefined4 *)((long)__dest + lVar11) = 0x58455f20;
            *(undefined4 *)((long)__dest + lVar11 + 2) = 0x3d455845;
            memcpy((void *)((long)__dest + lVar11 + 6),local_3408,(long)local_34e8[0]);
            iVar5 = iVar7 + iVar5 + 6;
          }
          iVar7 = FUN_00103e30((int)pcVar16->cmsg_len,"cmdline",local_3408,local_34e8);
          if (iVar7 == 0) {
            lVar12 = (long)iVar5;
            builtin_strncpy((char *)((long)__dest + lVar12)," _CMDLIN",8);
            lVar11 = lVar12 + 10;
            pcVar1 = (char *)((long)__dest + lVar12 + 8);
            pcVar1[0] = 'E';
            pcVar1[1] = '=';
            *(undefined1 *)((long)__dest + lVar11) = 0x22;
            lVar12 = 0;
            iVar7 = 1;
            while( true ) {
              if (local_34e8[0] <= (int)lVar12) break;
              cVar3 = *(char *)((long)local_3408 + lVar12);
              if (cVar3 == '\"' || cVar3 == '\\') {
                *(undefined1 *)((long)__dest + iVar7 + lVar11) = 0x5c;
                iVar7 = iVar7 + 1;
              }
              *(char *)((long)__dest + iVar7 + lVar11) = cVar3;
              lVar12 = lVar12 + 1;
              iVar7 = iVar7 + 1;
            }
            iVar5 = iVar5 + 10 + iVar7 + 1;
            *(undefined1 *)((long)__dest + iVar7 + lVar11) = 0x22;
          }
          *(undefined1 *)((long)__dest + (long)iVar5) = 0x5d;
          *(undefined1 *)((long)__dest + (long)iVar5 + 1) = 0;
          MsgSetRawMsg(local_3510,__dest,(long)(iVar5 + 1));
          if (__dest != local_2000) {
            free(__dest);
          }
        }
        MsgSetFlowControlType(local_3510,*(undefined4 *)(param_1 + 0x18));
        MsgSetInputName(local_3510,DAT_00117a60);
        uVar15 = *(uint *)(param_1 + 0x14);
        if (*(char *)(param_1 + 0x40) != '\0') {
          uVar15 = uVar15 | 0x20;
        }
        *(uint *)(local_3510 + 0x58) = uVar15;
        if (*(char *)(param_1 + 0x49) == '\0') {
          *(uint *)(local_3510 + 0x58) = *(uint *)(local_3510 + 0x58) | 0x10;
        }
        else {
          (*DAT_001173a8)();
          local_3514 = *(int *)(local_3510 + 0x5c) - iVar8;
          msgSetPRI(local_3510,sVar2);
          MsgSetAfterPRIOffs(local_3510,iVar8);
          local_3514 = local_3514 + -1;
          local_3508 = local_3508 + 1;
          if (pcVar18 == (cmsghdr *)0x0) {
            if ((*(uint *)(param_1 + 0x14) >> 2 & 1) == 0) {
              iVar7 = (*DAT_00117628)(local_3510 + 0x124,&local_3508,&local_3514);
              if (((iVar7 != 0) &&
                  (iVar7 = (*DAT_00117630)(local_3510 + 0x124,&local_3508,&local_3514,0,0),
                  iVar7 != 0)) && (_Debug != 0)) {
                dbgprintf("we have a problem, invalid timestamp in msg!\n");
              }
            }
            else {
              iVar7 = (*DAT_00117628)(local_3408,&local_3508,&local_3514);
              if (iVar7 != 0) {
                (*DAT_00117630)(local_3408,&local_3508,&local_3514,0,0);
              }
            }
          }
          else {
            local_2000[0] = local_3508;
            iVar7 = (*DAT_00117628)(local_3408,local_2000,&local_3514);
            if ((iVar7 == 0) ||
               (iVar7 = (*DAT_00117630)(local_3408,local_2000,&local_3514,0,0), iVar7 == 0)) {
              (*DAT_00117650)(auStack_34d8,local_3508,0);
              local_3508[0xf] = 0x20;
              local_3508 = local_3508 + 0x10;
            }
          }
          for (lVar11 = 0;
              ((iVar7 = (int)lVar11, 0 < local_3514 && (*local_3508 != 0x20)) && (lVar11 != 0x1ff));
              lVar11 = lVar11 + 1) {
            local_3514 = local_3514 + -1;
            *(byte *)((long)local_2000 + lVar11) = *local_3508;
            local_3508 = local_3508 + 1;
          }
          lVar11 = (long)iVar7;
          cVar3 = *(char *)(param_1 + 0x45);
          *(undefined1 *)((long)local_2000 + lVar11) = 0;
          if ((cVar3 != '\0') && (pcVar16 != (cmsghdr *)0x0)) {
            iVar8 = snprintf((char *)local_34e8,0x10,"[%lu]:",(long)(int)pcVar16->cmsg_len);
            do {
              iVar5 = (int)lVar11;
              if (*(char *)((long)local_2000 + lVar11) == '[') goto LAB_001048bc;
              lVar11 = lVar11 + -1;
            } while ((int)lVar11 != -1);
            iVar5 = iVar7 + -1;
LAB_001048bc:
            if (iVar8 + iVar5 < 0x201) {
              memcpy((void *)((long)local_2000 + (long)iVar5),local_34e8,(long)iVar8);
              iVar7 = iVar8 + iVar5;
            }
          }
          MsgSetTAG(local_3510,local_2000,(long)iVar7);
          MsgSetMSGoffs(local_3510,*(int *)(local_3510 + 0x5c) - local_3514);
        }
        lVar11 = local_3510;
        lVar12 = *(long *)(param_1 + 8);
        if (lVar12 == 0) {
          lVar12 = (*DAT_001175c8)();
        }
        MsgSetRcvFrom(lVar11,lVar12);
        uVar9 = MsgSetRcvFromIP(local_3510,DAT_00117a68);
        uVar17 = uVar9 & 0xffffffff;
        if ((int)uVar9 == 0) {
          MsgSetRuleset(local_3510,*(undefined8 *)(param_1 + 0x50));
          ratelimitAddMsg(local_3530,0,local_3510);
          if (_GatherStats != 0) {
            pthread_mutex_lock((pthread_mutex_t *)mutCtrSubmit);
            ctrSubmit = ctrSubmit + 1;
            pthread_mutex_unlock((pthread_mutex_t *)mutCtrSubmit);
            goto LAB_00104994;
          }
          goto LAB_00104174;
        }
      }
LAB_001042b4:
      if (local_3510 != 0) {
        msgDestruct(&local_3510);
      }
      goto LAB_00104994;
    }
    if (_Debug != 0) {
      dbgprintf("imuxsock: discarding message from our own pid\n");
    }
  }
LAB_00104174:
  uVar17 = 0;
LAB_00104994:
  if (0xfff < uVar4 && __src != (byte *)0x0) {
    free(__src);
  }
  return uVar17;
}

