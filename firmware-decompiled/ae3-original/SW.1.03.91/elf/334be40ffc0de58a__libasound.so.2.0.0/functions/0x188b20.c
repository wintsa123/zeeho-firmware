// 功能：功能未能确认；可见对 __assert_fail、calloc 的调用。
// rea decompile_all
// name: snd_pcm_dmix_open
// address: 0x188b20
// body: available
// range: 0x188b20-0x18923f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x188b64 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_pcm_dmix_open(long *param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6,int param_7,uint param_8)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *__ptr;
  undefined1 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  long local_10;
  long local_8;
  
  local_10 = 0;
  local_8 = 0;
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pcmp","pcm_dmix.c",0x408,"snd_pcm_dmix_open");
  }
  if (param_7 == 0) {
    __ptr = calloc(1,0x160);
    if (__ptr == (undefined4 *)0x0) {
      iVar2 = -0xc;
    }
    else {
      iVar2 = snd1_pcm_direct_parse_bindings(__ptr,param_4,*(undefined8 *)(param_3 + 10));
      if (-1 < iVar2) {
        uVar1 = *param_3;
        *__ptr = 0x16;
        __ptr[1] = uVar1;
        __ptr[2] = param_3[1];
        __ptr[3] = param_3[2];
        __ptr[4] = 0xffffffff;
        __ptr[6] = 0xffffffff;
        iVar2 = snd1_pcm_new(&local_10,0x16,param_2,0,param_8);
        if (iVar2 < 0) {
LAB_00188f68:
          if (*(long *)(__ptr + 0x36) != 0) {
            snd_timer_close();
          }
          if (__ptr[0x2a] != 0) {
            snd1_pcm_direct_server_discard(__ptr);
          }
          if (__ptr[0x2b] != 0) {
            snd1_pcm_direct_client_discard(__ptr);
          }
          if (local_8 != 0) {
            snd_pcm_close();
          }
          if (-1 < (int)__ptr[0x42]) {
            FUN_001877fc(__ptr);
          }
          if (((int)__ptr[6] < 0) || (iVar3 = snd1_pcm_direct_shm_discard(__ptr), iVar3 == 0)) {
            FUN_00187a6c(__ptr);
          }
          else {
            iVar3 = FUN_00187a04(__ptr + 4);
            if (iVar3 != 0) {
              FUN_00187ad0(__ptr);
            }
          }
        }
        else {
          iVar3 = 10;
          do {
            iVar2 = snd1_pcm_direct_semaphore_create_or_connect(__ptr);
            if (iVar2 < 0) {
              pcVar6 = "unable to create IPC semaphore";
              uVar5 = 0x427;
LAB_00188c8c:
              (*(code *)snd_lib_error)("pcm_dmix.c",uVar5,"snd_pcm_dmix_open",0,pcVar6);
              break;
            }
            iVar2 = FUN_00187b28(__ptr);
            if (-1 < iVar2) {
              iVar2 = snd1_pcm_direct_shm_create_or_connect(__ptr);
              if (iVar2 < 0) {
                pcVar6 = "unable to create IPC shm instance";
                uVar5 = 0x436;
                goto LAB_00188d0c;
              }
              *(undefined ***)(local_10 + 400) = &PTR_FUN_001da438;
              *(undefined ***)(local_10 + 0x198) = &PTR_FUN_001da4b0;
              *(undefined4 **)(local_10 + 0x1b0) = __ptr;
              __ptr[0x39] = param_3[3];
              __ptr[0x3a] = param_3[4];
              __ptr[0x3b] = param_3[5];
              *(code **)(__ptr + 0x1e) = FUN_00188128;
              uVar1 = param_3[6];
              __ptr[0x20] = 0;
              __ptr[0x41] = uVar1;
              if (iVar2 == 0) {
                if (*(int *)(*(long *)(__ptr + 8) + 0x108) == 0) {
                  iVar2 = snd1_pcm_open_named_slave(&local_8,0,param_5,param_6,0,param_8 | 0x101,0);
                  if (iVar2 < 0) {
                    if (iVar2 == -0x4d) goto LAB_00188d6c;
                    pcVar6 = "unable to open slave";
                    uVar5 = 0x484;
                  }
                  else {
                    iVar2 = snd_pcm_type(local_8);
                    if (iVar2 != 0) {
                      uVar5 = 0x488;
                      goto LAB_00188df4;
                    }
                    iVar2 = snd1_pcm_direct_initialize_secondary_slave(__ptr,local_8,param_4);
                    if (-1 < iVar2) goto LAB_001890b8;
                    pcVar6 = "unable to initialize slave";
                    uVar5 = 0x48f;
                  }
                }
                else {
                  FUN_00187a6c(__ptr);
                  iVar2 = snd1_pcm_direct_client_connect(__ptr);
                  if (iVar2 < 0) {
                    pcVar6 = "unable to connect client";
                    uVar5 = 0x46e;
                    goto LAB_00188c8c;
                  }
                  FUN_00187b28(__ptr);
                  iVar2 = snd1_pcm_direct_open_secondary_client(&local_8,__ptr,"dmix_client");
                  if (iVar2 < 0) goto LAB_00188f68;
LAB_001890b8:
                  *(long *)(__ptr + 10) = local_8;
LAB_00188eb8:
                  iVar2 = FUN_00187898(__ptr);
                  if (iVar2 < 0) {
                    pcVar6 = "unable to initialize sum ring buffer";
                    uVar5 = 0x499;
                  }
                  else {
                    iVar2 = snd1_pcm_direct_initialize_poll_fd(__ptr);
                    if (-1 < iVar2) {
                      iVar2 = snd_pcm_format_cpu_endian
                                        (*(undefined4 *)(*(long *)(__ptr + 8) + 0x15c));
                      if (iVar2 == 0) {
                        *(undefined1 **)(__ptr + 0x46) = &LAB_00187200;
                        *(undefined1 **)(__ptr + 0x48) = &LAB_00187784;
                        *(undefined1 **)(__ptr + 0x4e) = &LAB_0018726c;
                        puVar4 = &LAB_0018770c;
                      }
                      else {
                        *(undefined1 **)(__ptr + 0x46) = &LAB_00187054;
                        *(undefined1 **)(__ptr + 0x48) = &LAB_00187118;
                        *(undefined1 **)(__ptr + 0x4e) = &LAB_001870b4;
                        puVar4 = &LAB_00187188;
                      }
                      *(undefined1 **)(__ptr + 0x50) = puVar4;
                      *(undefined1 **)(__ptr + 0x4a) = &LAB_001872e4;
                      *(undefined1 **)(__ptr + 0x4c) = &LAB_00187410;
                      *(undefined1 **)(__ptr + 0x52) = &LAB_00187378;
                      *(undefined1 **)(__ptr + 0x54) = &LAB_0018747c;
                      *(undefined4 *)(local_10 + 0x2c) = __ptr[0x30];
                      *(undefined2 *)(local_10 + 0x30) = 1;
                      *(undefined4 *)(local_10 + 100) = *(undefined4 *)(local_8 + 100);
                      *(byte *)(local_10 + 0x170) = *(byte *)(local_10 + 0x170) | 1;
                      snd1_pcm_set_hw_ptr(local_10,__ptr + 0x10,0xffffffff,0);
                      snd1_pcm_set_appl_ptr(local_10,__ptr + 0xc,0xffffffff,0);
                      if (__ptr[0x3c] == -1) {
                        __ptr[0x3c] = *(undefined4 *)(*(long *)(__ptr + 8) + 0x164);
                      }
                      FUN_00187a6c(__ptr);
                      *param_1 = local_10;
                      return 0;
                    }
                    pcVar6 = "unable to initialize poll_fd";
                    uVar5 = 0x49f;
                  }
                }
              }
              else {
LAB_00188d6c:
                iVar2 = snd1_pcm_open_named_slave(&local_8,0,param_5,param_6,0,param_8 | 1,0);
                if (iVar2 < 0) {
                  pcVar6 = "unable to open slave";
                  uVar5 = 1099;
                }
                else {
                  iVar2 = snd_pcm_type(local_8);
                  if (iVar2 != 0) {
                    uVar5 = 0x450;
LAB_00188df4:
                    iVar2 = -0x16;
                    (*(code *)snd_lib_error)
                              ("pcm_dmix.c",uVar5,"snd_pcm_dmix_open",0,
                               "dmix plugin can be only connected to hw plugin");
                    goto LAB_00188f68;
                  }
                  iVar2 = snd1_pcm_direct_initialize_slave(__ptr,local_8,param_4);
                  if (-1 < iVar2) {
                    *(long *)(__ptr + 10) = local_8;
                    if (*(int *)(*(long *)(__ptr + 8) + 0x108) != 0) {
                      *(code **)(__ptr + 0x56) = FUN_001879e0;
                      iVar2 = snd1_pcm_direct_server_create(__ptr);
                      if (iVar2 < 0) {
                        pcVar6 = "unable to create server";
                        uVar5 = 0x462;
                        goto LAB_00188d0c;
                      }
                    }
                    *(undefined4 *)(*(long *)(__ptr + 8) + 0x104) = *(undefined4 *)(local_8 + 0x10);
                    goto LAB_00188eb8;
                  }
                  pcVar6 = "unable to initialize slave";
                  uVar5 = 0x457;
                }
              }
LAB_00188d0c:
              (*(code *)snd_lib_error)("pcm_dmix.c",uVar5,"snd_pcm_dmix_open",0,pcVar6);
              goto LAB_00188f68;
            }
            FUN_00187a04(__ptr + 4);
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      free(*(void **)(__ptr + 0x3e));
      free(__ptr);
    }
    if (local_10 != 0) {
      snd1_pcm_free();
    }
  }
  else {
    iVar2 = -0x16;
    (*(code *)snd_lib_error)
              ("pcm_dmix.c",0x40b,"snd_pcm_dmix_open",0,
               "The dmix plugin supports only playback stream");
  }
  return iVar2;
}

