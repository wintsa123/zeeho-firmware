// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_0040bab0
// address: 0x40bab0
// body: available
// range: 0x40bab0-0x40c24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040bab0(ulong param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  ulong uVar6;
  void *__ptr;
  FILE *pFVar7;
  uint *puVar8;
  long lVar9;
  code *UNRECOVERED_JUMPTABLE;
  int param2;
  int param3;
  int iVar10;
  int iVar11;
  size_t __nbytes;
  long *__ptr_00;
  void *pvVar12;
  int local_4;
  
  iVar11 = (int)param_1;
  if ((DAT_0042aab0 >> 1 & 1) != 0) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"local_socket_event_func");
    pFVar7 = stderr;
    *piVar5 = iVar3;
    fprintf(pFVar7,"LS(%d): event_func(fd=%d(==%d), ev=%04x)\n",*(int *)(param_3 + 0x10),
            *(int *)(param_3 + 0x58),iVar11,param_2);
    fflush(stderr);
    uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    param_1 = (ulong)uVar2;
    *piVar5 = iVar3;
  }
  if ((param_2 >> 1 & 1) != 0) {
    __ptr_00 = *(long **)(param_3 + 0x60);
    while (__ptr_00 != (long *)0x0) {
      uVar2 = *(uint *)(__ptr_00 + 1);
      while (uVar2 != 0) {
        pvVar12 = (void *)__ptr_00[2];
        while( true ) {
          sVar4 = write(iVar11,pvVar12,(ulong)uVar2);
          iVar3 = (int)sVar4;
          if (sVar4 != -1) break;
          puVar8 = (uint *)__errno_location();
          uVar1 = *puVar8;
          if (uVar1 != 4) {
            if (uVar1 != 0xb) goto LAB_0040bc40;
            goto LAB_0040be8c;
          }
        }
        if (iVar3 < 1) {
          if (iVar3 == 0) {
LAB_0040bc40:
            if ((DAT_0042aab0 >> 1 & 1) != 0) {
              piVar5 = __errno_location();
              iVar11 = *piVar5;
              pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
              fprintf(stderr,"%s::%s():",
                      "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
                      ,"local_socket_event_func");
              pFVar7 = stderr;
              *piVar5 = iVar11;
              fprintf(pFVar7," closing after write because r=%d and errno is %d\n",iVar3,iVar11);
              fflush(stderr);
              pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
              *piVar5 = iVar11;
            }
            UNRECOVERED_JUMPTABLE = *(code **)(param_3 + 0x80);
            goto LAB_0040bccc;
          }
          puVar8 = (uint *)__errno_location();
          uVar1 = *puVar8;
          if (uVar1 == 0xb) {
LAB_0040be8c:
            return (ulong)uVar1;
          }
          if (uVar1 != 4) goto LAB_0040bc40;
          uVar2 = *(uint *)(__ptr_00 + 1);
        }
        else {
          uVar2 = (int)__ptr_00[1] - iVar3;
          *(uint *)(__ptr_00 + 1) = uVar2;
          __ptr_00[2] = __ptr_00[2] + (long)iVar3;
        }
      }
      lVar9 = *__ptr_00;
      *(long *)(param_3 + 0x60) = lVar9;
      if (lVar9 == 0) {
        *(undefined8 *)(param_3 + 0x68) = 0;
      }
      free(__ptr_00);
      __ptr_00 = *(long **)(param_3 + 0x60);
    }
    if (*(int *)(param_3 + 0x14) != 0) {
      if ((DAT_0042aab0 >> 1 & 1) != 0) {
        piVar5 = __errno_location();
        iVar11 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
                ,"local_socket_event_func");
        pFVar7 = stderr;
        *piVar5 = iVar11;
        fwrite(" closing because \'closing\' is set after write\n",1,0x2e,pFVar7);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar5 = iVar11;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(param_3 + 0x80);
LAB_0040bccc:
                    /* WARNING: Could not recover jumptable at 0x0040bcdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar6 = (*UNRECOVERED_JUMPTABLE)(param_3);
      return uVar6;
    }
    FUN_004060f0(param_3 + 0x28,2);
    param_1 = (**(code **)(*(long *)(param_3 + 0x20) + 0x78))(*(long *)(param_3 + 0x20));
  }
  if ((param_2 & 1) == 0) goto LAB_0040bb84;
  __nbytes = 0x1000;
  __ptr = (void *)FUN_004034e0(param_1);
  pvVar12 = (void *)((long)__ptr + 0x30);
  do {
    do {
      while( true ) {
        sVar4 = read(iVar11,pvVar12,__nbytes);
        iVar3 = (int)sVar4;
        if (sVar4 == -1) break;
        if ((DAT_0042aab0 >> 1 & 1) != 0) {
          piVar5 = __errno_location();
          local_4 = *piVar5;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
                  ,"local_socket_event_func");
          pFVar7 = stderr;
          *piVar5 = local_4;
          iVar10 = local_4;
          if (-1 < iVar3) {
            iVar10 = 0;
          }
          param2 = *(int *)(param_3 + 0x10);
          param3 = *(int *)(param_3 + 0x58);
LAB_0040befc:
          fprintf(pFVar7,"LS(%d): post adb_read(fd=%d,...) r=%d (errno=%d) avail=%d\n",param2,param3
                  ,iVar3,iVar10,(int)__nbytes);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
          *piVar5 = local_4;
        }
        if (iVar3 < 1) {
          if (iVar3 != 0) goto LAB_0040bdf8;
          goto LAB_0040be10;
        }
        pvVar12 = (void *)((long)pvVar12 + (long)iVar3);
        __nbytes = __nbytes - (long)iVar3;
        if (__nbytes == 0) {
LAB_0040bd6c:
          iVar11 = 0;
          goto LAB_0040be14;
        }
      }
      piVar5 = __errno_location();
      iVar10 = *piVar5;
    } while (iVar10 == 4);
    if ((DAT_0042aab0 >> 1 & 1) != 0) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
              ,"local_socket_event_func");
      pFVar7 = stderr;
      *piVar5 = iVar10;
      param2 = *(int *)(param_3 + 0x10);
      param3 = *(int *)(param_3 + 0x58);
      local_4 = iVar10;
      goto LAB_0040befc;
    }
LAB_0040bdf8:
    piVar5 = __errno_location();
    if (*piVar5 == 0xb) goto LAB_0040bd6c;
  } while (*piVar5 == 4);
LAB_0040be10:
  iVar11 = 1;
LAB_0040be14:
  if ((DAT_0042aab0 >> 1 & 1) != 0) {
    piVar5 = __errno_location();
    iVar10 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"local_socket_event_func");
    *piVar5 = iVar10;
    fprintf(stderr,"LS(%d): fd=%d post avail loop. r=%d is_eof=%d forced_eof=%d\n",
            *(int *)(param_3 + 0x10),*(int *)(param_3 + 0x58),iVar3,iVar11,*(int *)(param_3 + 0x3c))
    ;
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar10;
  }
  if ((__nbytes == 0x1000) || (lVar9 = *(long *)(param_3 + 0x20), lVar9 == 0)) {
    free(__ptr);
    param_1 = (ulong)*(uint *)(param_3 + 0x3c);
    if (*(uint *)(param_3 + 0x3c) == 0 || iVar3 != 0) goto LAB_0040bff8;
LAB_0040be64:
    iVar3 = 0;
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(lVar9 + 0x70);
    *(int *)((long)__ptr + 8) = 0x1000 - (int)__nbytes;
    iVar3 = (*UNRECOVERED_JUMPTABLE)(lVar9,__ptr);
    uVar2 = DAT_0042aab0;
    if ((DAT_0042aab0 >> 1 & 1) != 0) {
      piVar5 = __errno_location();
      iVar10 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
              ,"local_socket_event_func");
      pFVar7 = stderr;
      *piVar5 = iVar10;
      fprintf(pFVar7,"LS(%d): fd=%d post peer->enqueue(). r=%d\n",*(int *)(param_3 + 0x10),
              *(int *)(param_3 + 0x58),iVar3);
      fflush(stderr);
      uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar5 = iVar10;
    }
    param_1 = (ulong)uVar2;
    if (iVar3 < 0) {
      return param_1;
    }
    if (iVar3 == 0) {
      iVar3 = 0;
      if (*(int *)(param_3 + 0x3c) != 0) goto LAB_0040be64;
    }
    else {
      param_1 = FUN_004060f0(param_3 + 0x28,1);
    }
LAB_0040bff8:
    if (iVar11 == 0) goto LAB_0040bb84;
  }
  if ((DAT_0042aab0 >> 1 & 1) != 0) {
    piVar5 = __errno_location();
    iVar10 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"local_socket_event_func");
    pFVar7 = stderr;
    *piVar5 = iVar10;
    fprintf(pFVar7," closing because is_eof=%d r=%d s->fde.force_eof=%d\n",iVar11,iVar3,
            *(int *)(param_3 + 0x3c));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar10;
  }
  param_1 = (**(code **)(param_3 + 0x80))(param_3);
LAB_0040bb84:
  if (((param_2 >> 2 & 1) != 0) && (param_1 = (ulong)DAT_0042aab0, (DAT_0042aab0 >> 1 & 1) != 0)) {
    piVar5 = __errno_location();
    iVar11 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"local_socket_event_func");
    pFVar7 = stderr;
    *piVar5 = iVar11;
    fprintf(pFVar7,"LS(%d): FDE_ERROR (fd=%d)\n",*(int *)(param_3 + 0x10),*(int *)(param_3 + 0x58));
    fflush(stderr);
    uVar2 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    param_1 = (ulong)uVar2;
    *piVar5 = iVar11;
  }
  return param_1;
}

