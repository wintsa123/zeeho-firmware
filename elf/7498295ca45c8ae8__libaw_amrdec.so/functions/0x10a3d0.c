// 功能：功能未能确认；可见对 AudioAMRSpeech_Decode_Frame_exit 的调用。
// rea decompile_all
// name: AudioAMRSpeech_Decode_Frame_init
// address: 0x10a3d0
// body: available
// range: 0x10a3d0-0x10a543 inclusive
// range: 0x10a548-0x10a723 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * AudioAMRSpeech_Decode_Frame_init(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined8 *local_8;
  
  puVar2 = malloc(0x18);
  local_8 = puVar2;
  if (puVar2 == (undefined8 *)0x0) {
    printf("(%s),line(%d) : Speech_Decode_Frame_init: can not malloc state structure\n",
           "AllwinnerAlibs",0x17f4);
    return (undefined8 *)0x0;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  pvVar3 = malloc(0x410);
  if (pvVar3 == (void *)0x0) {
    printf("(%s),line(%d) : Decoder_amr_init: can not malloc state structure\n","AllwinnerAlibs",
           0x16e6);
  }
  else {
    pvVar4 = malloc(0x50);
    *(void **)((long)pvVar3 + 0x3e0) = pvVar4;
    if (pvVar4 == (void *)0x0) {
      printf("(%s),line(%d) : DPlsf_init: can not malloc state structure\n","AllwinnerAlibs",0x16ee)
      ;
    }
    else {
      pvVar4 = malloc(0x1c);
      *(void **)((long)pvVar3 + 1000) = pvVar4;
      if (pvVar4 == (void *)0x0) {
        printf("(%s),line(%d) : ecGainPitchInit: can not malloc state structure\n","AllwinnerAlibs",
               0x16f6);
      }
      else {
        pvVar4 = malloc(0x1c);
        *(void **)((long)pvVar3 + 0x3f0) = pvVar4;
        if (pvVar4 == (void *)0x0) {
          printf("(%s),line(%d) : ecGainCodeInit: can not malloc state structure\n","AllwinnerAlibs"
                 ,0x16fe);
        }
        else {
          pvVar4 = malloc(0x20);
          *(void **)((long)pvVar3 + 0x3f8) = pvVar4;
          if (pvVar4 == (void *)0x0) {
            printf("(%s),line(%d) : gcPredInit: can not malloc state structure\n","AllwinnerAlibs",
                   0x1706);
          }
          else {
            puVar5 = malloc(0x24);
            *(undefined4 **)((long)pvVar3 + 0x3d0) = puVar5;
            if (puVar5 == (undefined4 *)0x0) {
              printf("(%s),line(%d) : Cb_gain_averageInit: can not malloc state structure\n",
                     "AllwinnerAlibs",0x170e);
            }
            else {
              *(undefined8 *)(puVar5 + 1) = 0;
              *(undefined8 *)(puVar5 + 3) = 0;
              *(undefined2 *)(puVar5 + 8) = 0;
              *puVar5 = 0;
              *(undefined8 *)(puVar5 + 5) = 0;
              puVar5[7] = 0;
              pvVar4 = malloc(0x28);
              *(void **)((long)pvVar3 + 0x3d8) = pvVar4;
              if (pvVar4 == (void *)0x0) {
                printf("(%s),line(%d) : lsp_avgInit: can not malloc state structure\n",
                       "AllwinnerAlibs",0x171c);
              }
              else {
                pvVar4 = malloc(0xf4);
                *(void **)((long)pvVar3 + 0x3c8) = pvVar4;
                if (pvVar4 == (void *)0x0) {
                  printf("(%s),line(%d) : Bgn_scdInit: can not malloc state structure\n",
                         "AllwinnerAlibs",0x1724);
                }
                else {
                  pvVar4 = malloc(0x20);
                  *(void **)((long)pvVar3 + 0x400) = pvVar4;
                  if (pvVar4 == (void *)0x0) {
                    printf("(%s),line(%d) : phDispInit: can not malloc state structure\n",
                           "AllwinnerAlibs",0x172c);
                  }
                  else {
                    pvVar4 = malloc(0x31c);
                    *(void **)((long)pvVar3 + 0x408) = pvVar4;
                    if (pvVar4 == (void *)0x0) {
                      printf("(%s),line(%d) : dtxDecInit: can not malloc state structure\n",
                             "AllwinnerAlibs",0x1734);
                    }
                    else {
                      FUN_00105d48(pvVar3,0);
                      puVar1 = local_8;
                      *puVar2 = pvVar3;
                      if (local_8 == (undefined8 *)0xfffffffffffffff8) {
                        printf("(%s),line(%d) : F057:invalid parameter\n","AllwinnerAlibs",0x176b);
                      }
                      else {
                        local_8[1] = 0;
                        pvVar3 = malloc(0x380);
                        if (pvVar3 == (void *)0x0) {
                          printf("(%s),line(%d) : F057:can not malloc filter structure\n",
                                 "AllwinnerAlibs",0x1773);
                        }
                        else {
                          pvVar4 = malloc(4);
                          *(void **)((long)pvVar3 + 0x378) = pvVar4;
                          if (pvVar4 == (void *)0x0) {
                            printf("(%s),line(%d) : agcInit: can not malloc state structure\n",
                                   "AllwinnerAlibs",0x177b);
                          }
                          else {
                            FUN_00106d78(pvVar3);
                            puVar2 = local_8;
                            puVar1[1] = pvVar3;
                            if (local_8 == (undefined8 *)0xfffffffffffffff0) {
                              printf("(%s),line(%d) : Post_Process_init: invalid parameter\n",
                                     "AllwinnerAlibs",0x1796);
                            }
                            else {
                              local_8[2] = 0;
                              puVar5 = malloc(0x18);
                              if (puVar5 != (undefined4 *)0x0) {
                                *puVar5 = 0;
                                puVar5[1] = 0;
                                puVar5[2] = 0;
                                puVar5[3] = 0;
                                puVar5[4] = 0;
                                puVar5[5] = 0;
                                puVar2[2] = puVar5;
                                return puVar2;
                              }
                              printf("(%s),line(%d) : Post_Process_init: can not malloc state structure\n"
                                     ,"AllwinnerAlibs",0x179e);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  AudioAMRSpeech_Decode_Frame_exit(&local_8);
  return (undefined8 *)0x0;
}

