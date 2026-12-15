// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_0040ff90
// address: 0x40ff90
// body: available
// range: 0x40ff90-0x4109d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040ff90(int param_1,uint param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ssize_t sVar5;
  int *piVar6;
  char *pcVar7;
  char *__format;
  ulong uVar8;
  long *plVar9;
  void *__buf;
  size_t __n;
  FILE *pFVar10;
  undefined1 local_61;
  iovec local_60;
  undefined8 uStack_50;
  undefined8 local_48;
  int local_40;
  msghdr local_38;
  
  if ((param_2 & 1) == 0) {
LAB_00410170:
    if ((param_2 >> 1 & 1) == 0) {
      return;
    }
    if ((DAT_0042aab0 >> 8 & 1) != 0) {
      piVar6 = __errno_location();
      iVar3 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
              ,"jdwp_process_event");
      pFVar10 = stderr;
      *piVar6 = iVar3;
      fprintf(pFVar10,"trying to write to JDWP pid controli (count=%d first=%d) %d\n",
              (int)param_3[2],(int)param_3[7],(int)param_3[5]);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar6 = iVar3;
    }
    if ((int)param_3[7] < 1) {
      return;
    }
    local_60.iov_base = &local_61;
    local_61 = 0x21;
    local_38.msg_iov = &local_60;
    local_60.iov_len = 1;
    uStack_50 = 0x14;
    local_38.msg_control = &uStack_50;
    local_38.msg_controllen = 0x14;
    iVar3 = (int)param_3[5];
    local_48 = 0x100000001;
    local_38.msg_name = (void *)0x0;
    local_38.msg_namelen = 0;
    local_38.msg_iovlen = 1;
    local_38.msg_flags = 0;
    local_40 = iVar3;
    uVar2 = fcntl(*(int *)((long)param_3 + 0x14),3,0);
    if (uVar2 == 0xffffffff) {
      if ((DAT_0042aab0 >> 8 & 1) != 0) {
        piVar6 = __errno_location();
        iVar3 = *piVar6;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                ,"jdwp_process_event");
        pFVar10 = stderr;
        *piVar6 = iVar3;
        uVar2 = *(uint *)(param_3 + 2);
        pcVar7 = strerror(iVar3);
        uVar8 = (ulong)uVar2;
        __format = "failed to get cntl flags for socket %d: %s\n";
        goto LAB_00410388;
      }
    }
    else {
      iVar4 = fcntl(*(int *)((long)param_3 + 0x14),4,(ulong)(uVar2 & 0xfffff7ff));
      if (iVar4 == -1) {
        if ((DAT_0042aab0 >> 8 & 1) != 0) {
          piVar6 = __errno_location();
          iVar3 = *piVar6;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                  ,"jdwp_process_event");
          pFVar10 = stderr;
          *piVar6 = iVar3;
          uVar2 = *(uint *)(param_3 + 2);
          pcVar7 = strerror(iVar3);
          uVar8 = (ulong)uVar2;
          __format = "failed to remove O_NONBLOCK flag for socket %d: %s\n";
          goto LAB_00410388;
        }
      }
      else {
        do {
          sVar5 = sendmsg(*(int *)((long)param_3 + 0x14),&local_38,0);
          if (-1 < (int)sVar5) {
            close(iVar3);
            if ((DAT_0042aab0 >> 8 & 1) != 0) {
              piVar6 = __errno_location();
              iVar4 = *piVar6;
              pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
              fprintf(stderr,"%s::%s():",
                      "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                      ,"jdwp_process_event");
              pFVar10 = stderr;
              *piVar6 = iVar4;
              fprintf(pFVar10,"sent file descriptor %d to JDWP process %d\n",iVar3,(int)param_3[2]);
              fflush(stderr);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
              *piVar6 = iVar4;
            }
            iVar3 = (int)param_3[7];
            if (((1 < iVar3) &&
                (*(undefined4 *)(param_3 + 5) = *(undefined4 *)((long)param_3 + 0x2c), iVar3 != 2))
               && (*(int *)((long)param_3 + 0x2c) = (int)param_3[6], iVar3 != 3)) {
              *(undefined4 *)(param_3 + 6) = *(undefined4 *)((long)param_3 + 0x34);
            }
            iVar3 = fcntl(*(int *)((long)param_3 + 0x14),4,(ulong)uVar2);
            if (iVar3 != -1) {
              iVar3 = (int)param_3[7] + -1;
              *(int *)(param_3 + 7) = iVar3;
              if (iVar3 == 0) {
                FUN_004060f0(param_3[3],2);
                return;
              }
              return;
            }
            if ((DAT_0042aab0 >> 8 & 1) == 0) goto LAB_004103b0;
            piVar6 = __errno_location();
            iVar3 = *piVar6;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
            fprintf(stderr,"%s::%s():",
                    "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                    ,"jdwp_process_event");
            pFVar10 = stderr;
            *piVar6 = iVar3;
            uVar2 = *(uint *)(param_3 + 2);
            pcVar7 = strerror(iVar3);
            uVar8 = (ulong)uVar2;
            __format = "failed to set O_NONBLOCK flag for socket %d: %s\n";
            goto LAB_00410388;
          }
          piVar6 = __errno_location();
          iVar4 = *piVar6;
        } while (iVar4 == 4);
        if ((DAT_0042aab0 >> 8 & 1) != 0) {
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                  ,"jdwp_process_event");
          pFVar10 = stderr;
          *piVar6 = iVar4;
          lVar1 = param_3[2];
          pcVar7 = strerror(iVar4);
          fprintf(pFVar10,"sending new file descriptor to JDWP %d failed: %s\n",(int)lVar1,pcVar7);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
          *piVar6 = iVar4;
        }
      }
    }
  }
  else if ((int)param_3[2] < 0) {
    iVar3 = 4 - *(int *)((long)param_3 + 0x24);
    __buf = (void *)((long)param_3 + (long)*(int *)((long)param_3 + 0x24) + 0x20);
    __n = (size_t)iVar3;
    if (iVar3 < 1) {
LAB_004102e0:
      local_38.msg_name._0_5_ = (uint5)*(uint *)(param_3 + 4);
      iVar3 = sscanf((char *)&local_38,"%04x",param_3 + 2);
      if (iVar3 == 1) {
        uVar2 = DAT_0042aab0;
        if ((DAT_0042aab0 >> 8 & 1) != 0) {
          piVar6 = __errno_location();
          iVar3 = *piVar6;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                  ,"jdwp_process_event");
          pFVar10 = stderr;
          *piVar6 = iVar3;
          fprintf(pFVar10,"Adding pid %d to jdwp process list\n",(int)param_3[2]);
          fflush(stderr);
          uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
          *piVar6 = iVar3;
        }
        FUN_0040fec0(uVar2);
        goto LAB_00410170;
      }
      if ((DAT_0042aab0 >> 8 & 1) != 0) {
        piVar6 = __errno_location();
        iVar3 = *piVar6;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                ,"jdwp_process_event");
        pFVar10 = stderr;
        *piVar6 = iVar3;
        fprintf(pFVar10,"could not decode JDWP %p PID number: \'%s\'\n",param_3,(char *)&local_38);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar6 = iVar3;
      }
    }
    else {
      do {
        while( true ) {
          sVar5 = recv(param_1,__buf,__n,0);
          iVar4 = (int)sVar5;
          if (iVar4 < 0) break;
          iVar3 = iVar3 - iVar4;
          if (iVar4 == 0) {
            if ((DAT_0042aab0 >> 8 & 1) != 0) {
              piVar6 = __errno_location();
              iVar3 = *piVar6;
              pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
              fprintf(stderr,"%s::%s():",
                      "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                      ,"jdwp_process_event");
              pFVar10 = stderr;
              *piVar6 = iVar3;
              fwrite("weird end-of-stream from unknown JDWP process\n",1,0x2e,pFVar10);
              fflush(stderr);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
              *piVar6 = iVar3;
            }
            goto LAB_004103b0;
          }
          __buf = (void *)((long)__buf + (long)iVar4);
          __n = (size_t)iVar3;
          *(int *)((long)param_3 + 0x24) = *(int *)((long)param_3 + 0x24) + iVar4;
          if (iVar3 < 1) goto LAB_004102e0;
        }
        piVar6 = __errno_location();
        iVar4 = *piVar6;
      } while (iVar4 == 4);
      if (iVar4 == 0xb) {
        return;
      }
      if ((DAT_0042aab0 >> 8 & 1) != 0) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                ,"jdwp_process_event");
        pFVar10 = stderr;
        *piVar6 = iVar4;
        pcVar7 = strerror(iVar4);
        fprintf(pFVar10,"weird unknown JDWP process failure: %s\n",pcVar7);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar6 = iVar4;
      }
    }
  }
  else {
LAB_0040ffd8:
    do {
      sVar5 = recv(param_1,&local_38,0x20,0);
      iVar3 = (int)sVar5;
      while (0 < iVar3) {
        if ((DAT_0042aab0 >> 8 & 1) == 0) goto LAB_0040ffd8;
        piVar6 = __errno_location();
        iVar3 = *piVar6;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
                ,"jdwp_process_event");
        pFVar10 = stderr;
        *piVar6 = iVar3;
        fprintf(pFVar10,"ignoring unexpected JDWP %d control socket activity (%d bytes)\n",
                (int)param_3[2],(int)sVar5);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar6 = iVar3;
        sVar5 = recv(param_1,&local_38,0x20,0);
        iVar3 = (int)sVar5;
      }
      if (iVar3 == 0) goto LAB_004100ac;
      piVar6 = __errno_location();
    } while (*piVar6 == 4);
    if (*piVar6 == 0xb) {
      return;
    }
