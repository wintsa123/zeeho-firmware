// 功能：功能未能确认；可见对 __errno_location、fwrite 的调用。
// rea decompile_all
// name: FUN_004095f0
// address: 0x4095f0
// body: available
// range: 0x4095f0-0x409e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004095f0(void *param_1)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  ssize_t sVar6;
  int *piVar7;
  char *pcVar8;
  char local_220 [32];
  pthread_t local_200 [32];
  pthread_attr_t apStack_100 [4];
  
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar7 = __errno_location();
    iVar3 = *piVar7;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport_local.c"
            ,"qemu_socket_thread");
    pFVar2 = stderr;
    *piVar7 = iVar3;
    fwrite("transport: qemu_socket_thread() starting\n",1,0x29,pFVar2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar7 = iVar3;
  }
  snprintf(local_220,0x20,"qemud:adb:%d",(int)param_1);
  if (local_220[0] == '\0') {
    piVar7 = __errno_location();
    *piVar7 = 0x16;
  }
  else {
    snprintf(apStack_100[0].__size,0x100,"pipe:%s",local_220);
    do {
      iVar3 = open64("/dev/qemu_pipe",2);
      if (iVar3 != -1) {
        if (-1 < iVar3) {
          fcntl(iVar3,2,1);
          sVar5 = strlen(apStack_100[0].__size);
          iVar1 = (int)sVar5 + 1;
          goto LAB_004096c8;
        }
        break;
      }
      piVar7 = __errno_location();
    } while (*piVar7 == 4);
    if ((DAT_0042aab0 >> 3 & 1) == 0) goto LAB_0040982c;
    piVar7 = __errno_location();
    iVar3 = *piVar7;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/qemu_pipe.h"
            ,"qemu_pipe_open");
    pFVar2 = stderr;
    *piVar7 = iVar3;
    pcVar8 = strerror(iVar3);
    fprintf(pFVar2,"%s: Could not open /dev/qemu_pipe: %s","qemu_pipe_open",pcVar8);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar7 = iVar3;
  }
  goto LAB_004097b0;
LAB_00409924:
  piVar7 = __errno_location();
  if (*piVar7 != 4) {
LAB_00409ce0:
    if ((DAT_0042aab0 >> 3 & 1) == 0) {
      return 0;
    }
    piVar7 = __errno_location();
    iVar3 = *piVar7;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport_local.c"
            ,"qemu_socket_thread");
    pFVar2 = stderr;
    *piVar7 = iVar3;
    fprintf(pFVar2,"Unable to send the \'%s\' request to ADB service.\n","accept");
LAB_00409d44:
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar7 = iVar3;
    return 0;
  }
  goto LAB_00409934;
  while (piVar7 = __errno_location(), *piVar7 == 4) {
LAB_00409cc4:
    sVar6 = write(iVar3,"start",5);
    if (sVar6 != -1) break;
  }
LAB_004099a8:
  if (local_220[0] != '\0') {
    snprintf(apStack_100[0].__size,0x100,"pipe:%s",local_220);
    while (iVar3 = open64("/dev/qemu_pipe",2), iVar3 == -1) {
      piVar7 = __errno_location();
      if (*piVar7 != 4) goto LAB_00409ae4;
    }
    if (iVar3 < 0) {
LAB_00409ae4:
      if ((DAT_0042aab0 >> 3 & 1) == 0) {
        return 0;
      }
      piVar7 = __errno_location();
      iVar3 = *piVar7;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/qemu_pipe.h"
              ,"qemu_pipe_open");
      pFVar2 = stderr;
      *piVar7 = iVar3;
      pcVar8 = strerror(iVar3);
      fprintf(pFVar2,"%s: Could not open /dev/qemu_pipe: %s","qemu_pipe_open",pcVar8);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar7 = iVar3;
      goto LAB_00409a78;
    }
    fcntl(iVar3,2,1);
    sVar5 = strlen(apStack_100[0].__size);
    iVar1 = (int)sVar5 + 1;
    do {
      sVar6 = write(iVar3,apStack_100,(long)iVar1);
      iVar4 = (int)sVar6;
      if ((sVar6 != -1) && (iVar4 != -1)) break;
      piVar7 = __errno_location();
    } while (*piVar7 == 4);
    if (iVar1 == iVar4) goto LAB_00409934;
    if ((DAT_0042aab0 >> 3 & 1) != 0) {
      piVar7 = __errno_location();
      iVar3 = *piVar7;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/qemu_pipe.h"
              ,"qemu_pipe_open");
      pFVar2 = stderr;
      *piVar7 = iVar3;
      pcVar8 = strerror(iVar3);
      fprintf(pFVar2,"%s: Could not connect to %s pipe service: %s","qemu_pipe_open",local_220,
              pcVar8);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar7 = iVar3;
    }
    if (iVar4 == 0) {
      piVar7 = __errno_location();
      *piVar7 = 0x68;
      goto LAB_00409a78;
    }
    if (iVar4 < 1) goto LAB_00409a78;
  }
  piVar7 = __errno_location();
  *piVar7 = 0x16;
