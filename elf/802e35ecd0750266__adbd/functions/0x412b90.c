// 功能：在互斥锁保护下等待条件变量通知。
// rea decompile_all
// name: FUN_00412b90
// address: 0x412b90
// body: available
// range: 0x412b90-0x4130f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412b90(pthread_cond_t *param_1)

{
  pthread_cond_t *__mutex;
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  FILE *pFVar4;
  uint *puVar5;
  char *__format;
  char *pcVar6;
  ulong uVar7;
  uint uVar8;
  
  __mutex = param_1 + 1;
LAB_00412bd8:
  pthread_mutex_lock((pthread_mutex_t *)__mutex);
  iVar1 = *(int *)((long)param_1 + 0x7c);
  while (iVar1 != -1) {
    pthread_cond_wait(param_1,(pthread_mutex_t *)__mutex);
    iVar1 = *(int *)((long)param_1 + 0x7c);
  }
  pthread_mutex_unlock((pthread_mutex_t *)__mutex);
  if ((DAT_0042aab0 >> 5 & 1) == 0) goto LAB_00412c40;
LAB_00412d84:
  piVar3 = __errno_location();
  iVar1 = *piVar3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
  fprintf(stderr,"%s::%s():",
          "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
          ,"init_functionfs");
  pFVar4 = stderr;
  *piVar3 = iVar1;
  fprintf(pFVar4,"OPENING %s\n","/dev/usb-ffs/adb/ep0");
  fflush(stderr);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
  *piVar3 = iVar1;
LAB_00412c40:
  do {
    iVar1 = open64("/dev/usb-ffs/adb/ep0",2);
    if (iVar1 != -1) {
      if (iVar1 < 0) break;
      fcntl(iVar1,2,1);
      *(int *)((long)param_1 + 0x7c) = iVar1;
      do {
        sVar2 = write(iVar1,&DAT_004190c8,0x3e);
        if (sVar2 != -1) {
          if (-1 < (int)sVar2) {
            iVar1 = *(int *)((long)param_1 + 0x7c);
            goto LAB_00412cbc;
          }
          break;
        }
        piVar3 = __errno_location();
      } while (*piVar3 == 4);
      if ((DAT_0042aab0 >> 5 & 1) == 0) goto LAB_00412df8;
      puVar5 = (uint *)__errno_location();
      uVar8 = *puVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
              ,"init_functionfs");
      pFVar4 = stderr;
      __format = "[ %s: write descriptors failed: errno=%d ]\n";
      uVar7 = (ulong)uVar8;
      pcVar6 = "/dev/usb-ffs/adb/ep0";
      *puVar5 = uVar8;
      goto LAB_00412ec0;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  uVar8 = DAT_0042aab0;
  *(undefined4 *)((long)param_1 + 0x7c) = 0xffffffff;
  if ((uVar8 >> 5 & 1) != 0) {
    piVar3 = __errno_location();
    iVar1 = *piVar3;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"init_functionfs");
    pFVar4 = stderr;
    *piVar3 = iVar1;
    fprintf(pFVar4,"[ %s: cannot open control endpoint: errno=%d]\n","/dev/usb-ffs/adb/ep0",iVar1);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar3 = iVar1;
  }
  goto LAB_00412df8;
  while (piVar3 = __errno_location(), *piVar3 == 4) {
LAB_00412cbc:
    sVar2 = write(iVar1,&DAT_00419108,0x20);
    if (sVar2 != -1) {
      if (-1 < (int)sVar2) goto LAB_00412cf4;
      break;
    }
  }
  if ((DAT_0042aab0 >> 5 & 1) != 0) {
    puVar5 = (uint *)__errno_location();
    uVar8 = *puVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"init_functionfs");
    pFVar4 = stderr;
    __format = "[ %s: writing strings failed: errno=%d]\n";
    uVar7 = (ulong)uVar8;
    pcVar6 = "/dev/usb-ffs/adb/ep0";
    *puVar5 = uVar8;
    goto LAB_00412ec0;
  }
