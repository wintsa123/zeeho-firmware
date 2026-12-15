// 功能：功能未能确认；可见对 which_set_flags、itos 的调用。
// rea decompile_all
// name: FUN_00446e48
// address: 0x446e48
// body: available
// range: 0x446e48-0x44784f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_00446e48(char *param_1,int *param_2,ulong param_3,undefined4 *param_4,undefined4 *param_5,
            int *param_6,undefined4 *param_7,uint param_8)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  char *pcVar9;
  byte *__ptr;
  undefined8 uVar10;
  byte *pbVar11;
  size_t sVar12;
  void *__ptr_00;
  ushort **ppuVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  mbstate_t local_30;
  mbstate_t local_28;
  int local_10;
  int local_c;
  mbstate_t local_8;
  
  iVar20 = *param_2;
  iVar6 = iVar20 + 1;
  uVar19 = (ulong)iVar6;
  bVar1 = param_1[uVar19];
  local_10 = iVar6;
  if (bVar1 == 0x2d) {
    __ptr = (byte *)which_set_flags();
LAB_004470c0:
    uVar14 = 0;
LAB_00446f8c:
    if (param_1[local_10] != '\0') {
      local_10 = local_10 + 1;
    }
  }
  else {
    uVar17 = param_3 & 0xffffffff;
    uVar14 = (uint)bVar1;
    uVar16 = (uint)param_3;
    if (bVar1 < 0x2e) {
      if (bVar1 == 0x24) {
        lVar8 = (long)dollar_dollar_pid;
LAB_004470d8:
        __ptr = (byte *)itos(lVar8);
        goto LAB_004470c0;
      }
      if (uVar14 < 0x25) {
        if (uVar14 == 0x21) {
          if (last_asynchronous_pid == -1) {
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = 0;
            }
            if (unbound_vars_is_error == 0) goto LAB_0044780c;
            local_8.__count._0_2_ = 0x2124;
LAB_00446fe4:
            local_8.__count._0_3_ = (uint3)(ushort)local_8.__count;
            last_command_exit_value = 1;
            err_unboundvar(&local_8);
LAB_00446ffc:
            if (interactive_shell == 0) {
LAB_00447008:
              return (undefined8 *)&DAT_004b2160;
            }
LAB_004477b4:
            return (undefined8 *)&DAT_004b2170;
          }
          iVar6 = last_asynchronous_pid;
        }
        else {
          if (bVar1 != 0x23) goto LAB_00446eb8;
          iVar6 = number_of_args();
        }
        lVar8 = (long)iVar6;
        goto LAB_004470d8;
      }
      if (bVar1 == 0x28) {
        local_c = iVar20 + 2;
        pcVar7 = (char *)extract_command_subst(param_1,&local_c,(param_8 & 0x10) << 6);
        local_10 = local_c;
        if ((pcVar7 != (char *)0x0) && (*pcVar7 == '(')) {
          sVar12 = strlen(pcVar7 + 1);
          pcVar9 = (char *)xmalloc(sVar12 + 1);
          pcVar9 = strcpy(pcVar9,pcVar7 + 1);
          sVar12 = strlen(pcVar9);
          iVar6 = (int)sVar12 + -1;
          local_c = iVar6;
          if (pcVar9[iVar6] == ')') {
            pcVar9[iVar6] = '\0';
            iVar20 = 0;
            local_8.__count = 0;
            local_8.__value.__wch = 0;
            iVar21 = 0;
            while (iVar21 < iVar6) {
              pcVar15 = pcVar9 + iVar21;
              cVar2 = pcVar9[iVar21];
              if (cVar2 == '(') {
                iVar20 = iVar20 + 1;
LAB_00447454:
                if (1 < locale_mb_cur_max) {
                  iVar4 = FUN_0043db6c();
                  if (iVar4 == 0) {
                    local_28 = local_8;
                    uVar19 = mbrlen(pcVar15,(long)(iVar6 - iVar21),&local_8);
                  }
                  else {
                    uVar19 = 1;
                  }
                  if (uVar19 < 0xfffffffffffffffe) {
                    iVar4 = iVar21 + (int)uVar19;
                    if (uVar19 == 0) {
                      iVar4 = iVar21 + 1;
                    }
                    goto LAB_004474f8;
                  }
                  local_8 = local_28;
                }
                iVar4 = iVar21 + 1;
              }
              else {
                if (cVar2 == ')') {
                  iVar20 = iVar20 + -1;
                  if (iVar20 != -1) goto LAB_00447454;
                  goto LAB_00447358;
                }
                if (cVar2 == '\'') {
                  iVar4 = FUN_0043eb7c(pcVar9,(long)iVar6,iVar21 + 1,0);
LAB_0044759c:
                }
                else {
                  if (cVar2 != '\\') {
                    if (cVar2 != '\"') goto LAB_00447454;
                    iVar4 = FUN_0043f864(pcVar9,(long)iVar6,iVar21 + 1,0);
                    goto LAB_0044759c;
                  }
                  iVar4 = iVar21 + 1;
                  pcVar15 = pcVar9 + iVar4;
                  if (pcVar9[iVar4] != '\0') {
                    if (1 < locale_mb_cur_max) {
                      iVar5 = FUN_0043db6c();
                      if (iVar5 == 0) {
                        local_30 = local_8;
                        uVar19 = mbrlen(pcVar15,(long)(iVar6 - iVar4),&local_8);
                      }
                      else {
                        uVar19 = 1;
                      }
                      if (uVar19 < 0xfffffffffffffffe) {
                        iVar4 = iVar4 + (int)uVar19;
                        if (uVar19 == 0) {
                          iVar4 = iVar21 + 2;
                        }
                        goto LAB_004474f8;
                      }
                      local_8 = local_30;
                    }
                    iVar4 = iVar21 + 2;
                  }
                }
              }
LAB_004474f8:
              iVar21 = iVar4;
            }
            if (iVar20 == 0) {
              __ptr_00 = (void *)expand_arith_string(pcVar9,0x101);
              free(pcVar9);
              goto LAB_004473dc;
            }
          }
LAB_00447358:
          free(pcVar9);
        }
        if ((param_8 & 1) == 0) {
          puVar18 = (undefined8 *)command_substitute(pcVar7,uVar17);
          if (puVar18 == (undefined8 *)0x0) {
            __ptr = (byte *)0x0;
          }
          else {
            __ptr = (byte *)*puVar18;
            dispose_word_desc();
          }
        }
        else {
          __ptr = (byte *)substring(param_1,*param_2,local_10 + 1);
        }
        if (pcVar7 != (char *)0x0) {
          free(pcVar7);
        }
        goto LAB_004470c0;
      }
      if (uVar14 != 0x2a) {
LAB_00446eb8:
        bVar3 = false;
        local_c = iVar6;
        while( true ) {
          bVar1 = param_1[uVar19];
          if ((bVar1 == 0) ||
             ((ppuVar13 = __ctype_b_loc(), ((*ppuVar13)[bVar1] >> 3 & 1) == 0 && (bVar1 != 0x5f))))
          break;
          uVar19 = uVar19 + 1;
          bVar3 = true;
        }
        if (bVar3) {
          local_10 = (int)uVar19;
        }
        if ((iVar6 < (int)uVar19) &&
           (pcVar7 = (char *)substring(param_1,iVar6,uVar19 & 0xffffffff), pcVar7 != (char *)0x0)) {
          if (*pcVar7 != '\0') {
            lVar8 = find_variable();
            if (lVar8 == 0) {
              lVar8 = find_variable_last_nameref(pcVar7,0);
              if (((lVar8 != 0) && (__ptr = *(byte **)(lVar8 + 8), __ptr != (byte *)0x0)) &&
                 (uVar14 = *(uint *)(lVar8 + 0x28) & 0x1000,
                 (*(uint *)(lVar8 + 0x28) >> 0xc & 1) == 0)) {
                if ((*__ptr != 0) && (iVar6 = valid_array_reference(__ptr,0), iVar6 != 0)) {
                  if (*__ptr == 0) {
LAB_004476e0:
                    uVar16 = 0;
                  }
                  else if (((byte)(*__ptr - 0x30) < 10) && (iVar6 = all_digits(__ptr), iVar6 != 0))
                  {
                    uVar16 = 1;
                  }
                  else {
                    if (__ptr[1] != 0) goto LAB_004476e0;
                    uVar16 = (uint)(&sh_syntaxtab)[*__ptr] >> 0xb & 1;
                  }
                  puVar18 = (undefined8 *)FUN_004496d8(__ptr,uVar16,uVar17,param_8,0);
                  if (puVar18 == (undefined8 *)&DAT_004b2170) goto LAB_004477b4;
                  if (puVar18 == (undefined8 *)&DAT_004b2160) goto LAB_00447008;
                  goto LAB_0044771c;
                }
                if ((*__ptr != 0) && (iVar6 = legal_identifier(__ptr), iVar6 == 0)) {
                  last_command_exit_value = 1;
                  report_error("%s: invalid variable name for name reference",__ptr);
                  goto LAB_004477b4;
                }
              }
            }
            else {
              uVar16 = *(uint *)(lVar8 + 0x28);
              uVar14 = uVar16 & 0x1000;
              if (((uVar16 >> 0xc & 1) == 0) &&
                 (pcVar9 = *(char **)(lVar8 + 8), pcVar9 != (char *)0x0)) {
                if ((uVar16 & 0x44) == 0) {
                  if ((*pcVar9 != '\0') && ((param_3 & 3) != 0)) goto LAB_00446f4c;
LAB_00447668:
                  __ptr = (byte *)quote_escapes(pcVar9);
                }
                else {
                  if ((uVar16 >> 2 & 1) == 0) {
                    pcVar9 = (char *)assoc_reference(pcVar9,&DAT_004947c1);
                  }
                  else {
                    pcVar9 = (char *)array_reference(pcVar9,0);
                  }
                  if (pcVar9 == (char *)0x0) {
                    __ptr = (byte *)0x0;
                    if (unbound_vars_is_error == 0) goto LAB_0044767c;
                    goto LAB_004477c4;
                  }
                  if ((*pcVar9 == '\0') || ((param_3 & 3) == 0)) goto LAB_00447668;
LAB_00446f4c:
                  __ptr = (byte *)quote_string(pcVar9);
                }
LAB_0044767c:
                free(pcVar7);
                goto LAB_00447614;
              }
            }
LAB_004477c4:
            if (unbound_vars_is_error == 0) {
              puVar18 = (undefined8 *)0x0;
              free(pcVar7);
              goto LAB_004472e0;
            }
            last_command_exit_value = 1;
            err_unboundvar(pcVar7);
            free(pcVar7);
            last_command_exit_value = 1;
            if (unbound_vars_is_error == 0) goto LAB_004477b4;
            goto LAB_00446ffc;
          }
          free(pcVar7);
        }
        __ptr = (byte *)xmalloc(2);
        __ptr[0] = 0x24;
        __ptr[1] = 0;
        if (param_4 != (undefined4 *)0x0) {
          *param_4 = 0;
        }
LAB_00447848:
        uVar14 = 0;
        goto LAB_00447614;
      }
      lVar8 = list_rest_of_args();
      if (((param_3 & 3) == 0) || (lVar8 != 0)) {
        uVar14 = uVar16 & 0xb;
        if ((param_3 & 0xb) == 0) {
          if ((DAT_004b2118 == 0) || (ifs_firstc != '\0')) {
            __ptr = (byte *)string_list_dollar_at(lVar8,param_3 & 0xffffffff,0);
            if ((uVar16 == 0) && ((ifs_is_set == 0 || (ifs_is_null != 0)))) {
              uVar14 = 8;
            }
            else if (__ptr != (byte *)0x0 && uVar16 == 0) {
              if ((ifs_is_set == 0) || ((param_8 >> 3 & 1) == 0)) {
                uVar14 = 0;
              }
              else {
                pbVar11 = (byte *)quote_string(__ptr);
                free(__ptr);
                __ptr = pbVar11;
              }
            }
          }
          else {
            __ptr = (byte *)string_list_dollar_star(lVar8);
          }
          if ((DAT_004b2118 == 0) && (param_5 != (undefined4 *)0x0)) {
            *param_5 = 1;
          }
        }
        else {
          if ((param_3 & 9) == 0) {
            pbVar11 = (byte *)string_list(lVar8);
          }
          else {
            pbVar11 = (byte *)string_list_dollar_star();
          }
          if (pbVar11 == (byte *)0x0) goto LAB_00446f7c;
          if ((param_3 & 1) == 0) {
            __ptr = pbVar11;
          }
          else {
            __ptr = (byte *)quote_string();
          }
          uVar14 = (uint)(*pbVar11 == 0) << 0x12;
          if (pbVar11 != __ptr) {
            free(pbVar11);
          }
        }
      }
      else {
LAB_00446f7c:
        uVar14 = 0;
        __ptr = (byte *)0x0;
      }
      dispose_words(lVar8);
      goto LAB_00446f8c;
    }
    if (bVar1 == 0x3f) {
      lVar8 = (long)last_command_exit_value;
      goto LAB_004470d8;
    }
    if (bVar1 < 0x40) {
      if (9 < uVar14 - 0x30) goto LAB_00446eb8;
      pcVar7 = (char *)(&dollar_vars)[(int)(uVar14 - 0x30)];
      if (unbound_vars_is_error == 0) {
        if (pcVar7 == (char *)0x0) {
LAB_0044780c:
          uVar14 = 0;
          __ptr = (byte *)0x0;
          goto LAB_00446f8c;
        }
      }
      else if (pcVar7 == (char *)0x0) {
        local_8.__count._1_1_ = bVar1;
        local_8.__count._0_1_ = 0x24;
        goto LAB_00446fe4;
      }
      if ((*pcVar7 == '\0') || ((param_3 & 3) == 0)) {
        __ptr = (byte *)quote_escapes();
      }
      else {
        __ptr = (byte *)quote_string();
      }
      goto LAB_004470c0;
    }
    if (bVar1 != 0x5b) {
      if (bVar1 == 0x7b) {
        puVar18 = (undefined8 *)FUN_0044490c(param_1,&local_10,param_3,param_8,param_6,param_5);
        if (puVar18 == (undefined8 *)&DAT_004b2170) goto LAB_004477b4;
        if (puVar18 == (undefined8 *)&DAT_004b2160) goto LAB_00447008;
        if (puVar18 != (undefined8 *)0x0) {
          __ptr = (byte *)*puVar18;
          if (__ptr != (byte *)0x0) {
            uVar14 = *(uint *)(puVar18 + 1) & 0x40000;
            if ((*(uint *)(puVar18 + 1) >> 0x12 & 1) == 0) goto LAB_0044771c;
            if ((*__ptr == 0x7f) && (__ptr[1] == 0)) {
              if (param_7 != (undefined4 *)0x0) {
                *param_7 = 1;
              }
              if (*param_6 == 0) {
                free(__ptr);
                *puVar18 = 0;
                goto LAB_004472e0;
              }
            }
          }
          uVar14 = 0;
          goto LAB_0044771c;
        }
LAB_004472e0:
        uVar14 = 0;
        __ptr = (byte *)0x0;
        goto LAB_0044771c;
      }
      if (uVar14 != 0x40) goto LAB_00446eb8;
      uVar10 = list_rest_of_args();
      if ((param_6 != (int *)0x0) && ((param_3 & 3) != 0)) {
        *param_6 = 1;
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 1;
      }
      if ((param_8 >> 3 & 1) != 0) {
        uVar17 = (ulong)(uVar16 | 1);
      }
      __ptr = (byte *)string_list_dollar_at(uVar10,uVar17,param_8);
      uVar14 = 0x100;
      dispose_words(uVar10);
      goto LAB_00446f8c;
    }
    local_c = iVar20 + 2;
    pcVar7 = (char *)extract_arithmetic_subst();
    local_10 = local_c;
    if (pcVar7 != (char *)0x0) {
      __ptr_00 = (void *)expand_arith_string(pcVar7,0x101);
LAB_004473dc:
      uVar10 = this_command_name;
      this_command_name = 0;
      lVar8 = evalexp(__ptr_00,&local_8);
      this_command_name = uVar10;
      free(pcVar7);
      free(__ptr_00);
      if (local_8.__count == 0) {
        if ((interactive_shell != 0) || (posixly_correct == 0)) goto LAB_004477b4;
        last_command_exit_value = 1;
        goto LAB_00447008;
      }
      goto LAB_004470d8;
    }
    sVar12 = strlen(param_1);
    pcVar7 = (char *)xmalloc(sVar12 + 1);
    __ptr = (byte *)strcpy(pcVar7,param_1);
    if (param_4 == (undefined4 *)0x0) goto LAB_00447848;
    *param_4 = 0;
    uVar14 = 0;
  }
LAB_00447614:
  puVar18 = (undefined8 *)0x0;
LAB_0044771c:
  *param_2 = local_10;
  if (puVar18 == (undefined8 *)0x0) {
    puVar18 = (undefined8 *)alloc_word_desc();
    *puVar18 = __ptr;
    *(uint *)(puVar18 + 1) = uVar14;
  }
  return puVar18;
}