LAB_00409a78:
  if ((DAT_0042aab0 >> 3 & 1) == 0) {
    return 0;
  }
  piVar7 = __errno_location();
  iVar3 = *piVar7;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
  fprintf(stderr,"%s::%s():",
          "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport_local.c"
          ,"qemu_socket_thread");
  pFVar2 = stderr;
  *piVar7 = iVar3;
  fwrite("adb service become unavailable.\n",1,0x20,pFVar2);
  goto LAB_00409d44;
  while (piVar7 = __errno_location(), *piVar7 == 4) {
LAB_004096c8:
    sVar6 = write(iVar3,apStack_100,(long)iVar1);
    iVar4 = (int)sVar6;
    if ((sVar6 != -1) && (iVar4 != -1)) break;
  }
  if (iVar1 == iVar4) {
LAB_00409934:
    sVar6 = write(iVar3,"accept",6);
    if (sVar6 == -1) goto LAB_00409924;
    if ((int)sVar6 == 6) {
      do {
        sVar6 = read(iVar3,local_200,0x100);
        if (sVar6 != -1) {
          if (((int)sVar6 == 2) && ((short)local_200[0] == 0x6b6f)) {
            FUN_00408510(iVar3,&DAT_00417160,(int)param_1,1);
            goto LAB_00409cc4;
          }
          break;
        }
        piVar7 = __errno_location();
      } while (*piVar7 == 4);
      if ((DAT_0042aab0 >> 3 & 1) != 0) {
        piVar7 = __errno_location();
        iVar1 = *piVar7;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport_local.c"
                ,"qemu_socket_thread");
        pFVar2 = stderr;
        *piVar7 = iVar1;
        fwrite("Accepting ADB host connection has failed.\n",1,0x2a,pFVar2);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar7 = iVar1;
      }
      close(iVar3);
      goto LAB_004099a8;
    }
    goto LAB_00409ce0;
  }
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar7 = __errno_location();
    iVar3 = *piVar7;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/qemu_pipe.h"
            ,"qemu_pipe_open");
    pFVar2 = stderr;
    *piVar7 = iVar3;
    pcVar8 = strerror(iVar3);
    fprintf(pFVar2,"%s: Could not connect to %s pipe service: %s","qemu_pipe_open",local_220,pcVar8)
    ;
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar7 = iVar3;
  }
  if (iVar4 == 0) {
    piVar7 = __errno_location();
    *piVar7 = 0x68;
  }
  else if (0 < iVar4) {
    piVar7 = __errno_location();
    *piVar7 = 0x16;
  }
LAB_004097b0:
  if ((DAT_0042aab0 >> 3 & 1) != 0) {
    piVar7 = __errno_location();
    iVar3 = *piVar7;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/transport_local.c"
            ,"qemu_socket_thread");
    pFVar2 = stderr;
    *piVar7 = iVar3;
    fwrite("adb service is not available. Falling back to TCP socket.\n",1,0x3a,pFVar2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar7 = iVar3;
  }
LAB_0040982c:
  pthread_attr_init(apStack_100);
  pthread_attr_setdetachstate(apStack_100,1);
  pthread_create(local_200,apStack_100,FUN_00408f40,param_1);
  return 0;
}

