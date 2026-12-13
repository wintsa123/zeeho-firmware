// 功能：功能未能确认；可见对 __errno_location、fflush 的调用。
// rea decompile_all
// name: FUN_0040c880
// address: 0x40c880
// body: available
// range: 0x40c880-0x40caff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040c880(long param_1,undefined8 *param_2)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  ssize_t sVar6;
  int *piVar7;
  char *param4;
  undefined8 *__buf;
  uint uVar8;
  
  if ((DAT_0042aab0 >> 1 & 1) == 0) {
    lVar4 = *(long *)(param_1 + 0x60);
    param_2[2] = param_2 + 6;
  }
  else {
    piVar7 = __errno_location();
    iVar2 = *piVar7;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
            ,"local_socket_enqueue");
    pFVar1 = stderr;
    *piVar7 = iVar2;
    fprintf(pFVar1,"LS(%d): enqueue %d\n",*(int *)(param_1 + 0x10),*(int *)(param_2 + 1));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    lVar4 = *(long *)(param_1 + 0x60);
    *piVar7 = iVar2;
    param_2[2] = param_2 + 6;
  }
  if (lVar4 == 0) {
    __buf = param_2 + 6;
    uVar8 = *(uint *)(param_2 + 1);
    if (uVar8 != 0) {
      do {
        iVar2 = *(int *)(param_1 + 0x58);
        while (sVar6 = write(iVar2,__buf,(ulong)uVar8), sVar6 == -1) {
          piVar7 = __errno_location();
          iVar3 = *piVar7;
          if (iVar3 != 4) goto LAB_0040ca08;
        }
        iVar2 = (int)sVar6;
        if (iVar2 < 1) {
          if (iVar2 != 0) {
            piVar7 = __errno_location();
            iVar3 = *piVar7;
LAB_0040ca08:
            if (iVar3 == 0xb) {
              if (*(int *)(param_2 + 1) != 0) {
                lVar4 = *(long *)(param_1 + 0x60);
                *param_2 = 0;
                if (lVar4 != 0) goto LAB_0040c8b8;
                *(undefined8 **)(param_1 + 0x60) = param_2;
                goto LAB_0040c8c0;
              }
              break;
            }
          }
          if ((DAT_0042aab0 >> 1 & 1) != 0) {
            piVar7 = __errno_location();
            iVar2 = *piVar7;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
            fprintf(stderr,"%s::%s():",
                    "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/sockets.c"
                    ,"local_socket_enqueue");
            pFVar1 = stderr;
            *piVar7 = iVar2;
            iVar3 = *(int *)(param_1 + 0x10);
            param4 = strerror(iVar2);
            fprintf(pFVar1,"LS(%d): not ready, errno=%d: %s\n",iVar3,iVar2,param4);
            fflush(stderr);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
            *piVar7 = iVar2;
          }
          (**(code **)(param_1 + 0x80))(param_1);
          return 1;
        }
        __buf = (undefined8 *)(param_2[2] + (long)iVar2);
        uVar8 = *(int *)(param_2 + 1) - iVar2;
        *(uint *)(param_2 + 1) = uVar8;
        param_2[2] = __buf;
      } while (uVar8 != 0);
    }
    free(param_2);
    uVar5 = 0;
  }
  else {
    *param_2 = 0;
LAB_0040c8b8:
    **(undefined8 **)(param_1 + 0x68) = param_2;
LAB_0040c8c0:
    *(undefined8 **)(param_1 + 0x68) = param_2;
    FUN_004060e0(param_1 + 0x28,2);
    uVar5 = 1;
  }
  return uVar5;
}