LAB_00412df8:
  iVar1 = *(int *)((long)param_1 + 0x84);
  if (0 < iVar1) goto LAB_00412e58;
  goto LAB_00412e04;
  while (piVar3 = __errno_location(), *piVar3 == 4) {
LAB_00412cf4:
    iVar1 = open64("/dev/usb-ffs/adb/ep1",2);
    if (iVar1 != -1) {
      if (-1 < iVar1) {
        fcntl(iVar1,2,1);
        *(int *)((long)param_1 + 0x80) = iVar1;
        goto LAB_00412d3c;
      }
      break;
    }
  }
  uVar8 = DAT_0042aab0;
  *(undefined4 *)((long)param_1 + 0x80) = 0xffffffff;
  if ((uVar8 >> 5 & 1) != 0) {
    puVar5 = (uint *)__errno_location();
    uVar8 = *puVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"init_functionfs");
    pFVar4 = stderr;
    pcVar6 = "/dev/usb-ffs/adb/ep1";
    __format = "[ %s: cannot open bulk-out ep: errno=%d ]\n";
    uVar7 = (ulong)uVar8;
    *puVar5 = uVar8;
    goto LAB_00412ec0;
  }
  iVar1 = *(int *)((long)param_1 + 0x84);
  if (iVar1 < 1) goto LAB_00412e1c;
LAB_00412e58:
  close(iVar1);
  *(undefined4 *)((long)param_1 + 0x84) = 0xffffffff;
  goto LAB_00412e04;
  while (piVar3 = __errno_location(), *piVar3 == 4) {
LAB_00412d3c:
    iVar1 = open64("/dev/usb-ffs/adb/ep2",2);
    if (iVar1 != -1) {
      if (-1 < iVar1) {
        fcntl(iVar1,2,1);
        *(int *)((long)param_1 + 0x84) = iVar1;
        iVar1 = *(int *)((long)param_1 + 0x7c);
        goto LAB_00412d70;
      }
      break;
    }
  }
  uVar8 = DAT_0042aab0;
  *(undefined4 *)((long)param_1 + 0x84) = 0xffffffff;
  if ((uVar8 >> 5 & 1) != 0) {
    puVar5 = (uint *)__errno_location();
    uVar8 = *puVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
            ,"init_functionfs");
    pFVar4 = stderr;
    pcVar6 = "/dev/usb-ffs/adb/ep2";
    __format = "[ %s: cannot open bulk-in ep: errno=%d ]\n";
    uVar7 = (ulong)uVar8;
    *puVar5 = uVar8;
LAB_00412ec0:
    fprintf(pFVar4,__format,pcVar6,uVar7);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *puVar5 = uVar8;
    goto LAB_00412df8;
  }
LAB_00412e04:
  if (0 < *(int *)((long)param_1 + 0x80)) {
    close(*(int *)((long)param_1 + 0x80));
    *(undefined4 *)((long)param_1 + 0x80) = 0xffffffff;
  }
LAB_00412e1c:
  iVar1 = *(int *)((long)param_1 + 0x7c);
  if (iVar1 < 1) {
LAB_00412d70:
    if (-1 < iVar1) {
      if ((DAT_0042aab0 >> 5 & 1) != 0) {
        piVar3 = __errno_location();
        iVar1 = *piVar3;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/usb_linux_client.c"
                ,"usb_ffs_open_thread");
        pFVar4 = stderr;
        *piVar3 = iVar1;
        fwrite("[ usb_thread - registering device ]\n",1,0x24,pFVar4);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar3 = iVar1;
      }
      FUN_00408660(param_1,0,0,1);
      goto LAB_00412bd8;
    }
  }
  else {
    close(iVar1);
    *(undefined4 *)((long)param_1 + 0x7c) = 0xffffffff;
  }
  usleep(1000000);
  if ((DAT_0042aab0 >> 5 & 1) != 0) goto LAB_00412d84;
  goto LAB_00412c40;
}

