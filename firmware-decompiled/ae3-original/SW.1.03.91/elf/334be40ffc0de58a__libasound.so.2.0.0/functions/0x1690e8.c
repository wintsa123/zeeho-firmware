// 功能：功能未能确认；可见对 __assert_fail、calloc 的调用。
// rea decompile_all
// name: snd_pcm_mmap
// address: 0x1690e8
// body: available
// range: 0x1690e8-0x169737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x169124 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_mmap(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  void *pvVar11;
  void *pvVar12;
  long lVar13;
  size_t __len;
  long lVar14;
  int *piVar15;
  uint *puVar16;
  undefined8 uVar17;
  code *pcVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  
  if (param_1 == 0) {
    pcVar10 = "pcm";
    uVar19 = 0x107;
LAB_00169124:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar10,"pcm_mmap.c",uVar19,"snd_pcm_mmap");
  }
  if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
    (*(code *)snd_err_msg)("pcm_mmap.c",0x109,"snd_pcm_mmap",0,"PCM not set up");
    return -5;
  }
  if ((*(long *)(param_1 + 0x178) != 0) || (*(long *)(param_1 + 0x180) != 0)) {
    (*(code *)snd_err_msg)("pcm_mmap.c",0x10d,"snd_pcm_mmap",0,"Already mmapped");
    return -0x10;
  }
  iVar7 = (**(code **)(*(long *)(param_1 + 400) + 0x50))();
  if (iVar7 < 0) {
    return iVar7;
  }
  if ((*(byte *)(param_1 + 0x170) >> 1 & 1) == 0) {
    uVar19 = *(uint *)(param_1 + 0x40);
    pvVar11 = calloc((ulong)uVar19,0x70);
    *(void **)(param_1 + 0x178) = pvVar11;
    if (pvVar11 != (void *)0x0) {
      pvVar12 = calloc((ulong)uVar19,0x10);
      *(void **)(param_1 + 0x180) = pvVar12;
      uVar19 = 0;
      if (pvVar12 != (void *)0x0) {
        for (; uVar19 < *(uint *)(param_1 + 0x40); uVar19 = uVar19 + 1) {
          lVar13 = *(long *)(param_1 + 0x178);
          pcVar18 = *(code **)(*(long *)(param_1 + 400) + 0x40);
          *(uint *)(lVar13 + (ulong)uVar19 * 0x70) = uVar19;
          iVar7 = (*pcVar18)(param_1,lVar13 + (ulong)uVar19 * 0x70);
          if (iVar7 < 0) {
            free(*(void **)(param_1 + 0x178));
            free(*(void **)(param_1 + 0x180));
            *(undefined8 *)(param_1 + 0x178) = 0;
            *(undefined8 *)(param_1 + 0x180) = 0;
            return iVar7;
          }
        }
        uVar20 = 0;
        while( true ) {
          uVar19 = (uint)uVar20;
          if (*(uint *)(param_1 + 0x40) <= uVar19) break;
          lVar14 = *(long *)(param_1 + 0x178);
          lVar3 = *(long *)(param_1 + 0x180);
          lVar4 = uVar20 * 0x10;
          uVar1 = uVar19 + 1;
          lVar13 = lVar3 + lVar4;
          lVar23 = lVar14 + uVar20 * 0x70;
          uVar2 = *(uint *)(lVar23 + 0x10);
          uVar8 = *(uint *)(lVar23 + 0x14);
          if (*(long *)(lVar23 + 8) == 0) {
            lVar24 = (ulong)uVar1 * 0x70;
            lVar22 = *(long *)(param_1 + 200) + -1;
            uVar20 = (ulong)*(uint *)(param_1 + 0xdc) + (ulong)uVar2 + (ulong)uVar8 * lVar22;
            for (puVar16 = (uint *)(lVar14 + lVar24 + 0x10);
                puVar16 !=
                (uint *)(lVar14 + 0x10 +
                        ((ulong)((*(uint *)(param_1 + 0x40) - 1) - uVar19) + (ulong)uVar1) * 0x70);
                puVar16 = puVar16 + 0x1c) {
              uVar2 = puVar16[2];
              if (uVar2 == *(uint *)(lVar23 + 0x18)) {
                if (uVar2 == 1) {
                  if (puVar16[4] == *(uint *)(lVar23 + 0x20)) {
                    bVar6 = *(long *)(puVar16 + 6) == *(long *)(lVar23 + 0x28);
                    goto LAB_001693c0;
                  }
                }
                else {
                  if (uVar2 == 0) {
                    bVar6 = puVar16[6] == *(uint *)(lVar23 + 0x28);
LAB_001693c0:
                    if (!bVar6) goto LAB_001693c4;
                  }
                  else if (uVar2 != 2) {
                    uVar19 = 0x149;
                    goto LAB_00169390;
                  }
                  uVar21 = (ulong)*puVar16 + (ulong)*(uint *)(param_1 + 0xdc) +
                           (ulong)puVar16[1] * lVar22;
                  if (uVar20 < uVar21) {
                    uVar20 = uVar21;
                  }
                }
              }
LAB_001693c4:
            }
            __len = page_align(uVar20 + 7 >> 3);
            iVar7 = *(int *)(lVar23 + 0x18);
            if (iVar7 == 1) {
              pvVar11 = mmap64((void *)0x0,__len,3,1,*(int *)(lVar23 + 0x20),
                               *(__off64_t *)(lVar23 + 0x28));
              pcVar18 = (code *)snd_lib_error;
              if (pvVar11 == (void *)0xffffffffffffffff) {
                piVar15 = __errno_location();
                iVar7 = *piVar15;
                pcVar10 = "mmap failed";
                uVar17 = 0x155;
                goto LAB_00169440;
              }
LAB_00169680:
              *(void **)(lVar23 + 8) = pvVar11;
            }
            else {
              if (iVar7 != 0) {
                if (iVar7 == 2) {
                  pvVar11 = malloc(__len);
                  pcVar18 = (code *)snd_lib_error;
                  if (pvVar11 == (void *)0x0) {
                    piVar15 = __errno_location();
                    pcVar10 = "malloc failed";
                    uVar17 = 399;
                    iVar7 = *piVar15;
                    goto LAB_00169440;
                  }
                  goto LAB_00169680;
                }
                uVar19 = 0x195;
LAB_00169390:
                pcVar10 = "0";
                goto LAB_00169124;
              }
              if (*(int *)(lVar23 + 0x28) < 0) {
                iVar7 = shmget(0,__len,0x1b6);
                pcVar18 = (code *)snd_lib_error;
                if (iVar7 < 0) {
                  piVar15 = __errno_location();
                  pcVar10 = "shmget failed";
                  uVar17 = 0x161;
                  iVar7 = *piVar15;
LAB_00169440:
                  (*pcVar18)("pcm_mmap.c",uVar17,"snd_pcm_mmap",iVar7,pcVar10);
                  return -*piVar15;
                }
                *(int *)(lVar23 + 0x28) = iVar7;
                pvVar11 = shmat(iVar7,(void *)0x0,0);
                pcVar18 = (code *)snd_lib_error;
                if (pvVar11 == (void *)0xffffffffffffffff) {
                  piVar15 = __errno_location();
                  pcVar10 = "shmat failed";
                  uVar17 = 0x167;
                  iVar7 = *piVar15;
                  goto LAB_00169440;
                }
                iVar9 = shmctl(iVar7,0,(shmid_ds *)0x0);
                pcVar18 = (code *)snd_lib_error;
                if (iVar9 < 0) {
                  piVar15 = __errno_location();
                  pcVar10 = "shmctl mark remove failed";
                  uVar17 = 0x16c;
                  iVar7 = *piVar15;
                  goto LAB_00169440;
                }
                lVar14 = snd_shm_area_create(iVar7,pvVar11);
                *(long *)(lVar23 + 0x20) = lVar14;
                puVar5 = snd_lib_error;
                if (lVar14 == 0) {
                  piVar15 = __errno_location();
                  (*(code *)puVar5)("pcm_mmap.c",0x171,"snd_pcm_mmap",*piVar15,
                                    "snd_shm_area_create failed");
                  goto LAB_00169294;
                }
                uVar19 = uVar1;
                if (*(int *)(param_1 + 0x34) == 0 || *(int *)(param_1 + 0x34) == 3) {
                  for (; uVar19 < *(uint *)(param_1 + 0x40); uVar19 = uVar19 + 1) {
                    lVar14 = *(long *)(param_1 + 0x178) + (ulong)uVar19 * 0x70;
                    if (*(int *)(lVar14 + 0x28) < 0) {
                      uVar17 = *(undefined8 *)(lVar23 + 0x20);
                      *(int *)(lVar14 + 0x28) = iVar7;
                      uVar17 = snd_shm_area_share(uVar17);
                      *(undefined8 *)(lVar14 + 0x20) = uVar17;
                    }
                  }
                }
              }
              else {
                pvVar11 = shmat(*(int *)(lVar23 + 0x28),(void *)0x0,0);
                pcVar18 = (code *)snd_lib_error;
                if (pvVar11 == (void *)0xffffffffffffffff) {
                  piVar15 = __errno_location();
                  pcVar10 = "shmat failed";
                  uVar17 = 0x182;
                  iVar7 = *piVar15;
                  goto LAB_00169440;
                }
              }
              *(void **)(lVar23 + 8) = pvVar11;
            }
            uVar2 = *(uint *)(param_1 + 0x40);
            for (uVar19 = uVar1; uVar19 < uVar2; uVar19 = uVar19 + 1) {
              lVar14 = *(long *)(param_1 + 0x178) + lVar24;
              iVar7 = *(int *)(lVar14 + 0x18);
              if (iVar7 == *(int *)(lVar23 + 0x18)) {
                if (iVar7 == 1) {
                  if (*(int *)(lVar14 + 0x20) != *(int *)(lVar23 + 0x20)) goto LAB_001696e4;
                  bVar6 = *(long *)(lVar14 + 0x28) == *(long *)(lVar23 + 0x28);
                }
                else {
                  if (iVar7 == 0) {
                    if (*(int *)(lVar14 + 0x28) != *(int *)(lVar23 + 0x28)) goto LAB_001696e4;
                  }
                  else if (iVar7 != 2) {
                    uVar19 = 0x1ab;
                    goto LAB_00169390;
                  }
                  bVar6 = *(int *)(param_1 + 0x34) == 0 || *(int *)(param_1 + 0x34) == 3;
                }
                if (bVar6) {
                  *(undefined8 *)(lVar14 + 8) = *(undefined8 *)(lVar23 + 8);
                }
              }
LAB_001696e4:
              lVar24 = lVar24 + 0x70;
            }
            *(undefined8 *)(lVar3 + lVar4) = *(undefined8 *)(lVar23 + 8);
            *(undefined4 *)(lVar13 + 8) = *(undefined4 *)(lVar23 + 0x10);
            uVar8 = *(uint *)(lVar23 + 0x14);
          }
          else {
            *(long *)(lVar3 + lVar4) = *(long *)(lVar23 + 8);
            *(uint *)(lVar13 + 8) = uVar2;
          }
          uVar20 = (ulong)uVar1;
          *(uint *)(lVar13 + 0xc) = uVar8;
        }
        goto LAB_001691f4;
      }
      free(pvVar11);
      *(undefined8 *)(param_1 + 0x178) = 0;
    }
LAB_00169294:
    iVar7 = -0xc;
  }
  else {
LAB_001691f4:
    iVar7 = 0;
  }
  return iVar7;
}

