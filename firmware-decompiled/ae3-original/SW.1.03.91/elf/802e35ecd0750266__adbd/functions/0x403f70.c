// 功能：功能未能确认；可见对 __errno_location、fwrite 的调用。
// rea decompile_all
// name: FUN_00403f70
// address: 0x403f70
// body: available
// range: 0x403f70-0x4045cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403ff8 to 0x402720 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x404238 to 0x403850 FUN_00403850 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40433c to 0x407ff0 FUN_00407ff0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x404350 to 0x403520 FUN_00403520 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403f70(void *param_1,long param_2)

{
  undefined4 uVar1;
  FILE *pFVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  void *__ptr;
  ulong uVar8;
  code *pcVar9;
  
  if ((DAT_0042aab0 & 1) == 0) {
    uVar4 = *(uint *)((long)param_1 + 0x18);
    if (uVar4 != 0x48545541) goto LAB_00403fa8;
LAB_004040fc:
    uVar4 = DAT_0042aab0;
    iVar3 = *(int *)((long)param_1 + 0x1c);
    if (iVar3 == 1) {
      *(undefined8 *)(param_2 + 0xe0) = 0;
      if ((uVar4 & 1) != 0) {
        piVar7 = __errno_location();
        iVar3 = *piVar7;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
                ,"send_auth_publickey");
        pFVar2 = stderr;
        *piVar7 = iVar3;
        fwrite("Calling send_auth_publickey\n",1,0x1c,pFVar2);
        fflush(stderr);
        uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar7 = iVar3;
      }
      __ptr = (void *)FUN_004034e0(uVar4);
      if ((DAT_0042aab0 & 1) != 0) {
        piVar7 = __errno_location();
        iVar3 = *piVar7;
        pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
        fprintf(stderr,"%s::%s():",
                "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
                ,"send_auth_publickey");
        pFVar2 = stderr;
        *piVar7 = iVar3;
        fwrite("Failed to get user public key\n",1,0x1e,pFVar2);
        fflush(stderr);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
        *piVar7 = iVar3;
      }
      free(__ptr);
      goto LAB_00403fe8;
    }
    if (iVar3 != 2) {
      if (iVar3 == 3) {
        FUN_0040ae40((long)param_1 + 0x30,*(undefined4 *)((long)param_1 + 0x24),param_2);
      }
      goto LAB_00403fe8;
    }
    iVar3 = FUN_0040ada0(param_2 + 0xe8,(long)param_1 + 0x30,*(undefined4 *)((long)param_1 + 0x24));
    if (iVar3 != 0) {
      FUN_00403940(param_2);
      FUN_00403520(param_2);
      *(undefined4 *)(param_2 + 0x130) = 0;
      goto LAB_00403fe8;
    }
    uVar4 = *(uint *)(param_2 + 0x130);
    *(uint *)(param_2 + 0x130) = uVar4 + 1;
    if (10 < uVar4) {
      usleep(1000000);
    }
LAB_00404450:
    FUN_004036a0(param_2);
  }
  else {
    piVar7 = __errno_location();
    iVar3 = *piVar7;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
    fprintf(stderr,"%s::%s():",
            "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
            ,"handle_packet");
    pFVar2 = stderr;
    *piVar7 = iVar3;
    fprintf(pFVar2,"handle_packet() %c%c%c%c\n",*(uchar *)((long)param_1 + 0x18),
            *(uchar *)((long)param_1 + 0x19),*(uchar *)((long)param_1 + 0x1a),
            *(uchar *)((long)param_1 + 0x1b));
    fflush(stderr);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
    *piVar7 = iVar3;
    uVar4 = *(uint *)((long)param_1 + 0x18);
    if (uVar4 == 0x48545541) goto LAB_004040fc;
LAB_00403fa8:
    if (uVar4 < 0x48545541) {
      if (uVar4 == 0x45534c43) {
        if ((*(int *)(param_2 + 0x74) != 0) &&
           (lVar5 = FUN_0040cbd0(*(undefined4 *)((long)param_1 + 0x20)), lVar5 != 0)) {
          (**(code **)(lVar5 + 0x80))();
        }
        goto LAB_00403fe8;
      }
      if (uVar4 == 0x45545257) {
        if ((*(int *)(param_2 + 0x74) != 0) &&
           (lVar5 = FUN_0040cbd0(*(undefined4 *)((long)param_1 + 0x20)), lVar5 != 0)) {
          pcVar9 = *(code **)(lVar5 + 0x70);
          *(undefined4 *)((long)param_1 + 8) = *(undefined4 *)((long)param_1 + 0x24);
          uVar1 = *(undefined4 *)((long)param_1 + 0x1c);
          iVar3 = (*pcVar9)(lVar5,param_1);
          if (iVar3 != 0) {
            return;
          }
          if ((DAT_0042aab0 & 1) != 0) {
            piVar7 = __errno_location();
            iVar3 = *piVar7;
            pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
            fprintf(stderr,"%s::%s():",
                    "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
                    ,"handle_packet");
            pFVar2 = stderr;
            *piVar7 = iVar3;
            fwrite("Enqueue the socket\n",1,0x13,pFVar2);
            fflush(stderr);
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
            *piVar7 = iVar3;
          }
          FUN_00403850(*(undefined4 *)(lVar5 + 0x10),uVar1,param_2);
          return;
        }
        goto LAB_00403fe8;
      }
      if (uVar4 == 0x434e5953) {
        if (*(int *)((long)param_1 + 0x1c) == 0) {
          *(undefined4 *)(param_2 + 0x70) = 0;
          FUN_00403a00(param_2);
          FUN_00407ff0(param_1,param_2);
          return;
        }
        FUN_00407ff0(param_1,param_2);
        if (DAT_0042a738 == 0) {
          return;
        }
        FUN_00403520(param_2);
        return;
      }
    }
    else {
      if (uVar4 == 0x4e584e43) {
        if (*(int *)(param_2 + 0x70) != 0) {
          *(undefined4 *)(param_2 + 0x70) = 0;
          FUN_00403a00(param_2);
        }
        FUN_00403af0((long)param_1 + 0x30,param_2);
        if ((DAT_0042a738 != 0) || (DAT_0042a73c == 0)) {
          FUN_00403940(param_2);
          if (DAT_0042a738 == 0) {
            FUN_00403520(param_2);
          }
          goto LAB_00403fe8;
        }
        goto LAB_00404450;
      }
      if (uVar4 == 0x59414b4f) {
        if ((*(int *)(param_2 + 0x74) != 0) &&
           (lVar5 = FUN_0040cbd0(*(undefined4 *)((long)param_1 + 0x20)), lVar5 != 0)) {
          if (*(long *)(lVar5 + 0x20) == 0) {
            lVar6 = FUN_0040d0a0(*(undefined4 *)((long)param_1 + 0x1c),param_2);
            *(long *)(lVar5 + 0x20) = lVar6;
            *(long *)(lVar6 + 0x20) = lVar5;
          }
          (**(code **)(lVar5 + 0x78))(lVar5);
        }
        goto LAB_00403fe8;
      }
      if (uVar4 == 0x4e45504f) {
        if (*(int *)(param_2 + 0x74) != 0) {
          uVar8 = (ulong)(*(int *)((long)param_1 + 0x24) - 1);
          if (*(int *)((long)param_1 + 0x24) == 0) {
            uVar8 = 0;
          }
          *(undefined1 *)(uVar8 + (long)param_1 + 0x30) = 0;
          lVar5 = FUN_0040ce90((long)param_1 + 0x30);
          if (lVar5 == 0) {
            uVar1 = *(undefined4 *)((long)param_1 + 0x1c);
            uVar4 = DAT_0042aab0;
            if ((DAT_0042aab0 & 1) != 0) {
              piVar7 = __errno_location();
              iVar3 = *piVar7;
              pthread_mutex_lock((pthread_mutex_t *)&DAT_0042a708);
              fprintf(stderr,"%s::%s():",
                      "/home/build-jenkins/workspace/build-soc/soc/out/t507/cfmoto_5inch_rawnand_ubi/longan/buildroot/build/android-tools-4.2.2+git20130218/core/adbd/adb.c"
                      ,"send_close");
              pFVar2 = stderr;
              *piVar7 = iVar3;
              fwrite("Calling send_close \n",1,0x14,pFVar2);
              fflush(stderr);
              uVar4 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_0042a708);
              *piVar7 = iVar3;
            }
            lVar5 = FUN_004034e0(uVar4);
            *(undefined4 *)(lVar5 + 0x20) = uVar1;
            *(undefined8 *)(lVar5 + 0x18) = 0x45534c43;
            FUN_00407ff0(lVar5,param_2);
          }
          else {
            lVar6 = FUN_0040d0a0(*(undefined4 *)((long)param_1 + 0x1c),param_2);
            *(long *)(lVar5 + 0x20) = lVar6;
            uVar1 = *(undefined4 *)(lVar5 + 0x10);
            *(long *)(lVar6 + 0x20) = lVar5;
            FUN_00403850(uVar1,*(undefined4 *)(*(long *)(lVar5 + 0x20) + 0x10),param_2);
            (**(code **)(lVar5 + 0x78))(lVar5);
          }
        }
        goto LAB_00403fe8;
      }
    }
    printf("handle_packet: what is %08x?!\n",uVar4);
  }
LAB_00403fe8:
  free(param_1);
  return;
}

