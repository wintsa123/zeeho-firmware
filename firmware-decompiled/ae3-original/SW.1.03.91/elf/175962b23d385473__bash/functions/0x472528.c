// 功能：功能未能确认；可见对 reset_internal_getopt、internal_getopt 的调用。
// rea decompile_all
// name: printf_builtin
// address: 0x472528
// body: available
// range: 0x472528-0x473853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 printf_builtin(undefined8 param_1)

{
  long *plVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  undefined8 *puVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  uintmax_t uVar15;
  undefined8 uVar16;
  size_t sVar17;
  byte *__format;
  tm *__tp;
  char *__ptr;
  int *piVar18;
  byte *pbVar19;
  uint uVar20;
  byte *pbVar21;
  char *pcVar22;
  byte *__format_00;
  long lVar23;
  byte *pbVar24;
  char *pcVar25;
  double dVar26;
  byte *local_b8;
  int local_b0;
  int local_ac;
  time_t local_a8;
  undefined8 local_a0 [3];
  undefined1 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_1;
  
  DAT_004b2a40 = 0;
  DAT_004b2a70 = 0;
  DAT_004b2a74 = 0;
  reset_internal_getopt();
  while( true ) {
    iVar10 = internal_getopt(param_1,&DAT_004947c3);
    puVar8 = loptend;
    if (iVar10 == -1) break;
    if (iVar10 == -99) {
      builtin_help();
      return 0x102;
    }
    if (iVar10 != 0x76) goto LAB_00472594;
    DAT_004b2a78 = list_optarg;
    iVar10 = legal_identifier();
    if ((iVar10 == 0) && (iVar10 = valid_array_reference(DAT_004b2a78,0), iVar10 == 0)) {
      sh_invalidid(DAT_004b2a78);
      return 0x102;
    }
    DAT_004b2a70 = 1;
    if (DAT_004b2a48 == 0) {
      DAT_004b2a48 = 0x10;
      DAT_004b2a50 = (undefined1 *)xmalloc(0x10);
    }
    DAT_004b2a44 = 0;
    if (DAT_004b2a50 != (undefined1 *)0x0) {
      *DAT_004b2a50 = 0;
    }
  }
  if (loptend == (undefined8 *)0x0) {
LAB_00472594:
    builtin_usage();
    return 0x102;
  }
  pbVar19 = *(byte **)loptend[1];
  if (DAT_004b2a70 == 0) {
    if (pbVar19 == (byte *)0x0) {
      return 0;
    }
  }
  else {
    if (pbVar19 == (byte *)0x0) {
      return 0;
    }
    if (*pbVar19 == 0) {
      FUN_00472140(DAT_004b2a78,&DAT_00492f93);
      stupidly_hack_special_variables(DAT_004b2a78);
      return 0;
    }
  }
  if (*pbVar19 == 0) {
    return 0;
  }
  DAT_004b2a38 = (long *)*loptend;
  do {
    DAT_004b2a68 = 0;
    __format_00 = pbVar19;
LAB_004726a4:
    bVar2 = *__format_00;
    if (bVar2 != 0) {
      local_b8 = __format_00 + 1;
      if (bVar2 != 0x5c) {
        if (bVar2 == 0x25) {
          if (__format_00[1] == 0x25) {
            local_80 = (char *)CONCAT62(local_80._2_6_,0x25);
            DAT_004b2a68 = DAT_004b2a68 + 1;
            if (DAT_004b2a70 == 0) {
              putchar(0x25);
            }
            else {
              FUN_004721a4(&local_80);
            }
            if (terminating_signal != 0) {
              termsig_handler(terminating_signal);
            }
            if (interrupt_state != 0) {
              throw_to_top_level();
            }
            goto LAB_004727c0;
          }
          while( true ) {
            bVar2 = *local_b8;
            if (bVar2 == 0) break;
            pcVar12 = strchr("#\'-+ 0",(uint)bVar2);
            if (pcVar12 == (char *)0x0) {
              if (bVar2 != 0x2a) goto LAB_00472a28;
              uVar13 = FUN_00471f10();
              local_b8 = local_b8 + 1;
              uVar13 = uVar13 & 0xffffffff;
              bVar7 = true;
              goto LAB_004728c8;
            }
            local_b8 = local_b8 + 1;
          }
          goto LAB_00472a3c;
        }
        local_80._0_2_ = (ushort)bVar2;
        DAT_004b2a68 = DAT_004b2a68 + 1;
        if (DAT_004b2a70 == 0) {
          putchar((uint)*__format_00);
        }
        else {
          FUN_004721a4(&local_80);
        }
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        goto LAB_0047286c;
      }
      local_a0[0] = 0;
      local_a0[1] = 0;
      local_a0[2] = 0;
      local_88 = 0;
      iVar10 = FUN_00471a5c(local_b8,local_a0,&local_b0,0);
      for (lVar23 = 0; (int)lVar23 < local_b0; lVar23 = lVar23 + 1) {
        local_80._0_2_ = (ushort)(byte)local_80;
        DAT_004b2a68 = DAT_004b2a68 + 1;
        bVar2 = *(byte *)((long)local_a0 + lVar23);
        local_80 = (char *)CONCAT71(local_80._1_7_,bVar2);
        if (DAT_004b2a70 == 0) {
          putchar((uint)bVar2);
        }
        else {
          FUN_004721a4(&local_80);
        }
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
      }
      local_b8 = __format_00 + iVar10;
      goto LAB_004727c0;
    }
    iVar10 = ferror(stdout);
    if (iVar10 != 0) {
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      if (DAT_004b2a70 != 0) {
        FUN_00472140(DAT_004b2a78,DAT_004b2a50);
        stupidly_hack_special_variables(DAT_004b2a78);
      }
      if (0x1000 < DAT_004b2a58) {
        free(DAT_004b2a60);
        DAT_004b2a58 = 0;
        DAT_004b2a60 = (void *)0x0;
      }
      if (DAT_004b2a48 < 0x1001) {
        if (DAT_004b2a50 != (undefined1 *)0x0) {
          *DAT_004b2a50 = 0;
        }
      }
      else {
        free(DAT_004b2a50);
        DAT_004b2a48 = 0;
        DAT_004b2a50 = (undefined1 *)0x0;
      }
      iVar10 = ferror(stdout);
      if (iVar10 == 0) {
        fflush(stdout);
      }
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
LAB_00473098:
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      iVar10 = ferror(stdout);
      if (iVar10 == 0) {
        return 1;
      }
      goto LAB_004730ac;
    }
    if ((DAT_004b2a38 == (long *)0x0) || (DAT_004b2a38 == (long *)*puVar8)) {
      if (DAT_004b2a40 != 0) {
        DAT_004b2a74 = 1;
      }
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      if (DAT_004b2a70 != 0) {
        FUN_00472140(DAT_004b2a78,DAT_004b2a50);
        stupidly_hack_special_variables(DAT_004b2a78);
      }
      if (0x1000 < DAT_004b2a58) {
        free(DAT_004b2a60);
        DAT_004b2a58 = 0;
        DAT_004b2a60 = (void *)0x0;
      }
      if (DAT_004b2a48 < 0x1001) {
        if (DAT_004b2a50 != (undefined1 *)0x0) {
          *DAT_004b2a50 = 0;
        }
      }
      else {
        free(DAT_004b2a50);
        DAT_004b2a48 = 0;
        DAT_004b2a50 = (undefined1 *)0x0;
      }
      iVar10 = ferror(stdout);
      if (iVar10 == 0) {
        fflush(stdout);
      }
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
LAB_00473384:
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      iVar10 = ferror(stdout);
      if (iVar10 == 0) {
        return DAT_004b2a74;
      }
LAB_004730ac:
      sh_wrerror();
LAB_00472b98:
      clearerr(stdout);
      return 1;
    }
  } while( true );
LAB_00472a28:
  for (; (byte)(*local_b8 - 0x30) < 10; local_b8 = local_b8 + 1) {
  }
LAB_00472a3c:
  bVar7 = false;
  uVar13 = 0;
LAB_004728c8:
  pbVar24 = local_b8;
  if (*local_b8 == 0x2e) {
    if (local_b8[1] != 0x2a) {
      pbVar24 = local_b8 + 2;
      if (local_b8[1] != 0x2d) {
        pbVar24 = local_b8 + 1;
      }
      for (; (byte)(*pbVar24 - 0x30) < 10; pbVar24 = pbVar24 + 1) {
      }
      goto LAB_00472a68;
    }
    uVar14 = FUN_00471f10();
    pbVar24 = local_b8 + 2;
    uVar14 = uVar14 & 0xffffffff;
    bVar6 = true;
  }
  else {
LAB_00472a68:
    bVar6 = false;
    uVar14 = 0;
  }
  local_b8 = pbVar24;
  while( true ) {
    bVar2 = *local_b8;
    if (bVar2 == 0) {
      builtin_error("`%s\': missing format character",__format_00);
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      if (DAT_004b2a70 != 0) {
        FUN_00472140(DAT_004b2a78,DAT_004b2a50);
        stupidly_hack_special_variables(DAT_004b2a78);
      }
      if (0x1000 < DAT_004b2a58) {
        free(DAT_004b2a60);
        DAT_004b2a58 = 0;
        DAT_004b2a60 = (void *)0x0;
      }
      if (DAT_004b2a48 < 0x1001) {
        if (DAT_004b2a50 != (undefined1 *)0x0) {
          *DAT_004b2a50 = 0;
        }
      }
      else {
        free(DAT_004b2a50);
        DAT_004b2a48 = 0;
        DAT_004b2a50 = (undefined1 *)0x0;
      }
      iVar10 = ferror(stdout);
      if (iVar10 == 0) {
        fflush(stdout);
      }
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      goto LAB_0047382c;
    }
    pcVar12 = strchr("hjlLtz",(uint)bVar2);
    if (pcVar12 == (char *)0x0) break;
    local_b8 = local_b8 + 1;
  }
  bVar3 = *pbVar24;
  *pbVar24 = bVar2;
  bVar4 = pbVar24[1];
  pbVar24[1] = 0;
  if (terminating_signal != 0) {
    termsig_handler(terminating_signal);
  }
  if (interrupt_state != 0) {
    throw_to_top_level();
  }
  plVar1 = DAT_004b2a38;
  if (bVar2 == 100) {
LAB_004733f4:
    uVar15 = FUN_00471e38();
LAB_004733fc:
    pcVar12 = (char *)FUN_00472098(__format_00,"l");
    clearerr(stdout);
    if ((bool)(bVar7 & bVar6)) {
      if (DAT_004b2a70 == 0) {
        iVar10 = printf(pcVar12,uVar13,uVar14,uVar15);
      }
      else {
        iVar10 = FUN_00471f64(pcVar12);
      }
    }
    else {
      if (bVar7) {
        uVar14 = uVar13;
      }
      else if (!bVar6) {
        if (DAT_004b2a70 == 0) {
          iVar10 = printf(pcVar12,uVar15);
        }
        else {
          iVar10 = FUN_00471f64(pcVar12);
        }
        goto LAB_00473454;
      }
      if (DAT_004b2a70 == 0) {
        iVar10 = printf(pcVar12,uVar14);
      }
      else {
        iVar10 = FUN_00471f64(pcVar12);
      }
    }
LAB_00473454:
    DAT_004b2a68 = DAT_004b2a68 + iVar10;
    if (terminating_signal != 0) {
      termsig_handler(terminating_signal);
    }
    if (interrupt_state != 0) {
      throw_to_top_level();
    }
    iVar10 = ferror(stdout);
    if (iVar10 != 0) {
      sh_wrerror();
      goto LAB_00472b98;
    }
  }
  else {
    if (bVar2 < 0x65) {
      if (bVar2 < 0x48) {
        if (bVar2 < 0x45) {
          if (bVar2 == 0x28) {
            pbVar24[1] = bVar4;
            sVar17 = strlen((char *)local_b8);
            __format = (byte *)xmalloc(sVar17 + 3);
            iVar10 = 1;
            pbVar21 = __format;
            while( true ) {
              bVar2 = local_b8[1];
              if (bVar2 == 0) break;
              if (bVar2 == 0x28) {
                iVar10 = iVar10 + 1;
              }
              else if ((bVar2 == 0x29) && (iVar10 = iVar10 + -1, iVar10 == 0)) break;
              *pbVar21 = bVar2;
              pbVar21 = pbVar21 + 1;
              local_b8 = local_b8 + 1;
            }
            *pbVar21 = 0;
            if (local_b8[2] != 0x54) {
              builtin_warning("`%c\': invalid time format specification");
              free(__format);
              DAT_004b2a68 = DAT_004b2a68 + 1;
              local_80._0_2_ = (ushort)*__format_00;
              if (DAT_004b2a70 == 0) {
                putchar((uint)*__format_00);
              }
              else {
                FUN_004721a4(&local_80);
              }
              if (terminating_signal != 0) {
                termsig_handler(terminating_signal);
              }
LAB_0047286c:
              local_b8 = __format_00;
              if (interrupt_state != 0) {
                throw_to_top_level();
              }
              goto LAB_004727c0;
            }
            if (*__format == 0) {
              __format[0] = 0x25;
              __format[1] = 0x58;
              __format[2] = 0;
            }
            if ((DAT_004b2a38 == (long *)0x0) || (lVar23 = FUN_00471e38(), lVar23 == -1)) {
              local_a8 = time((time_t *)0x0);
            }
            else {
              local_a8 = lVar23;
              if (lVar23 == -2) {
                local_a8 = shell_start_time;
              }
            }
            sv_tz(&DAT_00480a58);
            __tp = localtime(&local_a8);
            if (__tp == (tm *)0x0) {
              local_a8 = 0;
              __tp = localtime(&local_a8);
              iVar10 = 0;
              if (__tp != (tm *)0x0) goto LAB_00472f84;
            }
            else {
LAB_00472f84:
              sVar17 = strftime((char *)&local_80,0x80,(char *)__format,__tp);
              iVar10 = (int)sVar17;
            }
            free(__format);
            if (iVar10 == 0) {
              local_80 = (char *)((ulong)local_80 & 0xffffffffffffff00);
            }
            else {
              local_1 = 0;
            }
            pbVar24[0] = 0x73;
            pbVar24[1] = 0;
            sVar17 = strlen((char *)&local_80);
            iVar10 = FUN_00472224(__format_00,&local_80,sVar17 & 0xffffffff,uVar13,uVar14);
            if (iVar10 < 0) {
              iVar10 = ferror(stdout);
              if (iVar10 == 0) {
                sh_wrerror();
                clearerr(stdout);
              }
              if (terminating_signal != 0) {
                termsig_handler(terminating_signal);
              }
              if (interrupt_state != 0) {
                throw_to_top_level();
              }
              if (DAT_004b2a70 != 0) {
                FUN_00472140(DAT_004b2a78,DAT_004b2a50);
                stupidly_hack_special_variables(DAT_004b2a78);
              }
              if (0x1000 < DAT_004b2a58) {
                free(DAT_004b2a60);
                DAT_004b2a58 = 0;
                DAT_004b2a60 = (void *)0x0;
              }
              if (DAT_004b2a48 < 0x1001) {
                if (DAT_004b2a50 != (undefined1 *)0x0) {
                  *DAT_004b2a50 = 0;
                }
              }
              else {
                free(DAT_004b2a50);
                DAT_004b2a48 = 0;
                DAT_004b2a50 = (undefined1 *)0x0;
              }
              iVar10 = ferror(stdout);
              if (iVar10 == 0) {
                fflush(stdout);
              }
              if (terminating_signal != 0) {
                termsig_handler(terminating_signal);
              }
              goto LAB_00473098;
            }
            local_b8 = local_b8 + 2;
            goto LAB_004730f4;
          }
          if (bVar2 != 0x41) goto LAB_00472994;
        }
      }
      else if (bVar2 != 0x61) {
        if (bVar2 < 0x62) {
          bVar9 = bVar2 == 0x58;
LAB_00472aa8:
          if (bVar9) goto LAB_00472aac;
        }
        else {
          if (bVar2 == 0x62) {
            pcVar12 = (char *)FUN_00471a30();
            sVar17 = strlen(pcVar12);
            if ((int)sVar17 != 0) {
              __ptr = (char *)xmalloc((long)((int)sVar17 + 1));
              pcVar22 = __ptr;
              do {
                cVar5 = *pcVar12;
                if (cVar5 == '\0') break;
                pcVar25 = pcVar12 + 1;
                if ((cVar5 == '\\') && (pcVar12[1] != '\0')) {
                  local_80 = (char *)0x0;
                  uStack_78 = 0;
                  local_70 = 0;
                  local_68 = 0;
                  local_ac = 0;
                  iVar10 = FUN_00471a5c(pcVar25,&local_80,&local_a8,&local_ac);
                  pcVar25 = pcVar25 + iVar10;
                  if (local_ac != 0) {
                    bVar7 = true;
                    goto LAB_00473288;
                  }
                  lVar23 = 0;
                  while( true ) {
                    pcVar12 = pcVar22 + lVar23;
                    if ((int)local_a8 <= (int)lVar23) break;
                    pcVar22[lVar23] = *(char *)((long)&local_80 + lVar23);
                    lVar23 = lVar23 + 1;
                  }
                }
                else {
                  *pcVar22 = cVar5;
                  pcVar12 = pcVar22 + 1;
                }
                pcVar22 = pcVar12;
                pcVar12 = pcVar25;
              } while (pcVar25 != (char *)0x0);
              bVar7 = false;
LAB_00473288:
              *pcVar22 = '\0';
              if (__ptr == (char *)0x0) {
                if (bVar7) goto LAB_004732e4;
              }
              else {
                iVar10 = FUN_00472224(__format_00,__ptr,(long)pcVar22 - (long)__ptr,uVar13,uVar14);
                if (iVar10 < 0) {
                  iVar11 = ferror(stdout);
                  if (iVar11 == 0) {
                    sh_wrerror();
                    clearerr(stdout);
                  }
                  DAT_004b2a74 = 1;
                }
                free(__ptr);
                if ((bVar7) || (iVar10 < 0)) {
LAB_004732e4:
                  if (terminating_signal != 0) {
                    termsig_handler(terminating_signal);
                  }
                  if (interrupt_state != 0) {
                    throw_to_top_level();
                  }
                  if (DAT_004b2a70 != 0) {
                    FUN_00472140(DAT_004b2a78,DAT_004b2a50);
                    stupidly_hack_special_variables(DAT_004b2a78);
                  }
                  if (0x1000 < DAT_004b2a58) {
                    free(DAT_004b2a60);
                    DAT_004b2a58 = 0;
                    DAT_004b2a60 = (void *)0x0;
                  }
                  if (DAT_004b2a48 < 0x1001) {
                    if (DAT_004b2a50 != (undefined1 *)0x0) {
                      *DAT_004b2a50 = 0;
                    }
                  }
                  else {
                    free(DAT_004b2a50);
                    DAT_004b2a48 = 0;
                    DAT_004b2a50 = (undefined1 *)0x0;
                  }
                  iVar10 = ferror(stdout);
                  if (iVar10 == 0) {
                    fflush(stdout);
                  }
                  if (terminating_signal != 0) {
                    termsig_handler(terminating_signal);
                  }
                  goto LAB_00473384;
                }
              }
            }
            goto LAB_004730f4;
          }
          if (bVar2 == 99) {
            if (DAT_004b2a38 == (long *)0x0) {
              uVar20 = 0;
            }
            else {
              plVar1 = DAT_004b2a38 + 1;
              DAT_004b2a38 = (long *)*DAT_004b2a38;
              uVar20 = (uint)**(byte **)*plVar1;
            }
            clearerr(stdout);
            if ((bool)(bVar7 & bVar6)) {
              if (DAT_004b2a70 == 0) {
                iVar10 = printf((char *)__format_00,uVar13,uVar14,uVar20);
              }
              else {
                iVar10 = FUN_00471f64(__format_00);
              }
            }
            else {
              if (bVar7) {
                uVar14 = uVar13;
              }
              else if (!bVar6) {
                if (DAT_004b2a70 == 0) {
                  iVar10 = printf((char *)__format_00,uVar20);
                }
                else {
                  iVar10 = FUN_00471f64(__format_00);
                }
                goto LAB_00472b50;
              }
              if (DAT_004b2a70 == 0) {
                iVar10 = printf((char *)__format_00,uVar14);
              }
              else {
                iVar10 = FUN_00471f64(__format_00);
              }
            }
            goto LAB_00472b50;
          }
        }
LAB_00472994:
        builtin_error("`%c\': invalid format character",bVar2);
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
joined_r0x00473140:
        if (DAT_004b2a70 != 0) {
          FUN_00472140(DAT_004b2a78,DAT_004b2a50);
          stupidly_hack_special_variables(DAT_004b2a78);
        }
        if (0x1000 < DAT_004b2a58) {
          free(DAT_004b2a60);
          DAT_004b2a58 = 0;
          DAT_004b2a60 = (void *)0x0;
        }
        if (DAT_004b2a48 < 0x1001) {
          if (DAT_004b2a50 != (undefined1 *)0x0) {
            *DAT_004b2a50 = 0;
          }
        }
        else {
          free(DAT_004b2a50);
          DAT_004b2a48 = 0;
          DAT_004b2a50 = (undefined1 *)0x0;
        }
        iVar10 = ferror(stdout);
        if (iVar10 == 0) {
          fflush(stdout);
        }
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
LAB_0047382c:
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        iVar10 = ferror(stdout);
        if (iVar10 == 0) {
          return 1;
        }
        sh_wrerror();
        goto LAB_00472b98;
      }
LAB_00472bc4:
      if (DAT_004b2a38 == (long *)0x0) {
        dVar26 = 0.0;
      }
      else {
        pcVar12 = *(char **)DAT_004b2a38[1];
        cVar5 = *pcVar12;
        if (cVar5 == '\'' || cVar5 == '\"') {
          FUN_00471d98();
          dVar26 = (double)FUN_0047ee30();
        }
        else {
          piVar18 = __errno_location();
          *piVar18 = 0;
          dVar26 = strtold(pcVar12,&local_80);
          if (*local_80 == '\0') {
            if (*piVar18 == 0x22) {
              FUN_00471d64(*(undefined8 *)plVar1[1]);
            }
          }
          else {
            sh_invalidnum(*(undefined8 *)plVar1[1]);
            dVar26 = 0.0;
            DAT_004b2a40 = 1;
          }
          DAT_004b2a38 = (long *)*DAT_004b2a38;
        }
      }
      pcVar12 = (char *)FUN_00472098(__format_00,&DAT_00494fdb);
      clearerr(stdout);
      if ((bool)(bVar7 & bVar6)) {
        if (DAT_004b2a70 == 0) {
          iVar10 = printf(pcVar12,dVar26,uVar13,uVar14);
        }
        else {
          iVar10 = FUN_00471f64(pcVar12);
        }
      }
      else {
        if (bVar7) {
          uVar14 = uVar13;
        }
        else if (!bVar6) {
          if (DAT_004b2a70 == 0) {
            iVar10 = printf(pcVar12,dVar26);
          }
          else {
            iVar10 = FUN_00471f64(pcVar12);
          }
          goto LAB_00473454;
        }
        if (DAT_004b2a70 == 0) {
          iVar10 = printf(pcVar12,dVar26,uVar14);
        }
        else {
          iVar10 = FUN_00471f64(pcVar12);
        }
      }
      goto LAB_00473454;
    }
    if (bVar2 == 0x6f) {
LAB_00472aac:
      if (DAT_004b2a38 == (long *)0x0) {
        uVar15 = 0;
      }
      else {
        pcVar12 = *(char **)DAT_004b2a38[1];
        cVar5 = *pcVar12;
        if (cVar5 == '\'' || cVar5 == '\"') {
          uVar15 = FUN_00471d98();
        }
        else {
          piVar18 = __errno_location();
          *piVar18 = 0;
          uVar15 = strtoumax(pcVar12,&local_80,0);
          if (*local_80 == '\0') {
            if (*piVar18 == 0x22) {
              FUN_00471d64(*(undefined8 *)plVar1[1]);
            }
          }
          else {
            sh_invalidnum(*(undefined8 *)plVar1[1]);
            uVar15 = 0;
            DAT_004b2a40 = 1;
          }
          DAT_004b2a38 = (long *)*DAT_004b2a38;
        }
      }
      goto LAB_004733fc;
    }
    if (bVar2 < 0x70) {
      if (bVar2 != 0x69) {
        if (bVar2 < 0x6a) {
          if (bVar2 < 0x68) goto LAB_00472bc4;
        }
        else if (bVar2 == 0x6e) {
          pcVar12 = (char *)FUN_00471a30();
          if ((pcVar12 != (char *)0x0) && (*pcVar12 != '\0')) {
            iVar10 = legal_identifier();
            if (iVar10 == 0) {
              sh_invalidid(pcVar12);
              if (terminating_signal != 0) {
                termsig_handler(terminating_signal);
              }
              if (interrupt_state != 0) {
                throw_to_top_level();
              }
              goto joined_r0x00473140;
            }
            bind_var_to_int(pcVar12,DAT_004b2a68);
          }
          goto LAB_004730f4;
        }
        goto LAB_00472994;
      }
      goto LAB_004733f4;
    }
    if (bVar2 == 0x73) {
      uVar16 = FUN_00471a30();
      clearerr(stdout);
      if ((bool)(bVar7 & bVar6)) {
        if (DAT_004b2a70 == 0) {
          iVar10 = printf((char *)__format_00,uVar13,uVar14,uVar16);
        }
        else {
          iVar10 = FUN_00471f64(__format_00);
        }
      }
      else {
        if (bVar7) {
          uVar14 = uVar13;
        }
        else if (!bVar6) {
          if (DAT_004b2a70 == 0) {
            iVar10 = printf((char *)__format_00,uVar16);
          }
          else {
            iVar10 = FUN_00471f64(__format_00);
          }
          goto LAB_00472b50;
        }
        if (DAT_004b2a70 == 0) {
          iVar10 = printf((char *)__format_00,uVar14);
        }
        else {
          iVar10 = FUN_00471f64(__format_00);
        }
      }
LAB_00472b50:
      DAT_004b2a68 = DAT_004b2a68 + iVar10;
      if (terminating_signal != 0) {
        termsig_handler(terminating_signal);
      }
      if (interrupt_state != 0) {
        throw_to_top_level();
      }
      iVar10 = ferror(stdout);
      if (iVar10 != 0) {
        sh_wrerror();
        goto LAB_00472b98;
      }
    }
    else {
      if (0x73 < bVar2) {
        if (bVar2 != 0x75) {
          bVar9 = bVar2 == 0x78;
          goto LAB_00472aa8;
        }
        goto LAB_00472aac;
      }
      if (bVar2 != 0x71) goto LAB_00472994;
      pcVar12 = (char *)FUN_00471a30();
      if ((pcVar12 == (char *)0x0) || (*pcVar12 != '\0')) {
        iVar10 = ansic_shouldquote(pcVar12);
        if (iVar10 == 0) {
          pcVar12 = (char *)sh_backslash_quote(pcVar12,0,1);
        }
        else {
          pcVar12 = (char *)ansic_quote(pcVar12,0,0);
        }
        if (pcVar12 == (char *)0x0) goto LAB_004730f4;
      }
      else {
        pcVar12 = (char *)xmalloc(3);
        pcVar12 = strcpy(pcVar12,"\'\'");
      }
      sVar17 = strlen(pcVar12);
      iVar10 = FUN_00472224(__format_00,pcVar12,sVar17 & 0xffffffff,uVar13,uVar14);
      if (iVar10 < 0) {
        sh_wrerror();
        clearerr(stdout);
      }
      free(pcVar12);
      if (iVar10 < 0) {
        if (terminating_signal != 0) {
          termsig_handler(terminating_signal);
        }
        if (interrupt_state != 0) {
          throw_to_top_level();
        }
        goto joined_r0x00473140;
      }
    }
  }
LAB_004730f4:
  *pbVar24 = bVar3;
  pbVar24[1] = bVar4;
LAB_004727c0:
  __format_00 = local_b8 + 1;
  goto LAB_004726a4;
}

