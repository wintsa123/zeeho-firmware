// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_0040d40c
// address: 0x40d40c
// body: available
// range: 0x40d40c-0x40d40f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040d40c(long param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  FILE *pFVar3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  if ((DAT_0042aab0 >> 1 & 1) == 0) {
    lVar7 = *(long *)(param_1 + 0x60);
    uVar9 = *(uint *)((long)param_2 + 8);
    if (lVar7 == 0) goto LAB_0040d5f0;
LAB_0040d440:
    if (0x1000 < *(uint *)(lVar7 + 8) + uVar9) {
      if ((DAT_0042aab0 >> 1 & 1) != 0) {
        piVar6 = __errno_location();
        iVar2 = *piVar6;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
                ,"smart_socket_enqueue");
        pFVar3 = stderr;
        *piVar6 = iVar2;
        fprintf(pFVar3,"SS(%d): overflow\n",(ulong)*(uint *)(param_1 + 0x10));
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar6 = iVar2;
      }
      free(param_2);
      goto LAB_0040d7d0;
    }
    memcpy((void *)(lVar7 + 0x30 + (ulong)*(uint *)(lVar7 + 8)),(void *)((long)param_2 + 0x30),
           (ulong)uVar9);
    *(int *)(*(long *)(param_1 + 0x60) + 8) =
         *(int *)(*(long *)(param_1 + 0x60) + 8) + *(int *)((long)param_2 + 8);
    free(param_2);
    param_2 = *(void **)(param_1 + 0x60);
    uVar9 = *(uint *)((long)param_2 + 8);
  }
  else {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"smart_socket_enqueue");
    pFVar3 = stderr;
    *piVar6 = iVar2;
    fprintf(pFVar3,"SS(%d): enqueue %d\n",(ulong)*(uint *)(param_1 + 0x10),
            (ulong)*(uint *)((long)param_2 + 8));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    lVar7 = *(long *)(param_1 + 0x60);
    *piVar6 = iVar2;
    uVar9 = *(uint *)((long)param_2 + 8);
    if (lVar7 != 0) goto LAB_0040d440;
LAB_0040d5f0:
    *(void **)(param_1 + 0x60) = param_2;
    *(void **)(param_1 + 0x68) = param_2;
  }
  if (uVar9 < 4) {
    return 0;
  }
  uVar4 = FUN_0040d360((long)param_2 + 0x30,4);
  if (uVar4 - 1 < 0x400) {
    uVar1 = uVar4 + 4;
    if ((DAT_0042aab0 & 2) == 0) {
      if (uVar9 < uVar1) {
        return 0;
      }
      *(undefined1 *)((long)param_2 + (ulong)uVar1 + 0x30) = 0;
    }
    else {
      piVar6 = __errno_location();
      iVar2 = *piVar6;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
      fprintf(stderr,"%s::%s():",
              "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
              ,"smart_socket_enqueue");
      *piVar6 = iVar2;
      fprintf(stderr,"SS(%d): len is %d\n",(ulong)*(uint *)(param_1 + 0x10),(ulong)uVar4);
      fflush(stderr);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
      *piVar6 = iVar2;
      uVar9 = DAT_0042aab0;
      if (*(uint *)((long)param_2 + 8) < uVar1) {
        if ((DAT_0042aab0 >> 1 & 1) == 0) {
          return 0;
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
                ,"smart_socket_enqueue");
        pFVar3 = stderr;
        *piVar6 = iVar2;
        fprintf(pFVar3,"SS(%d): waiting for %d more bytes\n",(ulong)*(uint *)(param_1 + 0x10),
                (ulong)((uVar4 - *(int *)((long)param_2 + 8)) + 4));
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar6 = iVar2;
        return 0;
      }
      *(undefined1 *)((long)param_2 + (ulong)uVar1 + 0x30) = 0;
      if ((uVar9 >> 1 & 1) != 0) {
        piVar6 = __errno_location();
        iVar2 = *piVar6;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
                ,"smart_socket_enqueue");
        pFVar3 = stderr;
        *piVar6 = iVar2;
        fprintf(pFVar3,"SS(%d): \'%s\'\n",(ulong)*(uint *)(param_1 + 0x10),(long)param_2 + 0x34);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar6 = iVar2;
      }
    }
    lVar7 = *(long *)(param_1 + 0x90);
    if (lVar7 == 0) {
      lVar7 = FUN_00408250(0xffffffff,2);
      *(long *)(param_1 + 0x90) = lVar7;
      if (lVar7 == 0) {
        FUN_0040cb00(*(undefined4 *)(*(long *)(param_1 + 0x20) + 0x58),"unknown failure");
        goto LAB_0040d7d0;
      }
    }
    lVar5 = *(long *)(param_1 + 0x20);
    if (*(int *)(lVar7 + 0x70) != 0) {
      *(undefined8 *)(lVar5 + 0x20) = 0;
      *(code **)(lVar5 + 0x78) = FUN_0040c800;
      lVar8 = *(long *)(param_1 + 0x20);
      *(code **)(lVar5 + 0x80) = FUN_0040cb80;
      *(long *)(lVar8 + 0x90) = lVar7;
      FUN_0040d1c0(lVar8,(long)param_2 + 0x34);
      *(undefined8 *)(param_1 + 0x20) = 0;
      (**(code **)(param_1 + 0x80))(param_1);
      return 1;
    }
    FUN_0040cb00(*(undefined4 *)(lVar5 + 0x58),"device offline (x)");
  }
  else if ((DAT_0042aab0 & 2) != 0) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"smart_socket_enqueue");
    pFVar3 = stderr;
    *piVar6 = iVar2;
    fprintf(pFVar3,"SS(%d): bad size (%d)\n",(ulong)*(uint *)(param_1 + 0x10),(ulong)uVar4);
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar6 = iVar2;
  }
LAB_0040d7d0:
  (**(code **)(param_1 + 0x80))(param_1);
  return 0xffffffff;
}

