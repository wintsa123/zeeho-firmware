// 功能：功能未能确认；可见对 tplg_elem_new_common、snd_config_iterator_first 的调用。
// rea decompile_all
// name: tplg_parse_stream_caps
// address: 0x1ac648
// body: available
// range: 0x1ac648-0x1aca97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int tplg_parse_stream_caps(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  char *pcVar7;
  char *__s1;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int iVar11;
  char *local_10;
  char *local_8;
  
  lVar3 = tplg_elem_new_common(param_1,param_2,0,7);
  if (lVar3 == 0) {
LAB_001ac678:
    iVar1 = -0xc;
  }
  else {
    puVar10 = *(undefined4 **)(lVar3 + 0x40);
    *puVar10 = *(undefined4 *)(lVar3 + 0x34);
    FUN_001abed4(puVar10 + 1,lVar3);
    lVar3 = snd_config_iterator_first(param_2);
    lVar4 = snd_config_iterator_next();
    while (lVar5 = snd_config_iterator_end(param_2), lVar3 != lVar5) {
      uVar6 = snd_config_iterator_entry(lVar3);
      iVar1 = snd_config_get_id(uVar6,&local_10);
      pcVar7 = local_10;
      if (((-1 < iVar1) && (iVar1 = strcmp(local_10,"comment"), iVar1 != 0)) && (*pcVar7 != '#')) {
        iVar1 = snd_config_get_string(uVar6,&local_8);
        pcVar7 = local_10;
        if (iVar1 < 0) {
          return -0x16;
        }
        iVar1 = strcmp(local_10,"formats");
        if (iVar1 == 0) {
          pcVar7 = strdup(local_8);
          if (pcVar7 != (char *)0x0) {
            __s1 = strtok(pcVar7,",");
            iVar11 = 0;
LAB_001ac78c:
            iVar1 = 0;
            if (__s1 != (char *)0x0 && iVar11 < 0x10) {
              uVar2 = snd_pcm_format_value(__s1);
              if (uVar2 != 0xffffffff) goto LAB_001ac80c;
              pcVar9 = "error: unsupported stream format %s\n";
              pcVar8 = "split_format";
              uVar6 = 0x140;
LAB_001ac7f8:
              iVar1 = -0x16;
              (*(code *)snd_lib_error)("pcm.c",uVar6,pcVar8,0,pcVar9,__s1);
            }
            goto LAB_001ac798;
          }
          goto LAB_001ac678;
        }
        iVar1 = strcmp(pcVar7,"rates");
        if (iVar1 == 0) {
          pcVar7 = strdup(local_8);
          if (pcVar7 == (char *)0x0) goto LAB_001ac678;
          __s1 = strtok(pcVar7,",");
          while (iVar1 = 0, __s1 != (char *)0x0) {
            lVar3 = 0;
            while( true ) {
              if (((&PTR_DAT_001d9198)[lVar3] != (char *)0x0) &&
                 (iVar1 = strcasecmp(__s1,(&PTR_DAT_001d9198)[lVar3]), iVar1 == 0)) break;
              lVar3 = lVar3 + 1;
              if (lVar3 == 0x20) {
                pcVar9 = "error: unsupported stream rate %s\n";
                pcVar8 = "split_rate";
                uVar6 = 0x164;
                goto LAB_001ac7f8;
              }
            }
            puVar10[0xe] = puVar10[0xe] | 1 << (ulong)((uint)lVar3 & 0x1f);
            __s1 = strtok((char *)0x0,", ");
          }
LAB_001ac798:
          free(pcVar7);
          if (iVar1 != 0) {
            return iVar1;
          }
        }
        else {
          iVar1 = strcmp(pcVar7,"rate_min");
          if (iVar1 == 0) {
            iVar1 = atoi(local_8);
            puVar10[0xf] = iVar1;
          }
          else {
            iVar1 = strcmp(pcVar7,"rate_max");
            if (iVar1 == 0) {
              iVar1 = atoi(local_8);
              puVar10[0x10] = iVar1;
            }
            else {
              iVar1 = strcmp(pcVar7,"channels_min");
              if (iVar1 == 0) {
                iVar1 = atoi(local_8);
                puVar10[0x11] = iVar1;
              }
              else {
                iVar1 = strcmp(pcVar7,"channels_max");
                if (iVar1 == 0) {
                  iVar1 = atoi(local_8);
                  puVar10[0x12] = iVar1;
                }
                else {
                  iVar1 = strcmp(pcVar7,"periods_min");
                  if (iVar1 == 0) {
                    iVar1 = atoi(local_8);
                    puVar10[0x13] = iVar1;
                  }
                  else {
                    iVar1 = strcmp(pcVar7,"periods_max");
                    if (iVar1 == 0) {
                      iVar1 = atoi(local_8);
                      puVar10[0x14] = iVar1;
                    }
                    else {
                      iVar1 = strcmp(pcVar7,"period_size_min");
                      if (iVar1 == 0) {
                        iVar1 = atoi(local_8);
                        puVar10[0x15] = iVar1;
                      }
                      else {
                        iVar1 = strcmp(pcVar7,"period_size_max");
                        if (iVar1 == 0) {
                          iVar1 = atoi(local_8);
                          puVar10[0x16] = iVar1;
                        }
                        else {
                          iVar1 = strcmp(pcVar7,"buffer_size_min");
                          if (iVar1 == 0) {
                            iVar1 = atoi(local_8);
                            puVar10[0x17] = iVar1;
                          }
                          else {
                            iVar1 = strcmp(pcVar7,"buffer_size_max");
                            if (iVar1 == 0) {
                              iVar1 = atoi(local_8);
                              puVar10[0x18] = iVar1;
                            }
                            else {
                              iVar1 = strcmp(pcVar7,"sig_bits");
                              if (iVar1 == 0) {
                                iVar1 = atoi(local_8);
                                puVar10[0x19] = iVar1;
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
      lVar5 = snd_config_iterator_next(lVar4);
      lVar3 = lVar4;
      lVar4 = lVar5;
    }
    iVar1 = 0;
  }
  return iVar1;
LAB_001ac80c:
  iVar11 = iVar11 + 1;
  *(ulong *)(puVar10 + 0xc) = *(ulong *)(puVar10 + 0xc) | (long)(1 << (ulong)(uVar2 & 0x1f));
  __s1 = strtok((char *)0x0,", ");
  goto LAB_001ac78c;
}