LAB_004100ac:
    if ((DAT_0042aab0 >> 8 & 1) == 0) goto LAB_004100c4;
    piVar6 = __errno_location();
    iVar3 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
            ,"jdwp_process_event");
    pFVar10 = stderr;
    *piVar6 = iVar3;
    uVar2 = *(uint *)(param_3 + 2);
    pcVar7 = strerror(iVar3);
    uVar8 = (ulong)uVar2;
    __format = "terminating JDWP %d connection: %s\n";
LAB_00410388:
    fprintf(pFVar10,__format,uVar8,pcVar7);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar6 = iVar3;
  }
LAB_004103b0:
  if ((-1 < (int)param_3[2]) && ((DAT_0042aab0 >> 8 & 1) != 0)) {
    piVar6 = __errno_location();
    iVar3 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/jdwp_service.c"
            ,"jdwp_process_event");
    pFVar10 = stderr;
    *piVar6 = iVar3;
    fprintf(pFVar10,"remove pid %d to jdwp process list\n",(int)param_3[2]);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar6 = iVar3;
  }
LAB_004100c4:
  plVar9 = (long *)param_3[1];
  iVar3 = *(int *)((long)param_3 + 0x14);
  *plVar9 = *param_3;
  *(long **)(*param_3 + 8) = plVar9;
  if (-1 < iVar3) {
    shutdown(iVar3,2);
    close(*(int *)((long)param_3 + 0x14));
    *(undefined4 *)((long)param_3 + 0x14) = 0xffffffff;
  }
  if (param_3[3] != 0) {
    FUN_00405e70();
    param_3[3] = 0;
  }
  *(undefined4 *)(param_3 + 2) = 0xffffffff;
  if (0 < (int)param_3[7]) {
    iVar3 = 0;
    plVar9 = param_3 + 5;
    do {
      iVar3 = iVar3 + 1;
      close((int)*plVar9);
      plVar9 = (long *)((long)plVar9 + 4);
    } while (iVar3 < (int)param_3[7]);
  }
  free(param_3);
  FUN_0040fec0();
  return;
}

