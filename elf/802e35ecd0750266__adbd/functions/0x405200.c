// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_00405200
// address: 0x405200
// body: available
// range: 0x405200-0x40578b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x405730 to 0x4022c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00405200(int param_1,char *param_2)

{
  long lVar1;
  FILE *pFVar2;
  char cVar3;
  int iVar4;
  __pid_t param2;
  __pid_t *__arg;
  int *piVar5;
  char *pcVar6;
  undefined8 *puVar7;
  char **__argv;
  char *pcVar8;
  char *local_d0;
  pthread_attr_t *local_c8;
  char *pcStack_c0;
  char *local_b8 [3];
  int local_50;
  uint local_4c;
  pthread_t pStack_48;
  pthread_attr_t pStack_40;
  
  pcVar8 = "restore";
  if (param_1 == 0) {
    pcVar8 = "backup";
  }
  if ((DAT_0042aab0 & 1) != 0) {
    piVar5 = __errno_location();
    iVar4 = *piVar5;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/backup_service.c"
            ,"backup_service");
    pFVar2 = stderr;
    *piVar5 = iVar4;
    fprintf(pFVar2,"backup_service(%s, %s)\n",pcVar8,param_2);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar5 = iVar4;
  }
  iVar4 = socketpair(1,1,0,&local_50);
  if (iVar4 < 0) {
    if ((DAT_0042aab0 & 1) != 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/backup_service.c"
              ,"backup_service");
      pFVar2 = stderr;
      *piVar5 = iVar4;
      fwrite("can\'t create backup/restore socketpair\n",1,0x27,pFVar2);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar5 = iVar4;
    }
    fwrite("unable to create backup/restore socketpair\n",1,0x2b,stderr);
    local_50 = -1;
  }
  else {
    if ((DAT_0042aab0 & 1) != 0) {
      piVar5 = __errno_location();
      iVar4 = *piVar5;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/backup_service.c"
              ,"backup_service");
      pFVar2 = stderr;
      *piVar5 = iVar4;
      fprintf(pFVar2,"Backup/restore socket pair: (send=%d, receive=%d)\n",local_4c,local_50);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar5 = iVar4;
    }
    fcntl(local_50,2,1);
    param2 = fork();
    if (param2 < 0) {
      if ((DAT_0042aab0 & 1) != 0) {
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/backup_service.c"
                ,"backup_service");
        pFVar2 = stderr;
        *piVar5 = iVar4;
        fprintf(pFVar2,"can\'t fork for %s\n",pcVar8);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar5 = iVar4;
      }
      fprintf(stderr,"unable to fork for %s\n",pcVar8);
      close(local_50);
      close(local_4c);
      local_50 = -1;
    }
    else {
      if (param2 == 0) {
        if (param_2 == (char *)0x0) {
          local_d0 = "bu";
          snprintf(pStack_40.__size,0x10,"%d",(ulong)local_4c);
          iVar4 = 3;
          __argv = &local_d0;
          local_c8 = &pStack_40;
          pcStack_c0 = pcVar8;
        }
        else {
          cVar3 = *param_2;
          if (cVar3 == '\0') {
            iVar4 = 3;
          }
          else {
            iVar4 = 3;
            pcVar6 = param_2;
            do {
              iVar4 = iVar4 + 1;
              if (cVar3 == ':') {
LAB_00405740:
                pcVar6 = pcVar6 + 1;
                if (pcVar6 == (char *)0x0) break;
              }
              else {
                do {
                  pcVar6 = pcVar6 + 1;
                  cVar3 = *pcVar6;
                } while (cVar3 != ':' && cVar3 != '\0');
                if (cVar3 == ':') goto LAB_00405740;
              }
              cVar3 = *pcVar6;
            } while (cVar3 != '\0');
          }
          lVar1 = -((long)iVar4 * 8 + 0x1fU & 0xfffffffffffffff0);
          *(undefined **)((long)local_b8 + lVar1 + 0x18) = &DAT_004161b0;
          snprintf(pStack_40.__size,0x10,"%d",(ulong)local_4c);
          *(char **)((long)local_b8 + lVar1 + 0x20) = pStack_40.__size;
          *(char **)((long)local_b8 + lVar1 + 0x28) = pcVar8;
          cVar3 = *param_2;
          iVar4 = 3;
          __argv = (char **)((long)local_b8 + lVar1 + 0x18);
          if (cVar3 != '\0') {
            puVar7 = (undefined8 *)((long)local_b8 + lVar1 + 0x30);
            iVar4 = 3;
            do {
              *puVar7 = param_2;
              iVar4 = iVar4 + 1;
              pcVar8 = param_2;
              if (cVar3 == ':') {
LAB_00405734:
                param_2 = pcVar8 + 1;
                *pcVar8 = '\0';
                __argv = (char **)((long)local_b8 + lVar1 + 0x18);
                if (param_2 == (char *)0x0) break;
              }
              else {
                do {
                  param_2 = param_2 + 1;
                  cVar3 = *param_2;
                } while (cVar3 != ':' && cVar3 != '\0');
                pcVar8 = param_2;
                if (cVar3 == ':') goto LAB_00405734;
              }
              cVar3 = *param_2;
              puVar7 = puVar7 + 1;
              __argv = (char **)((long)local_b8 + lVar1 + 0x18);
            } while (cVar3 != '\0');
          }
        }
        __argv[iVar4] = (char *)0x0;
        close(local_50);
        execvp("/system/bin/bu",__argv);
        fwrite("Unable to exec \'bu\', bailing\n",1,0x1d,stderr);
                    /* WARNING: Subroutine does not return */
        exit(-1);
      }
      if ((DAT_0042aab0 & 1) != 0) {
        piVar5 = __errno_location();
        iVar4 = *piVar5;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/backup_service.c"
                ,"backup_service");
        pFVar2 = stderr;
        *piVar5 = iVar4;
        fprintf(pFVar2,"fork() returned pid %d\n",param2);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar5 = iVar4;
      }
      close(local_4c);
      __arg = malloc(8);
      *__arg = param2;
      __arg[1] = local_50;
      pthread_attr_init(&pStack_40);
      pthread_attr_setdetachstate(&pStack_40,1);
      iVar4 = pthread_create(&pStack_48,&pStack_40,FUN_004051c0,__arg);
      if (iVar4 != 0) {
        close(local_50);
        free(__arg);
        if ((DAT_0042aab0 & 1) == 0) {
          local_50 = -1;
        }
        else {
          piVar5 = __errno_location();
          iVar4 = *piVar5;
          pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
          fprintf(stderr,"%s::%s():",
                  "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/backup_service.c"
                  ,"backup_service");
          pFVar2 = stderr;
          *piVar5 = iVar4;
          fwrite("Unable to create child harvester\n",1,0x21,pFVar2);
          fflush(stderr);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
          local_50 = -1;
          *piVar5 = iVar4;
        }
      }
    }
  }
  return local_50;
}

