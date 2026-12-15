// 功能：功能未能确认；可见对 snd_config_get_type、calloc 的调用。
// rea decompile_all
// name: snd_sctl_build
// address: 0x14af54
// body: available
// range: 0x14af54-0x14b7b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14afa0 to 0x137030 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint snd_sctl_build(undefined8 *param_1,long param_2,long param_3,undefined8 param_4,uint param_5)

{
  uint *puVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long *plVar20;
  undefined8 uVar21;
  byte *__ptr;
  long lVar22;
  uint local_64;
  uint local_50;
  uint local_4c;
  long local_48;
  long local_38;
  long local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  char *local_10;
  undefined8 local_8;
  
  if (param_1 == (undefined8 *)0x0) {
    pcVar11 = "sctl";
    uVar8 = 0x261;
  }
  else if (param_2 == 0) {
    pcVar11 = "handle";
    uVar8 = 0x262;
  }
  else {
    if (param_3 != 0) {
      *param_1 = 0;
      iVar7 = snd_config_get_type(param_3);
      if (iVar7 == 0x400) {
        puVar12 = calloc(1,0x20);
        if (puVar12 == (uint *)0x0) {
          if ((param_5 & 1) == 0) {
            snd_ctl_close(param_2);
          }
          uVar8 = 0xfffffff4;
        }
        else {
          puVar1 = puVar12 + 4;
          *puVar12 = param_5;
          *(long *)(puVar12 + 2) = param_2;
          *(uint **)(puVar12 + 4) = puVar1;
          *(uint **)(puVar12 + 6) = puVar1;
          lVar13 = snd_config_iterator_first(param_3);
          local_48 = snd_config_iterator_next();
          while (lVar14 = snd_config_iterator_end(param_3), lVar13 != lVar14) {
            uVar15 = snd_config_iterator_entry(lVar13);
            local_30 = 0;
            local_28 = 0;
            local_20 = 0xffffffffffffffff;
            local_18 = 0xffffffffffffffff;
            uVar8 = snd_config_expand(uVar15,uVar15,0,param_4,&local_38);
            if ((int)uVar8 < 0) goto LAB_0014b518;
            lVar13 = 0;
            lVar22 = 0;
            uVar9 = 2;
            lVar14 = snd_config_iterator_first(local_38);
            lVar16 = snd_config_iterator_next();
            local_64 = 0;
            uVar10 = 0;
            local_50 = 0;
            local_4c = 0;
            while (lVar17 = snd_config_iterator_end(local_38), lVar14 != lVar17) {
              lVar14 = snd_config_iterator_entry(lVar14);
              iVar7 = snd_config_get_id(lVar14,&local_10);
              pcVar11 = local_10;
              if (-1 < iVar7) {
                iVar7 = strcmp(local_10,"comment");
                if (iVar7 != 0) {
                  iVar7 = strcmp(pcVar11,"iface");
                  if ((iVar7 == 0) || (iVar7 = strcmp(pcVar11,"interface"), iVar7 == 0)) {
                    uVar9 = snd_config_get_string(lVar14,&local_8);
                    if ((int)uVar9 < 0) {
                      pcVar11 = "field %s is not a string";
                      uVar15 = 0x1ab;
                    }
                    else {
                      uVar9 = snd_config_get_ctl_iface_ascii(local_8);
                      if (-1 < (int)uVar9) goto LAB_0014b41c;
                      pcVar11 = "Invalid value for \'%s\'";
                      uVar15 = 0x1af;
                    }
                    (*(code *)snd_lib_error)("setup.c",uVar15,"add_elem",0,pcVar11,local_10);
                    uVar8 = uVar9;
                    goto LAB_0014b1e8;
                  }
                  iVar7 = strcmp(pcVar11,"name");
                  if (iVar7 == 0) {
                    uVar8 = snd_config_get_string(lVar14,&local_30);
                    if ((int)uVar8 < 0) {
                      pcVar11 = "field %s is not a string";
                      uVar15 = 0x1b7;
LAB_0014b2f4:
                      (*(code *)snd_lib_error)("setup.c",uVar15,"add_elem",0,pcVar11,local_10);
                      goto LAB_0014b1e8;
                    }
                  }
                  else {
                    iVar7 = strcmp(pcVar11,"index");
                    if (iVar7 == 0) {
                      uVar8 = snd_config_get_integer(lVar14,&local_28);
                      if ((int)uVar8 < 0) {
                        pcVar11 = "field %s is not an integer";
                        uVar15 = 0x1be;
                        goto LAB_0014b2f4;
                      }
                    }
                    else {
                      iVar7 = strcmp(pcVar11,"device");
                      if (iVar7 == 0) {
                        uVar8 = snd_config_get_integer(lVar14,&local_20);
                        if ((int)uVar8 < 0) {
                          pcVar11 = "field %s is not an integer";
                          uVar15 = 0x1c5;
                          goto LAB_0014b2f4;
                        }
                      }
                      else {
                        iVar7 = strcmp(pcVar11,"subdevice");
                        if (iVar7 == 0) {
                          uVar8 = snd_config_get_integer(lVar14,&local_18);
                          if ((int)uVar8 < 0) {
                            pcVar11 = "field %s is not an integer";
                            uVar15 = 0x1cc;
                            goto LAB_0014b2f4;
                          }
                        }
                        else {
                          iVar7 = strcmp(pcVar11,"lock");
                          if (iVar7 == 0) {
                            uVar10 = snd_config_get_bool(lVar14);
                            uVar8 = uVar10;
                            if ((int)uVar10 < 0) goto LAB_0014b1e8;
                          }
                          else {
                            iVar7 = strcmp(pcVar11,"preserve");
                            if (iVar7 == 0) {
                              local_50 = snd_config_get_bool(lVar14);
                              uVar8 = local_50;
                              if ((int)local_50 < 0) goto LAB_0014b1e8;
                            }
                            else {
                              iVar7 = strcmp(pcVar11,"value");
                              if (iVar7 == 0) {
                                lVar22 = lVar14;
                              }
                              else {
                                iVar7 = strcmp(pcVar11,"mask");
                                if (iVar7 == 0) {
                                  lVar13 = lVar14;
                                }
                                else {
                                  iVar7 = strcmp(pcVar11,"optional");
                                  if (iVar7 == 0) {
                                    uVar8 = snd_config_get_bool(lVar14);
                                    if ((int)uVar8 < 0) goto LAB_0014b1e8;
                                    local_4c = uVar8;
                                  }
                                  else {
                                    iVar7 = strcmp(pcVar11,"skip_rest");
                                    if (iVar7 != 0) {
                                      uVar8 = 0xffffffea;
                                      (*(code *)snd_lib_error)
                                                ("setup.c",0x1f5,"add_elem",0,"Unknown field %s",
                                                 pcVar11);
                                      goto LAB_0014b518;
                                    }
                                    local_64 = snd_config_get_bool(lVar14);
                                    uVar8 = local_64;
                                    if ((int)local_64 < 0) goto LAB_0014b1e8;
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
LAB_0014b41c:
              lVar17 = snd_config_iterator_next(lVar16);
              lVar14 = lVar16;
              lVar16 = lVar17;
            }
            if (local_30 == 0) {
              pcVar11 = "Missing control name";
              uVar15 = 0x1f9;
LAB_0014b134:
              (*(code *)snd_lib_error)("setup.c",uVar15,"add_elem",0,pcVar11);
              uVar8 = 0xffffffea;
LAB_0014b1e8:
              bVar6 = false;
              __ptr = (byte *)0x0;
            }
            else {
              if (lVar22 == 0) {
                pcVar11 = "Missing control value";
                uVar15 = 0x1fe;
                goto LAB_0014b134;
              }
              if ((long)local_20 < 0) {
                local_20 = 0;
              }
              if ((long)local_18 < 0) {
                local_18 = 0;
              }
              __ptr = calloc(1,0x40);
              if (__ptr == (byte *)0x0) {
                uVar8 = 0xfffffff4;
                goto LAB_0014b518;
              }
              uVar8 = snd_ctl_elem_id_malloc(__ptr + 8);
              if (((((int)uVar8 < 0) ||
                   (uVar8 = snd_ctl_elem_info_malloc(__ptr + 0x10), (int)uVar8 < 0)) ||
                  (uVar8 = snd_ctl_elem_value_malloc(__ptr + 0x18), (int)uVar8 < 0)) ||
                 ((uVar8 = snd_ctl_elem_value_malloc(__ptr + 0x20), (int)uVar8 < 0 ||
                  (uVar8 = snd_ctl_elem_value_malloc(__ptr + 0x28), (int)uVar8 < 0)))) {
LAB_0014b6dc:
                bVar6 = false;
              }
              else {
                *__ptr = *__ptr & 0xfc | (byte)uVar10 & 1 | (byte)((local_50 & 1) << 1);
                snd_ctl_elem_id_set_interface(*(undefined8 *)(__ptr + 8),uVar9);
                snd_ctl_elem_id_set_name(*(undefined8 *)(__ptr + 8),local_30);
                snd_ctl_elem_id_set_index(*(undefined8 *)(__ptr + 8),local_28 & 0xffffffff);
                snd_ctl_elem_id_set_device(*(undefined8 *)(__ptr + 8),local_20 & 0xffffffff);
                snd_ctl_elem_id_set_subdevice(*(undefined8 *)(__ptr + 8),local_18 & 0xffffffff);
                snd_ctl_elem_info_set_id(*(undefined8 *)(__ptr + 0x10),*(undefined8 *)(__ptr + 8));
                uVar8 = snd_ctl_elem_info(*(undefined8 *)(puVar12 + 2),*(undefined8 *)(__ptr + 0x10)
                                         );
                puVar2 = snd_lib_error;
                if ((int)uVar8 < 0) {
                  if (local_4c == 0) {
                    uVar15 = snd_ctl_elem_iface_name(uVar9);
                    uVar5 = local_18;
                    uVar4 = local_20;
                    uVar3 = local_28;
                    lVar13 = local_30;
                    uVar18 = snd_strerror(uVar8);
                    (*(code *)puVar2)("setup.c",0x223,"add_elem",0,
                                      "Cannot obtain info for CTL elem (%s,\'%s\',%li,%li,%li): %s",
                                      uVar15,lVar13,uVar3,uVar4,uVar5,uVar18);
                  }
                  goto LAB_0014b6dc;
                }
                bVar6 = local_64 != 0;
                snd_ctl_elem_value_set_id(*(undefined8 *)(__ptr + 0x18),*(undefined8 *)(__ptr + 8));
                snd_ctl_elem_value_set_id(*(undefined8 *)(__ptr + 0x28),*(undefined8 *)(__ptr + 8));
                uVar15 = *(undefined8 *)(__ptr + 0x10);
                if (lVar13 == 0) {
                  uVar19 = *(undefined8 *)(puVar12 + 2);
                  uVar18 = *(undefined8 *)(__ptr + 0x18);
                  uVar21 = *(undefined8 *)(__ptr + 0x20);
                  lVar13 = lVar22;
LAB_0014b740:
                  uVar8 = FUN_001377cc(lVar13,uVar19,uVar18,uVar21,uVar15);
                  if ((-1 < (int)uVar8) &&
                     (uVar8 = FUN_001377cc(lVar22,*(undefined8 *)(puVar12 + 2),
                                           *(undefined8 *)(__ptr + 0x18),
                                           *(undefined8 *)(__ptr + 0x20),
                                           *(undefined8 *)(__ptr + 0x10)), -1 < (int)uVar8)) {
                    plVar20 = *(long **)(puVar12 + 6);
                    *plVar20 = (long)(__ptr + 0x30);
                    *(long **)(__ptr + 0x38) = plVar20;
                    *(byte **)(puVar12 + 6) = __ptr + 0x30;
                    *(uint **)(__ptr + 0x30) = puVar1;
                  }
                }
                else {
                  uVar8 = FUN_001377cc(lVar22,*(undefined8 *)(puVar12 + 2),
                                       *(undefined8 *)(__ptr + 0x18),0,uVar15);
                  if (-1 < (int)uVar8) {
                    uVar19 = *(undefined8 *)(puVar12 + 2);
                    uVar15 = *(undefined8 *)(__ptr + 0x10);
                    uVar21 = 0;
                    uVar18 = *(undefined8 *)(__ptr + 0x20);
                    goto LAB_0014b740;
                  }
                }
              }
            }
            if ((int)uVar8 < 0 && __ptr != (byte *)0x0) {
              if (*(void **)(__ptr + 8) != (void *)0x0) {
                snd_ctl_elem_id_free(*(void **)(__ptr + 8));
              }
              if (*(void **)(__ptr + 0x10) != (void *)0x0) {
                snd_ctl_elem_info_free(*(void **)(__ptr + 0x10));
              }
              if (*(void **)(__ptr + 0x18) != (void *)0x0) {
                snd_ctl_elem_value_free(*(void **)(__ptr + 0x18));
              }
              if (*(void **)(__ptr + 0x20) != (void *)0x0) {
                snd_ctl_elem_value_free(*(void **)(__ptr + 0x20));
              }
              if (*(void **)(__ptr + 0x28) != (void *)0x0) {
                snd_ctl_elem_value_free(*(void **)(__ptr + 0x28));
              }
              free(__ptr);
              if (local_4c != 0 && uVar8 != 0xfffffff4) {
                uVar8 = 0;
              }
            }
            if (local_38 != 0) {
              snd_config_delete();
            }
            if ((int)uVar8 < 0) {
LAB_0014b518:
              FUN_0014aa7c(puVar12);
              return uVar8;
            }
            if (bVar6) break;
            lVar14 = snd_config_iterator_next(local_48);
            lVar13 = local_48;
            local_48 = lVar14;
          }
          uVar8 = 0;
          *param_1 = puVar12;
        }
      }
      else {
        uVar8 = 0xffffffea;
      }
      return uVar8;
    }
    pcVar11 = "conf";
    uVar8 = 0x263;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar11,"setup.c",uVar8,"snd_sctl_build");
}

