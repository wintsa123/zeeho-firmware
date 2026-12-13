// 功能：功能未能确认；可见对 __ctype_b_loc、xrealloc 的调用。
// rea decompile_all
// name: FUN_0044490c
// address: 0x44490c
// body: available
// range: 0x44490c-0x445ee7 inclusive
// range: 0x445f1c-0x445f3f inclusive
// range: 0x44607c-0x446e47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


mbstate_t *
FUN_0044490c(undefined *param_1,int *param_2,uint param_3,uint param_4,int *param_5,
            undefined4 *param_6)

{
  byte *__s;
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  undefined8 *puVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  ushort **ppuVar15;
  byte *__ptr;
  size_t sVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  void *pvVar19;
  undefined8 uVar20;
  char *pcVar21;
  mbstate_t mVar22;
  ulong uVar23;
  size_t sVar24;
  mbstate_t mVar25;
  mbstate_t mVar26;
  long *plVar27;
  long *plVar28;
  undefined1 *__ptr_00;
  void *__ptr_01;
  uint uVar29;
  uint uVar30;
  undefined8 *puVar31;
  long lVar32;
  char *pcVar33;
  long lVar34;
  ulong uVar35;
  uint uVar36;
  byte *pbVar37;
  byte *pbVar38;
  mbstate_t *pmVar39;
  byte bVar40;
  uint uVar41;
  mbstate_t unaff_x26;
  byte *pbVar42;
  undefined8 *puVar43;
  long *plVar44;
  mbstate_t unaff_x28;
  undefined8 *puVar45;
  mbstate_t local_a8;
  mbstate_t local_a0;
  long local_98;
  uint local_7c;
  size_t local_48;
  int local_38;
  int local_34;
  undefined8 local_30;
  mbstate_t local_28;
  mbstate_t local_20;
  mbstate_t local_18;
  mbstate_t local_10 [2];
  
  iVar9 = *param_2 + 1;
  local_38 = iVar9;
  local_34 = iVar9;
  if (param_1[iVar9] == '#') {
    ppuVar15 = __ctype_b_loc();
    if ((((*ppuVar15)[(byte)param_1[(long)iVar9 + 1]] >> 10 & 1) == 0) &&
       (param_1[(long)iVar9 + 1] != 0x5f)) goto LAB_00444d14;
    pcVar33 = "}";
  }
  else {
LAB_00444d14:
    pcVar33 = "#%^,~:-=?+/@}";
  }
  __ptr = (byte *)FUN_0043f26c(param_1,&local_38,pcVar33,2);
  if (*__ptr == 0) {
    if ((local_38 == local_34) && (param_1[local_38] == '@')) {
      __ptr = (byte *)xrealloc(__ptr,2);
      __ptr[0] = 0x40;
      __ptr[1] = 0;
      goto LAB_004449d8;
    }
  }
  else if ((((*__ptr == 0x21) && (local_34 < local_38)) && (param_1[local_38] == '@')) &&
          (param_1[(long)local_38 + 1] == '}')) {
    __ptr = (byte *)xrealloc(__ptr,(long)((local_38 - local_34) + 2));
    __ptr[local_38 - local_34] = 0x40;
    __ptr[(long)(local_38 - local_34) + 1] = 0;
LAB_004449d8:
    local_38 = local_38 + 1;
  }
  local_30 = 0x8000000000000000;
  if (local_34 == local_38) {
    lVar34 = (long)local_34;
    uVar41 = (byte)param_1[lVar34] - 0x23 & 0xff;
    if (((0x1d < uVar41) || ((0x30000401UL >> ((ulong)uVar41 & 0x3f) & 1) == 0)) &&
       ((param_1[lVar34] != '#' ||
        ((uVar41 = (byte)param_1[lVar34 + 1] - 0x23 & 0xff, 0x1d < uVar41 ||
         ((0x30000401UL >> ((ulong)uVar41 & 0x3f) & 1) == 0)))))) goto LAB_00444a58;
LAB_00444aa0:
    local_38 = local_38 + 1;
    pcVar33 = (char *)FUN_0043f26c(param_1,&local_38,"#%:-=?+/@}",0);
    sVar16 = strlen(pcVar33);
    __ptr = (byte *)xrealloc(__ptr,sVar16 + 3);
    *__ptr = param_1[local_34];
    if (param_1[local_34] == '!') {
      __ptr[1] = param_1[(long)local_34 + 1];
      pbVar37 = __ptr + 2;
    }
    else {
      pbVar37 = __ptr + 1;
    }
    strcpy((char *)pbVar37,pcVar33);
    free(pcVar33);
  }
  else {
LAB_00444a58:
    if (((local_34 == local_38 + -1) && (param_1[local_34] == '!')) &&
       ((((cVar8 = param_1[local_38], posixly_correct == 0 && (cVar8 == '#' || cVar8 == '?')) ||
         (cVar8 == '@')) || (cVar8 == '*')))) goto LAB_00444aa0;
  }
  local_34 = local_38;
  bVar40 = param_1[local_38];
  uVar41 = (uint)bVar40;
  uVar36 = (uint)bVar40;
  if (bVar40 == 0) {
LAB_00444b24:
    if (uVar36 == 0x5e || uVar36 == 0x2c) {
      bVar6 = true;
      bVar3 = false;
      local_7c = uVar36;
LAB_00444e30:
      uVar11 = 0;
      bVar4 = false;
    }
    else {
      bVar6 = uVar36 == 0x7e;
      uVar11 = 0;
      bVar3 = false;
      bVar4 = false;
      local_7c = 0x7e;
      if (!bVar6) {
        local_7c = 0;
      }
    }
  }
  else {
    local_34 = local_38 + 1;
    if (bVar40 != 0x3a) {
      if (uVar36 != 0x2f) goto LAB_00444b24;
      bVar6 = false;
      bVar3 = true;
      goto LAB_00444e30;
    }
    uVar29 = (uint)(byte)param_1[local_34];
    uVar11 = (&sh_syntaxtab)[(int)uVar29] & 0x1000;
    if (((uint)(&sh_syntaxtab)[(int)uVar29] >> 0xc & 1) == 0) {
      if (uVar29 == 0x7d) goto LAB_00444b24;
      bVar6 = false;
      bVar3 = false;
      bVar4 = true;
    }
    else {
      if (uVar29 == 0) {
        uVar41 = 0;
      }
      else {
        local_34 = local_38 + 2;
        uVar41 = uVar29;
      }
      bVar4 = false;
      bVar3 = false;
      bVar6 = false;
      uVar11 = 1;
    }
  }
  if (((*__ptr == 0x23) && (__ptr[1] == 0)) && (uVar11 == 0)) {
    if (((uVar41 - 0x23 < 0x1e) && ((0x30000401UL >> ((ulong)(uVar41 - 0x23) & 0x3f) & 1) != 0)) &&
       (param_1[local_34] == '}')) {
      __ptr = (byte *)xrealloc(__ptr,3);
      __ptr[1] = (byte)uVar41;
      __ptr[2] = 0;
      uVar41 = (uint)(byte)param_1[local_34];
      local_34 = local_34 + 1;
    }
  }
  if (((((*__ptr == 0x23) && (__ptr[1] == 0)) && (uVar11 == 0)) &&
      ((uVar41 != 0 && (lVar34 = mbschr(&DAT_004825f0,uVar41), lVar34 != 0)))) &&
     (param_1[local_34] == '}')) {
LAB_00444e80:
    mVar22.__count = 0;
    mVar22.__value.__wch = 0;
    pbVar37 = (byte *)0x0;
    goto LAB_00444e88;
  }
  bVar40 = *__ptr;
  pbVar37 = __ptr;
  if (bVar40 == 0x21) {
    ppuVar15 = __ctype_b_loc();
    bVar2 = __ptr[1];
    if (((((*ppuVar15)[bVar2] >> 10 & 1) == 0) && (bVar2 != 0x5f)) &&
       ((9 < (byte)(bVar2 - 0x30) &&
        (((posixly_correct != 0 || (bVar2 != 0x23 && bVar2 != 0x3f)) && (bVar2 != 0x40)))))) {
      uVar36 = (uint)(bVar2 == 0x2a);
    }
    else {
      uVar36 = 1;
    }
LAB_00444c38:
    if ((((byte)(bVar40 - 0x30) < 10) && (iVar9 = all_digits(__ptr), iVar9 != 0)) ||
       ((bVar40 = __ptr[1], bVar40 == 0 && (((uint)(&sh_syntaxtab)[*__ptr] >> 0xb & 1) != 0)))) {
      uVar29 = 1;
LAB_00444c88:
    }
    else if ((uVar36 == 0) || (__ptr[2] != 0)) {
      uVar29 = 0;
    }
    else {
      if (((posixly_correct != 0) || (bVar40 != 0x23 && bVar40 != 0x3f)) && (bVar40 != 0x40)) {
        uVar29 = (uint)(bVar40 == 0x2a);
        goto LAB_00444c88;
      }
      uVar29 = uVar36;
    }
    iVar10 = local_34;
    if (*__ptr != 0x23) {
      if ((*__ptr != 0x40) || (__ptr[1] != 0)) goto LAB_00445030;
      if (((param_3 & 3) != 0) && (param_5 != (int *)0x0)) {
        *param_5 = 1;
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 1;
      }
      iVar9 = 0x100;
LAB_00445034:
      if (uVar36 != 0) {
        pbVar37 = __ptr + 1;
        cVar8 = param_1[(long)local_34 + -1];
        if ((cVar8 == '}') &&
           (param_1[(long)local_34 + -2] == '*' || param_1[(long)local_34 + -2] == '@')) {
          ppuVar15 = __ctype_b_loc();
          if ((((*ppuVar15)[__ptr[1]] >> 10 & 1) != 0) || (__ptr[1] == 0x5f)) {
            sVar16 = strlen((char *)pbVar37);
            pcVar33 = (char *)xmalloc(sVar16 + 1);
            pcVar33 = strcpy(pcVar33,(char *)pbVar37);
            sVar16 = strlen(pcVar33);
            pcVar33[sVar16 - 1] = '\0';
            pvVar19 = (void *)all_variables_matching_prefix(pcVar33);
            uVar18 = strvec_to_word_list(pvVar19,0,0);
            if (param_1[(long)local_34 + -2] == '*') {
              uVar20 = string_list_dollar_star();
            }
            else {
              uVar20 = string_list_dollar_at(uVar18,param_3,0);
              if (((param_3 & 3) != 0) && (param_5 != (int *)0x0)) {
                *param_5 = 1;
              }
              if (param_6 != (undefined4 *)0x0) {
                *param_6 = 1;
              }
              iVar9 = 0x100;
            }
            free(pvVar19);
            dispose_words(uVar18);
            free(pcVar33);
            *param_2 = local_34;
            free(__ptr);
            puVar17 = (undefined8 *)alloc_word_desc();
            *puVar17 = uVar20;
            goto LAB_0044512c;
          }
        }
        if ((cVar8 == '}') && (param_1[(long)iVar10 + -2] == ']')) {
          iVar10 = valid_array_reference(pbVar37,0);
          if (iVar10 != 0) {
            sVar16 = strlen((char *)pbVar37);
            pcVar33 = (char *)xmalloc(sVar16 + 1);
            pcVar33 = strcpy(pcVar33,(char *)pbVar37);
            pvVar19 = (void *)array_variable_name(pcVar33,local_10,0);
            if (pvVar19 != (void *)0x0) {
              free(pvVar19);
            }
            if ((*(char *)local_10[0] == '@' || *(char *)local_10[0] == '*') &&
               (*(char *)((long)local_10[0] + 1) == ']')) {
              uVar18 = array_keys(pcVar33,param_3);
              if (*(char *)local_10[0] == '@') {
                if (((param_3 & 3) != 0) && (param_5 != (int *)0x0)) {
                  *param_5 = 1;
                }
                if (param_6 != (undefined4 *)0x0) {
                  *param_6 = 1;
                }
                iVar9 = 0x100;
              }
              free(__ptr);
              free(pcVar33);
              *param_2 = local_34;
              puVar17 = (undefined8 *)alloc_word_desc();
              *puVar17 = uVar18;
LAB_0044512c:
              *(int *)(puVar17 + 1) = iVar9;
              return (mbstate_t *)puVar17;
            }
            free(pcVar33);
          }
        }
      }
      goto LAB_0044526c;
    }
    bVar40 = __ptr[1];
    if (bVar40 == 0) {
LAB_00445030:
      iVar9 = 0;
      goto LAB_00445034;
    }
    if ((param_1[(long)local_34 + -1] != '}') ||
       ((((((uint)(&sh_syntaxtab)[(int)(uint)bVar40] >> 0xb & 1) == 0 || (__ptr[2] != 0)) &&
         ((pbVar37 = __ptr + 1, 9 < (byte)(bVar40 - 0x30) ||
          (iVar9 = all_digits(pbVar37), iVar9 == 0)))) &&
        ((iVar9 = valid_array_reference(pbVar37,0), iVar9 == 0 &&
         (iVar9 = legal_identifier(pbVar37), iVar9 == 0)))))) goto LAB_00444e80;
    lVar34 = FUN_00444400(__ptr);
    if ((lVar34 != -0x8000000000000000) || (unbound_vars_is_error == 0)) {
      free(__ptr);
      *param_2 = local_34;
      if (-1 < lVar34) {
        puVar17 = (undefined8 *)alloc_word_desc();
        uVar18 = itos(lVar34);
        *puVar17 = uVar18;
        return (mbstate_t *)puVar17;
      }
      goto LAB_00444eec;
    }
    last_command_exit_value = 1;
    err_unboundvar(__ptr + 1);
LAB_00444fb0:
    pbVar37 = __ptr;
LAB_00444fb4:
    free(pbVar37);
    goto LAB_00444fb8;
  }
  if (bVar40 != 0) {
    uVar36 = 0;
    goto LAB_00444c38;
  }
  uVar36 = 0;
  iVar9 = 0;
  uVar29 = 0;
LAB_0044526c:
  iVar10 = FUN_0043e570(pbVar37,uVar29);
  if (iVar10 == 0) goto LAB_00444e80;
  if (uVar36 != 0) {
    if ((((uVar29 != 0) || (lVar34 = find_variable_last_nameref(__ptr + 1,0), lVar34 == 0)) ||
        ((*(uint *)(lVar34 + 0x28) >> 0xb & 1) == 0)) ||
       ((pcVar33 = *(char **)(lVar34 + 8), pcVar33 == (char *)0x0 || (*pcVar33 == '\0')))) {
      pbVar37 = (byte *)FUN_004499ec(__ptr + 1,uVar29,param_3,0);
      FUN_0043deec(pbVar37,param_3,param_5,param_6);
      mVar22.__count = 0;
      mVar22.__value.__wch = 0;
      if (pbVar37 != (byte *)0x0) {
        if (*pbVar37 == 0) {
LAB_004453b8:
          uVar30 = 0;
        }
        else if (((byte)(*pbVar37 - 0x30) < 10) && (iVar10 = all_digits(pbVar37), iVar10 != 0)) {
          uVar30 = uVar36;
        }
        else {
          if (pbVar37[1] != 0) goto LAB_004453b8;
          uVar30 = (uint)(&sh_syntaxtab)[*pbVar37] >> 0xb & 1;
        }
        iVar10 = FUN_0043e570(pbVar37,uVar30);
        if (iVar10 == 0) {
          report_error("%s: bad substitution",pbVar37);
          free(pbVar37);
          pmVar39 = (mbstate_t *)alloc_word_desc();
          mVar22 = (mbstate_t)&DAT_004b2159;
          goto LAB_004452dc;
        }
        if (*pbVar37 == 0) {
LAB_00445444:
          uVar36 = 0;
        }
        else if ((9 < (byte)(*pbVar37 - 0x30)) || (iVar10 = all_digits(pbVar37), iVar10 == 0)) {
          if (pbVar37[1] != 0) goto LAB_00445444;
          uVar36 = (uint)(&sh_syntaxtab)[*pbVar37] >> 0xb & 1;
        }
        pmVar39 = (mbstate_t *)FUN_004496d8(pbVar37,uVar36,param_3,0,0);
        free(pbVar37);
        goto LAB_004452e4;
      }
      goto LAB_004454dc;
    }
    pmVar39 = (mbstate_t *)alloc_word_desc();
    sVar16 = strlen(pcVar33);
    pcVar21 = (char *)xmalloc(sVar16 + 1);
    mVar22 = (mbstate_t)strcpy(pcVar21,pcVar33);
LAB_004452dc:
    *pmVar39 = mVar22;
    pmVar39[1].__count = 0;
LAB_004452e4:
    if ((pmVar39 == (mbstate_t *)&DAT_004b2170) || (pmVar39 == (mbstate_t *)&DAT_004b2160))
    goto LAB_00444e80;
    if (pmVar39 == (mbstate_t *)0x0) goto LAB_004454d8;
    if (pmVar39[1].__count != 0) {
      pmVar39[1].__count = pmVar39[1].__count & 0xfeffffff;
    }
LAB_00445318:
    mVar22 = *pmVar39;
    iVar9 = pmVar39[1].__count;
    dispose_word_desc(pmVar39);
    if ((mVar22 != (mbstate_t)&DAT_004b2159) && (mVar22 != (mbstate_t)&DAT_004b2158))
    goto LAB_004454dc;
    free(__ptr);
    mVar25 = mVar22;
LAB_00445360:
    if (mVar25 == (mbstate_t)&DAT_004b2159) goto LAB_00444eec;
LAB_00444fc4:
    pmVar39 = (mbstate_t *)&DAT_004b2160;
    goto LAB_00444fd0;
  }
  pmVar39 = (mbstate_t *)FUN_004496d8(__ptr,uVar29,param_3,param_4 & 0xc | 2,&local_30);
  if (pmVar39 != (mbstate_t *)0x0) goto LAB_00445318;
LAB_004454d8:
  mVar22.__count = 0;
  mVar22.__value.__wch = 0;
LAB_004454dc:
  iVar10 = valid_array_reference(__ptr,0);
  if (iVar10 == 0) {
LAB_004454ec:
    bVar7 = false;
  }
  else {
    uVar36 = param_3 | 1;
    if ((param_4 & 8) == 0) {
      uVar36 = param_3;
    }
    FUN_0043deec(__ptr,uVar36,param_5,param_6);
    lVar34 = mbschr(__ptr,0x5b);
    if ((lVar34 == 0) || (*(char *)(lVar34 + 1) != '@' && *(char *)(lVar34 + 1) != '*'))
    goto LAB_004454ec;
    bVar7 = *(char *)(lVar34 + 2) == ']';
  }
  uVar36 = 0;
  if (uVar11 != 0) {
    if (mVar22 != (mbstate_t)0x0) {
      uVar11 = (uint)(*(char *)mVar22 == '\0');
    }
    if ((uVar29 & mVar22 != (mbstate_t)0x0) == 0) {
LAB_004456a4:
      uVar36 = 0;
    }
    else {
      uVar36 = param_3 & 3;
      if ((param_3 & 3) != 0) {
        if (*(char *)mVar22 != '\x7f') goto LAB_004456a4;
        uVar36 = (uint)(*(char *)((long)mVar22 + 1) == '\0');
      }
    }
    uVar36 = uVar11 | uVar36;
  }
  if (uVar41 == 0x7d || uVar41 == 0) {
    pbVar37 = (byte *)0x0;
  }
  else {
    if (uVar41 - 0x23 < 0x3c) {
      uVar12 = 0x300;
      if ((0x800000000801205U >> ((ulong)(uVar41 - 0x23) & 0x3f) & 1) == 0) {
        uVar12 = 0x200;
      }
    }
    else {
      uVar12 = 0x200;
    }
    pbVar37 = (byte *)FUN_0043f408(param_1,&local_34,param_3,uVar12);
    if (param_1[local_34] != '}') goto LAB_00444e88;
    local_34 = local_34 + 1;
  }
  *param_2 = local_34;
  pbVar38 = this_command_name;
  uVar11 = iVar9 >> 0x16;
  if ((((bVar4 || bVar3) || bVar6) || (uVar41 == 0x23 || uVar41 == 0x25)) || (uVar41 == 0x7d)) {
    if (mVar22 != (mbstate_t)0x0) {
      if (bVar4) goto LAB_004456f0;
      if (bVar3) goto LAB_00446bdc;
      if (!bVar6) goto LAB_004462dc;
      this_command_name = __ptr;
      uVar41 = FUN_00449ac8(__ptr,mVar22,(long)(int)local_30,param_3,uVar11 & 4,local_10,&local_18);
      if (uVar41 == 0xffffffff) {
LAB_00446d54:
        unaff_x26.__count = 0;
        unaff_x26.__value.__wch = 0;
      }
      else {
        uVar11 = param_3 & 3;
        uVar36 = uVar41 & 0xffffff7f;
        if ((param_3 & 3) != 0) {
          uVar11 = 0x20;
        }
        if ((uVar41 >> 7 & 1) != 0) {
          uVar11 = uVar11 | 0x80;
        }
        if (local_7c == 0x5e) {
          if (pbVar37 == (byte *)0x0) {
            uVar41 = 0;
            uVar12 = 0x40;
          }
          else {
            uVar12 = 0x40;
            bVar6 = *pbVar37 == 0x5e;
            uVar14 = 2;
LAB_00446e40:
            uVar41 = (uint)bVar6;
            if (bVar6) {
              uVar12 = uVar14;
            }
          }
LAB_00446084:
          pbVar38 = pbVar37 + (int)uVar41;
        }
        else {
          if (local_7c == 0x2c) {
            if ((pbVar37 == (byte *)0x0) || (*pbVar37 != 0x2c)) {
              uVar41 = 0;
              uVar12 = 0x80;
            }
            else {
              uVar41 = 1;
              uVar12 = 1;
            }
            goto LAB_00446084;
          }
          if (local_7c == 0x7e) {
            if (pbVar37 != (byte *)0x0) {
              uVar12 = 0x10;
              bVar6 = *pbVar37 == 0x7e;
              uVar14 = 0x20;
              goto LAB_00446e40;
            }
            uVar41 = 0;
            uVar12 = 0x10;
            goto LAB_00446084;
          }
          uVar12 = 0;
          pbVar38 = pbVar37;
        }
        if (pbVar38 == (byte *)0x0) {
          pcVar33 = (char *)0x0;
          switch(uVar36) {
          case 0:
          case 3:
            pvVar19 = (void *)0x0;
            goto switchD_004460d8_caseD_0;
          case 1:
            pvVar19 = (void *)0x0;
            goto switchD_004460d8_caseD_1;
          case 2:
            pcVar33 = (char *)0x0;
            pvVar19 = (void *)0x0;
            goto LAB_00446290;
          }
        }
        else {
          sVar16 = strlen((char *)pbVar38);
          pcVar33 = (char *)xmalloc(sVar16 + 1);
          pcVar33 = strcpy(pcVar33,(char *)pbVar38);
          pvVar19 = (void *)FUN_00449660(pcVar33,param_3);
          switch(uVar36) {
          case 0:
          case 3:
switchD_004460d8_caseD_0:
            mVar25 = (mbstate_t)sh_modcase(local_18,pvVar19,uVar12);
            if ((uVar36 == 0) && (local_18 != (mbstate_t)0x0)) {
              free((void *)local_18);
            }
            unaff_x26.__count = 0;
            unaff_x26.__value.__wch = 0;
            if (mVar25 != (mbstate_t)0x0) {
              if ((uVar11 >> 5 & 1) == 0) {
LAB_00446280:
                unaff_x26 = (mbstate_t)quote_escapes(mVar25);
              }
              else {
                unaff_x26 = (mbstate_t)quote_string();
              }
              free((void *)mVar25);
            }
            break;
          case 1:
switchD_004460d8_caseD_1:
            plVar27 = (long *)list_rest_of_args();
            if (plVar27 == (long *)0x0) {
              unaff_x26.__count = 0;
              unaff_x26.__value.__wch = 0;
            }
            else {
              plVar44 = plVar27;
              do {
                pcVar21 = (char *)sh_modcase(*(undefined8 *)plVar44[1],pvVar19,uVar12);
                plVar28 = (long *)alloc_word_desc();
                if (pcVar21 == (char *)0x0) {
                  pcVar21 = (char *)xmalloc(1);
                  pcVar21 = strcpy(pcVar21,"");
                }
                *plVar28 = (long)pcVar21;
                dispose_word(plVar44[1]);
                plVar44[1] = (long)plVar28;
                plVar44 = (long *)*plVar44;
              } while (plVar44 != (long *)0x0);
              uVar12 = 0x40;
              if ((uVar11 & 0x80) != 0) {
                uVar12 = 0x2a;
              }
              unaff_x26 = (mbstate_t)string_list_pos_params(uVar12,plVar27,uVar11 >> 5 & 1);
              dispose_words(plVar27);
              if ((unaff_x26 != (mbstate_t)0x0) && (mVar25 = unaff_x26, (uVar11 >> 5 & 1) == 0))
              goto LAB_00446280;
            }
            break;
          case 2:
LAB_00446290:
            if ((*(uint *)((long)local_10[0] + 0x28) >> 6 & 1) == 0) {
              unaff_x26 = (mbstate_t)
                          array_modcase(*(undefined8 *)((long)local_10[0] + 8),pvVar19,uVar12,uVar11
                                       );
            }
            else {
              unaff_x26 = (mbstate_t)assoc_modcase(*(undefined8 *)((long)local_10[0] + 8),pvVar19);
            }
          }
          if (pvVar19 != (void *)0x0) {
            free(pvVar19);
          }
        }
        free(pcVar33);
      }
      free(__ptr);
      if (pbVar37 != (byte *)0x0) {
        free(pbVar37);
      }
      if (mVar22 != (mbstate_t)0x0) {
        free((void *)mVar22);
      }
      if (unaff_x26 == (mbstate_t)&DAT_004b2159) goto LAB_00444eec;
      if (unaff_x26 == (mbstate_t)&DAT_004b2158) goto LAB_00444fc4;
      pmVar39 = (mbstate_t *)alloc_word_desc();
      *pmVar39 = unaff_x26;
      if (unaff_x26 == (mbstate_t)0x0) {
        return pmVar39;
      }
      if ((param_5 != (int *)0x0) && (*param_5 != 0)) {
        return pmVar39;
      }
      if (*(char *)unaff_x26 != '\x7f') {
        return pmVar39;
      }
      cVar8 = *(char *)((long)unaff_x26 + 1);
      goto LAB_00445e7c;
    }
    if (((unbound_vars_is_error != 0) && ((*__ptr != 0x40 && *__ptr != 0x2a || (__ptr[1] != 0)))) &&
       (!bVar7)) {
      last_command_exit_value = 1;
      err_unboundvar(__ptr);
      if (pbVar37 != (byte *)0x0) {
        free(pbVar37);
      }
      goto LAB_00444fb0;
    }
    if (bVar4) goto LAB_004456d4;
    if (bVar3) goto LAB_00445e0c;
    if (bVar6) goto LAB_00446d54;
LAB_004462dc:
    if (uVar41 == 0x2d) {
LAB_00446338:
      if (((uVar36 ^ 1) & (uint)(mVar22 != (mbstate_t)0x0)) != 0) {
        if (uVar41 == 0x2b) {
          if (((param_3 & 3) != 0) && (param_5 != (int *)0x0)) {
            *param_5 = 0;
          }
          if (param_6 != (undefined4 *)0x0) {
            *param_6 = 0;
          }
          free((void *)mVar22);
          if (pbVar37 != (byte *)0x0) {
            if ((param_3 & 3) != 0) {
              param_3 = param_3 | 0x80;
            }
            puVar17 = (undefined8 *)FUN_0041b150(__ptr,pbVar37,0x2b,param_3,param_5,param_6);
            free(pbVar37);
            goto LAB_0044698c;
          }
          mVar22.__count = 0;
          mVar22.__value.__wch = 0;
        }
        else if (pbVar37 != (byte *)0x0) {
LAB_00446318:
          free(pbVar37);
        }
LAB_00446390:
        puVar17 = (undefined8 *)0x0;
        goto LAB_0044698c;
      }
      if (mVar22 != (mbstate_t)0x0) {
        free((void *)mVar22);
      }
      if (uVar41 != 0x3d) {
        uVar29 = 0;
      }
      if (uVar29 != 0) {
        last_command_exit_value = 1;
        report_error("$%s: cannot assign in this way",__ptr);
        free(__ptr);
        free(pbVar37);
        goto LAB_00444eec;
      }
      if (uVar41 != 0x3f) {
        if (uVar41 == 0x2b) {
          puVar17 = (undefined8 *)0x0;
        }
        else {
          if ((param_3 & 3) == 0) {
            if (param_6 != (undefined4 *)0x0) goto LAB_00446ab8;
          }
          else {
            if (param_5 != (int *)0x0) {
              *param_5 = 0;
            }
            if (param_6 != (undefined4 *)0x0) {
LAB_00446ab8:
              *param_6 = 0;
              if ((param_3 & 3) == 0) goto LAB_00446ac8;
            }
            param_3 = param_3 | 0x80;
          }
LAB_00446ac8:
          puVar17 = (undefined8 *)FUN_0041b150(__ptr,pbVar37,uVar41,param_3,param_5,param_6);
        }
        mVar22.__count = 0;
        mVar22.__value.__wch = 0;
        free(pbVar37);
LAB_0044698c:
        free(__ptr);
        if (puVar17 == (undefined8 *)0x0) {
          pmVar39 = (mbstate_t *)alloc_word_desc();
          *pmVar39 = mVar22;
          pmVar39[1].__count = iVar9;
          return pmVar39;
        }
        return (mbstate_t *)puVar17;
      }
      last_command_exit_value = 1;
      if ((pbVar37 == (byte *)0x0) || (*pbVar37 == 0)) {
        report_error("%s: parameter null or not set",__ptr);
      }
      else {
        uVar18 = expand_string(pbVar37,0);
        __ptr_00 = (undefined1 *)string_list();
        puVar1 = &DAT_00492f93;
        if (__ptr_00 != (undefined1 *)0x0) {
          puVar1 = __ptr_00;
        }
        report_error("%s: %s",__ptr,puVar1);
        if (__ptr_00 != (undefined1 *)0x0) {
          free(__ptr_00);
        }
        dispose_words(uVar18);
      }
      free(__ptr);
      if (pbVar37 != (byte *)0x0) goto LAB_00444fb4;
LAB_00444fb8:
      if (interactive_shell != 0) goto LAB_00444eec;
      goto LAB_00444fc4;
    }
    if (uVar41 < 0x2e) {
      if (uVar41 != 0x25) {
        if (uVar41 == 0x2b) goto LAB_00446338;
        if (uVar41 != 0x23) goto LAB_00444e88;
      }
      if (pbVar37 == (byte *)0x0) goto LAB_00446390;
      if (((*pbVar37 == 0) || (mVar22 == (mbstate_t)0x0)) || (*(char *)mVar22 == '\0'))
      goto LAB_00446318;
      this_command_name = __ptr;
      uVar36 = FUN_00449ac8(__ptr,mVar22,(long)(int)local_30,param_3,uVar11 & 4,&local_18,&local_20)
      ;
      if (uVar36 == 0xffffffff) {
        mVar25.__count = 0;
        mVar25.__value.__wch = 0;
      }
      else {
        if (uVar41 == 0x23) {
          bVar40 = (*pbVar37 != 0x23) + 1;
        }
        else {
          bVar40 = (*pbVar37 != 0x25) + 3;
        }
        pbVar38 = pbVar37;
        if ((bVar40 & 0xfd) == 1) {
          pbVar38 = pbVar37 + 1;
        }
        sVar16 = strlen((char *)pbVar38);
        pcVar33 = (char *)xmalloc(sVar16 + 1);
        pcVar33 = strcpy(pcVar33,(char *)pbVar38);
        pvVar19 = (void *)FUN_00449660(pcVar33,param_3);
        free(pcVar33);
        switch(uVar36 & 0xffffff7f) {
        case 0:
        case 3:
          mVar25 = (mbstate_t)FUN_0041ad64(local_20,pvVar19,bVar40);
          if (((uVar36 & 0xffffff7f) == 0) && (local_20 != (mbstate_t)0x0)) {
            free((void *)local_20);
          }
          if (mVar25 != (mbstate_t)0x0) {
            if ((param_3 & 3) == 0) {
              local_20 = (mbstate_t)quote_escapes(mVar25);
            }
            else {
              local_20 = (mbstate_t)quote_string();
            }
LAB_004467f8:
            free((void *)mVar25);
            mVar25 = local_20;
            goto LAB_00446800;
          }
          break;
        case 1:
          bVar2 = *__ptr;
          lVar34 = list_rest_of_args();
          if (lVar34 == 0) break;
          mVar25 = (mbstate_t)FUN_0041b068(lVar34,pvVar19,bVar40,bVar2,param_3);
          dispose_words(lVar34);
LAB_004468dc:
          if (mVar25 == (mbstate_t)0x0) break;
          if ((param_3 & 3) == 0) {
            local_20 = (mbstate_t)quote_escapes(mVar25);
            goto LAB_004467f8;
          }
          if (pvVar19 != (void *)0x0) goto LAB_00446948;
          free((void *)mVar22);
          free(pbVar37);
          free(__ptr);
          pmVar39 = (mbstate_t *)alloc_word_desc();
          *pmVar39 = mVar25;
          goto LAB_00445b5c;
        case 2:
          lVar34 = array_variable_part(__ptr,local_10,0);
          if (((lVar34 == 0) || ((*(uint *)(lVar34 + 0x28) >> 0xc & 1) == 0)) &&
             (cVar8 = *(char *)local_10[0], lVar34 != 0)) {
            if ((*(uint *)(lVar34 + 0x28) >> 2 & 1) == 0) {
              lVar32 = 0;
            }
            else {
              lVar32 = *(long *)(lVar34 + 8);
            }
            if ((*(uint *)(lVar34 + 0x28) >> 6 & 1) == 0) {
              if (lVar32 != 0) goto LAB_004468a8;
            }
            else {
              if (lVar32 == 0) {
                if (*(long *)(lVar34 + 8) == 0) break;
                lVar34 = assoc_to_word_list();
              }
              else {
LAB_004468a8:
                lVar34 = array_to_word_list(lVar32);
              }
              if (lVar34 != 0) {
                local_10[0] = (mbstate_t)FUN_0041b068(lVar34,pvVar19,bVar40,cVar8,param_3);
                dispose_words(lVar34);
                mVar25 = local_10[0];
                goto LAB_004468dc;
              }
            }
          }
          break;
        default:
          mVar25.__count = 0;
          mVar25.__value.__wch = 0;
LAB_00446800:
          if (pvVar19 == (void *)0x0) goto LAB_00446804;
          goto LAB_00446948;
        }
        if (pvVar19 == (void *)0x0) {
          free((void *)mVar22);
          free(pbVar37);
          free(__ptr);
          puVar17 = (undefined8 *)alloc_word_desc();
          *puVar17 = 0;
          return (mbstate_t *)puVar17;
        }
        mVar25.__count = 0;
        mVar25.__value.__wch = 0;
LAB_00446948:
        free(pvVar19);
      }
LAB_00446804:
      free((void *)mVar22);
      free(pbVar37);
      free(__ptr);
    }
    else {
      if (uVar41 == 0x3f) goto LAB_00446338;
      if (uVar41 < 0x40) {
        if (uVar41 == 0x3d) goto LAB_00446338;
LAB_00444e88:
        last_command_exit_value = 1;
        if (param_1 == (undefined *)0x0) {
          param_1 = &DAT_0047f4f1;
        }
        report_error("%s: bad substitution",param_1);
        if (pbVar37 != (byte *)0x0) {
          free(pbVar37);
        }
        if (mVar22 != (mbstate_t)0x0) {
          free((void *)mVar22);
        }
        free(__ptr);
        if ((shell_compatibility_level < 0x2c) || (posixly_correct == 0)) goto LAB_00444eec;
        goto LAB_00444fb8;
      }
      if (uVar41 != 0x40) {
        if (uVar41 != 0x7d) goto LAB_00444e88;
        goto LAB_00446390;
      }
      bVar40 = *pbVar37;
      if ((bVar40 & 0xffffffdf) == 0x41 || mVar22 != (mbstate_t)0x0) {
        this_command_name = __ptr;
        uVar41 = FUN_00449ac8(__ptr,mVar22,(long)(int)local_30,param_3,uVar11 & 4,&local_20,
                              &local_28);
        if (uVar41 == 0xffffffff) goto switchD_00446440_default;
        uVar36 = bVar40 - 0x41 & 0xff;
        if ((uVar36 < 0x21) && ((1L << ((ulong)uVar36 & 0x3f) & 0x100018011U) != 0)) {
          switch(uVar41 & 0xffffff7f) {
          case 0:
          case 3:
            mVar25 = (mbstate_t)FUN_0043dfe0(bVar40,local_20,local_28);
            if ((uVar41 == 0) && (local_28 != (mbstate_t)0x0)) {
              free((void *)local_28);
            }
            if (mVar25 != (mbstate_t)0x0) {
              if ((param_3 & 3) == 0) {
LAB_004465c8:
                local_28 = (mbstate_t)quote_escapes(mVar25);
              }
              else {
                local_28 = (mbstate_t)quote_string();
              }
              free((void *)mVar25);
              mVar25 = local_28;
              goto LAB_00446488;
            }
            break;
          case 1:
            bVar2 = *__ptr;
            lVar34 = list_rest_of_args();
            if (lVar34 != 0) {
              if (bVar40 == 0x41) {
                pcVar33 = (char *)FUN_00442bc4(0x51,0,lVar34,bVar2,param_3);
                sVar16 = strlen(pcVar33);
                mVar25 = (mbstate_t)xmalloc(sVar16 + 8);
                strcpy((char *)mVar25,"set -- ");
                strcpy((char *)((long)mVar25 + 7),pcVar33);
LAB_004465b8:
                free(pcVar33);
              }
              else {
                mVar25 = (mbstate_t)FUN_00442bc4(bVar40,0,lVar34,bVar2,param_3);
                dispose_words(lVar34);
LAB_0044665c:
                if (mVar25 == (mbstate_t)0x0) break;
              }
              if ((param_3 & 3) == 0) goto LAB_004465c8;
              goto LAB_00446488;
            }
            break;
          case 2:
            puVar17 = (undefined8 *)array_variable_part(__ptr,&local_18,0);
            if ((puVar17 == (undefined8 *)0x0) || ((*(uint *)(puVar17 + 5) >> 0xc & 1) == 0)) {
              cVar8 = *(char *)local_18;
              if (bVar40 == 0x41) {
                if (puVar17 != (undefined8 *)0x0) {
                  if ((*(uint *)(puVar17 + 5) >> 2 & 1) == 0) {
                    pvVar19 = (void *)assoc_to_assign(puVar17[1],0);
                  }
                  else {
                    pvVar19 = (void *)array_to_assign(puVar17[1],0);
                  }
                  if (pvVar19 == (void *)0x0) {
                    pcVar33 = (char *)xmalloc(3);
                    pcVar33[0] = '(';
                    pcVar33[1] = ')';
                    pcVar33[2] = '\0';
                  }
                  else {
                    if ((param_3 & 3) == 0) {
                      pcVar33 = (char *)quote_escapes(pvVar19);
                    }
                    else {
                      pcVar33 = (char *)quote_string(pvVar19);
                    }
                    free(pvVar19);
                  }
                  iVar9 = var_attribute_string(puVar17,0,local_10);
                  sVar16 = strlen(pcVar33);
                  sVar24 = strlen((char *)*puVar17);
                  mVar25 = (mbstate_t)xmalloc(sVar16 + sVar24 + (long)iVar9 + 0x10);
                  sprintf((char *)mVar25,"declare -%s %s=%s",(char *)local_10,(char *)*puVar17,
                          pcVar33);
                  goto LAB_004465b8;
                }
              }
              else if (puVar17 != (undefined8 *)0x0) {
                if ((*(uint *)(puVar17 + 5) >> 2 & 1) == 0) {
                  lVar34 = 0;
                }
                else {
                  lVar34 = puVar17[1];
                }
                if ((*(uint *)(puVar17 + 5) >> 6 & 1) == 0) {
                  if (lVar34 != 0) goto LAB_00446628;
                }
                else {
                  if (lVar34 == 0) {
                    if (puVar17[1] == 0) break;
                    lVar34 = assoc_to_word_list(puVar17[1]);
                  }
                  else {
LAB_00446628:
                    lVar34 = array_to_word_list();
                  }
                  if (lVar34 != 0) {
                    local_18 = (mbstate_t)FUN_00442bc4(bVar40,puVar17,lVar34,cVar8,param_3);
                    dispose_words(lVar34);
                    mVar25 = local_18;
                    goto LAB_0044665c;
                  }
                }
              }
            }
          }
          goto switchD_00446440_default;
        }
        mVar25 = (mbstate_t)&DAT_004b2159;
      }
      else {
switchD_00446440_default:
        mVar25.__count = 0;
        mVar25.__value.__wch = 0;
      }
LAB_00446488:
      free((void *)mVar22);
      free(pbVar37);
      free(__ptr);
      if ((mVar25 == (mbstate_t)&DAT_004b2159) || (mVar25 == (mbstate_t)&DAT_004b2158)) {
        last_command_exit_value = 1;
        if (param_1 == (undefined *)0x0) {
          param_1 = &DAT_0047f4f1;
        }
        report_error("%s: bad substitution",param_1);
        goto LAB_00445360;
      }
    }
    pmVar39 = (mbstate_t *)alloc_word_desc();
    *pmVar39 = mVar25;
    if (mVar25 == (mbstate_t)0x0) {
      return pmVar39;
    }
LAB_00445b5c:
    if (*(char *)mVar25 != '\x7f') {
      return pmVar39;
    }
    cVar8 = *(char *)((long)mVar25 + 1);
  }
  else {
    if (bVar4) {
      if (mVar22 == (mbstate_t)0x0) {
LAB_004456d4:
        this_command_name = pbVar38;
        if ((*__ptr == 0x40 || *__ptr == 0x2a) && (__ptr[1] == 0)) goto LAB_004456f0;
switchD_00445a1c_default:
        mVar25.__count = 0;
        mVar25.__value.__wch = 0;
      }
      else {
LAB_004456f0:
        this_command_name = __ptr;
        uVar41 = FUN_00449ac8(__ptr,mVar22,(long)(int)local_30,param_3,uVar11 & 4,&local_18,
                              &local_20);
        mVar26 = local_18;
        mVar25 = local_20;
        if (uVar41 == 0xffffffff) {
          this_command_name = pbVar38;
          goto switchD_00445a1c_default;
        }
        uVar36 = uVar41 & 0xffffff7f;
        local_10[0].__count._0_2_ = 0x3a;
        iVar9 = skip_to_delim(pbVar37,0,local_10,0x400);
        pbVar42 = pbVar37 + iVar9;
        if (pbVar37[iVar9] == 0x3a) {
          pbVar37[iVar9] = 0;
        }
        else {
          pbVar42 = (byte *)0x0;
        }
        pvVar19 = (void *)expand_arith_string(pbVar37,1);
        uVar23 = evalexp(pvVar19,local_10);
        free(pvVar19);
        iVar9 = 0;
        if (local_10[0].__count != 0) {
          switch(uVar36) {
          case 0:
          case 3:
            sVar16 = __ctype_get_mb_cur_max();
            if (sVar16 < 2) {
              if ((mVar25 == (mbstate_t)0x0) || (*(char *)mVar25 == '\0')) goto LAB_0044599c;
              if (*(char *)((long)mVar25 + 1) == '\0') goto LAB_004459a4;
              if (*(char *)((long)mVar25 + 2) == '\0') {
                sVar16 = 2;
              }
              else {
                sVar16 = strlen((char *)mVar25);
              }
            }
            else if ((mVar25 == (mbstate_t)0x0) || (*(char *)mVar25 == '\0')) {
LAB_0044599c:
              sVar16 = 0;
            }
            else {
              if (*(char *)((long)mVar25 + 1) != '\0') {
                sVar16 = mbstrlen(mVar25);
                break;
              }
LAB_004459a4:
              sVar16 = 1;
            }
            goto LAB_00445840;
          case 1:
            iVar9 = number_of_args();
            sVar16 = (size_t)(iVar9 + 1);
            if (uVar23 == 0) {
              sVar16 = sVar16 + 1;
            }
            break;
          case 2:
            if ((*(uint *)((long)mVar26 + 0x28) >> 6 & 1) == 0) {
              sVar16 = *(long *)((long)mVar25 + 8) - ((long)uVar23 >> 0x3f);
            }
            else {
              local_98 = *(long *)((long)mVar26 + 8);
              sVar16 = (size_t)(*(int *)(local_98 + 0xc) - (int)((long)uVar23 >> 0x3f));
            }
            break;
          default:
            goto switchD_004457d0_default;
          }
          if (sVar16 != 0xffffffffffffffff) {
LAB_00445840:
            if ((long)uVar23 < 0) {
              uVar23 = uVar23 + sVar16;
              if (((long)uVar23 <= (long)sVar16) && (-1 < (long)uVar23)) goto LAB_00445854;
            }
            else if ((long)uVar23 <= (long)sVar16) {
LAB_00445854:
              if (uVar36 == 2) {
                if ((*(uint *)((long)mVar26 + 0x28) >> 6 & 1) == 0) {
                  sVar16 = (size_t)*(int *)((long)mVar25 + 0x10);
                }
                else {
                  sVar16 = (size_t)*(int *)(local_98 + 0xc);
                }
              }
              if (pbVar42 == (byte *)0x0) {
                local_48 = sVar16;
              }
              else {
                __s = pbVar42 + 1;
                sVar24 = strlen((char *)__s);
                pcVar33 = (char *)xmalloc(sVar24 + 1);
                pcVar33 = strcpy(pcVar33,(char *)__s);
                pvVar19 = (void *)expand_arith_string(pcVar33,1);
                free(pcVar33);
                *pbVar42 = 0x3a;
                local_48 = evalexp(pvVar19,local_10);
                free(pvVar19);
                iVar9 = 0;
                if (local_10[0].__count == 0) goto LAB_00445904;
                if (uVar36 - 1 < 2) {
                  if ((long)local_48 < 0) {
LAB_004458f0:
                    internal_error("%s: substring expression < 0",__s);
                    iVar9 = 0;
                    goto LAB_00445904;
                  }
                  if (uVar36 != 2) goto LAB_00446b2c;
                }
                else if (uVar36 != 2) {
                  if ((long)local_48 < 0) {
                    local_48 = local_48 + sVar16;
                    if (((long)local_48 < 0) || ((long)local_48 < (long)uVar23)) goto LAB_004458f0;
                  }
                  else {
LAB_00446b2c:
                    local_48 = local_48 + uVar23;
                  }
                  if ((long)sVar16 < (long)local_48) {
                    local_48 = sVar16;
                  }
                }
              }
              iVar9 = 1;
              goto LAB_00445904;
            }
          }
switchD_004457d0_default:
          iVar9 = -1;
        }
LAB_00445904:
        if (iVar9 == 1) {
          iVar9 = (int)uVar23;
          this_command_name = pbVar38;
          switch(uVar36) {
          case 0:
          case 3:
            sVar16 = __ctype_get_mb_cur_max();
            mVar25 = local_20;
            if (sVar16 < 2) {
              uVar35 = uVar23 & 0xffffffff;
              uVar23 = local_48 & 0xffffffff;
            }
            else {
              local_10[0].__count = 0;
              local_10[0].__value.__wch = 0;
              sVar16 = __ctype_get_mb_cur_max();
              if ((sVar16 < 2) || (mVar25 == (mbstate_t)0x0)) {
                sVar16 = 0;
LAB_00445a74:
                uVar23 = uVar23 & 0xffffffff;
                uVar35 = 0;
                while( true ) {
                  iVar10 = (int)uVar35;
                  lVar34 = (long)iVar10;
                  pcVar33 = (char *)((long)mVar25 + lVar34);
                  if ((*(char *)((long)mVar25 + lVar34) == '\0') || ((int)uVar23 == 0)) break;
                  if (locale_mb_cur_max < 2) {
LAB_00445be0:
                    uVar41 = iVar10 + 1;
                  }
                  else {
                    iVar13 = FUN_0043db6c();
                    if (iVar13 == 0) {
                      local_a0 = local_10[0];
                      uVar35 = mbrlen(pcVar33,sVar16 - lVar34,local_10);
                    }
                    else {
                      uVar35 = 1;
                    }
                    if (0xfffffffffffffffd < uVar35) {
                      local_10[0] = local_a0;
                      goto LAB_00445be0;
                    }
                    uVar41 = iVar10 + (int)uVar35;
                    if (uVar35 == 0) {
                      uVar41 = iVar10 + 1;
                    }
                  }
                  uVar35 = (ulong)uVar41;
                  uVar23 = (ulong)((int)uVar23 - 1);
                }
              }
              else {
                if (*(char *)mVar25 != '\0') {
                  if (*(char *)((long)mVar25 + 1) == '\0') {
                    sVar16 = 1;
                  }
                  else if (*(char *)((long)mVar25 + 2) == '\0') {
                    sVar16 = 2;
                  }
                  else {
                    sVar16 = strlen((char *)mVar25);
                  }
                  goto LAB_00445a74;
                }
                uVar35 = 0;
                sVar16 = 0;
              }
              local_48._0_4_ = (int)local_48 - iVar9;
              uVar23 = uVar35;
              while( true ) {
                iVar9 = (int)uVar23;
                lVar34 = (long)iVar9;
                pcVar33 = (char *)((long)mVar25 + lVar34);
                if ((*(char *)((long)mVar25 + lVar34) == '\0') || ((int)local_48 == 0)) break;
                if (locale_mb_cur_max < 2) {
LAB_00445c78:
                  uVar41 = iVar9 + 1;
                }
                else {
                  iVar10 = FUN_0043db6c();
                  if (iVar10 == 0) {
                    local_a8 = local_10[0];
                    uVar23 = mbrlen(pcVar33,sVar16 - lVar34,local_10);
                  }
                  else {
                    uVar23 = 1;
                  }
                  if (0xfffffffffffffffd < uVar23) {
                    local_10[0] = local_a8;
                    goto LAB_00445c78;
                  }
                  uVar41 = iVar9 + (int)uVar23;
                  if (uVar23 == 0) {
                    uVar41 = iVar9 + 1;
                  }
                }
                uVar23 = (ulong)uVar41;
                local_48._0_4_ = (int)local_48 + -1;
              }
            }
            pvVar19 = (void *)substring(mVar25,uVar35,uVar23);
            if ((uVar36 == 0) && (local_20 != (mbstate_t)0x0)) {
              free((void *)local_20);
            }
            if ((param_3 & 3) == 0) {
              if (pvVar19 == (void *)0x0) goto switchD_00445a1c_default;
              mVar25 = (mbstate_t)quote_escapes(pvVar19);
            }
            else {
              mVar25 = (mbstate_t)quote_string(pvVar19);
              if (pvVar19 == (void *)0x0) break;
            }
            free(pvVar19);
            break;
          case 1:
            if (iVar9 == (int)local_48) {
LAB_00445cd8:
              mVar26.__count = 0;
              mVar26.__value.__wch = 0;
            }
            else {
              puVar17 = (undefined8 *)list_rest_of_args();
              if ((puVar17 == (undefined8 *)0x0 && iVar9 != 0) &&
                  (puVar17 != (undefined8 *)0x0 || -1 < iVar9)) goto LAB_00445cd8;
              if (iVar9 == 0) {
                uVar18 = make_word(dollar_vars);
                puVar17 = (undefined8 *)make_word_list(uVar18,puVar17);
              }
              uVar41 = (uint)(iVar9 != 0);
              for (puVar31 = puVar17; puVar31 != (undefined8 *)0x0 && (int)uVar41 < iVar9;
                  puVar31 = (undefined8 *)*puVar31) {
                uVar41 = uVar41 + 1;
              }
              if (puVar31 == (undefined8 *)0x0) {
                dispose_words(puVar17);
                goto LAB_00445cd8;
              }
              puVar5 = puVar31;
              puVar45 = puVar31;
              while (puVar43 = puVar5, puVar43 != (undefined8 *)0x0 && (int)uVar41 < (int)local_48)
              {
                uVar41 = uVar41 + 1;
                puVar45 = puVar43;
                puVar5 = (undefined8 *)*puVar43;
              }
              *puVar45 = 0;
              mVar26 = (mbstate_t)string_list_pos_params(*__ptr,puVar31,param_3);
              if (puVar43 != puVar45) {
                *puVar45 = puVar43;
              }
              dispose_words(puVar17);
            }
            mVar25 = mVar26;
            if ((param_3 & 3) == 0) {
              if (mVar26 == (mbstate_t)0x0) goto switchD_00445a1c_default;
              mVar25 = (mbstate_t)quote_escapes(mVar26);
              free((void *)mVar26);
            }
            break;
          case 2:
            if ((*(uint *)((long)local_18 + 0x28) >> 6 & 1) == 0) {
              mVar25 = (mbstate_t)
                       array_subrange(*(undefined8 *)((long)local_18 + 8),uVar23,local_48,
                                      uVar41 & 0x80,param_3);
            }
            else {
              mVar25 = (mbstate_t)assoc_subrange(*(undefined8 *)((long)local_18 + 8),uVar23);
            }
            break;
          default:
            goto switchD_00445a1c_default;
          }
        }
        else {
          this_command_name = pbVar38;
          if ((uVar36 == 0) && (local_20 != (mbstate_t)0x0)) {
            free((void *)local_20);
          }
          if (iVar9 != 0) goto switchD_00445a1c_default;
          mVar25 = (mbstate_t)&DAT_004b2159;
        }
      }
      free(__ptr);
      if (pbVar37 != (byte *)0x0) {
        free(pbVar37);
      }
      if (mVar22 != (mbstate_t)0x0) {
        free((void *)mVar22);
      }
      if (mVar25 == (mbstate_t)&DAT_004b2159) {
LAB_00444eec:
        return (mbstate_t *)(undefined8 *)&DAT_004b2170;
      }
      if (mVar25 == (mbstate_t)&DAT_004b2158) goto LAB_00444fc4;
      pmVar39 = (mbstate_t *)alloc_word_desc();
      *pmVar39 = mVar25;
      if (mVar25 == (mbstate_t)0x0) {
        return pmVar39;
      }
      if ((param_5 != (int *)0x0) && (*param_5 != 0)) {
        return pmVar39;
      }
      goto LAB_00445b5c;
    }
    if (!bVar3) goto LAB_004462dc;
    if (mVar22 == (mbstate_t)0x0) {
LAB_00445e0c:
      unaff_x28.__count = 0;
      unaff_x28.__value.__wch = 0;
    }
    else {
LAB_00446bdc:
      this_command_name = __ptr;
      uVar41 = FUN_00449ac8(__ptr,mVar22,(long)(int)local_30,param_3,uVar11 & 4,local_10,&local_18);
      if (uVar41 == 0xffffffff) goto LAB_00445e0c;
      uVar41 = uVar41 & 0xffffff7f;
      bVar40 = *pbVar37;
      if (bVar40 != 0x2f) {
        pbVar38 = pbVar37;
      }
      else {
        pbVar38 = pbVar37 + 1;
      }
      sVar16 = strlen((char *)pbVar38);
      pcVar33 = (char *)xmalloc(sVar16 + 1);
      pcVar33 = strcpy(pcVar33,(char *)pbVar38);
      iVar9 = skip_to_delim(pcVar33,*pbVar38 == 0x2f,&DAT_004825f4,0);
      lVar34 = (long)iVar9;
      if (pcVar33[lVar34] == '/') {
        pcVar33[lVar34] = '\0';
        pcVar21 = pcVar33 + lVar34 + 1;
        if ((pcVar21 == (char *)0x0) || (pcVar33[lVar34 + 1] == '\0')) goto LAB_00446cb0;
      }
      else {
LAB_00446cb0:
        pcVar21 = (char *)0x0;
      }
      __ptr_01 = (void *)FUN_00449660(pcVar33,param_3);
      pvVar19 = (void *)0x0;
      if (pcVar21 != (char *)0x0) {
        if (shell_compatibility_level < 0x2b) {
          uVar36 = param_3;
          if ((param_3 & 3) != 0) {
            pvVar19 = (void *)FUN_0044164c(pcVar21,param_3,expand_string_unsplit);
            goto LAB_00446cf0;
          }
        }
        else {
          uVar36 = param_3 & 0xfffffffc;
        }
        pvVar19 = (void *)FUN_00443bc8(pcVar21,uVar36);
      }
LAB_00446cf0:
      if (bVar40 != 0x2f) {
        if (__ptr_01 == (void *)0x0) {
          if (uVar41 < 4) goto LAB_00446d1c;
        }
        else {
          if (uVar41 < 4) {
LAB_00446d1c:
                    /* WARNING: Could not recover jumptable at 0x00446d28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar17 = (undefined8 *)
                      (*(code *)((long)*(short *)(&DAT_004824a4 + (ulong)uVar41 * 2) * 4 + 0x446d2c)
                      )();
            return (mbstate_t *)puVar17;
          }
LAB_00445f20:
          free(__ptr_01);
        }
      }
      else {
        if (uVar41 < 4) goto LAB_00446d1c;
        if (__ptr_01 != (void *)0x0) goto LAB_00445f20;
      }
      if (pvVar19 != (void *)0x0) {
        free(pvVar19);
      }
      free(pcVar33);
    }
    free(__ptr);
    if (pbVar37 != (byte *)0x0) {
      free(pbVar37);
    }
    if (mVar22 != (mbstate_t)0x0) {
      free((void *)mVar22);
    }
    if (unaff_x28 == (mbstate_t)&DAT_004b2159) goto LAB_00444eec;
    if (unaff_x28 == (mbstate_t)&DAT_004b2158) goto LAB_00444fc4;
    pmVar39 = (mbstate_t *)alloc_word_desc();
    *pmVar39 = unaff_x28;
    if (unaff_x28 == (mbstate_t)0x0) {
      return pmVar39;
    }
    if ((param_5 != (int *)0x0) && (*param_5 != 0)) {
      return pmVar39;
    }
    if (*(char *)unaff_x28 != '\x7f') {
      return pmVar39;
    }
    cVar8 = *(char *)((long)unaff_x28 + 1);
  }
LAB_00445e7c:
  if ((cVar8 == '\0') && ((param_3 & 3) != 0)) {
    pmVar39[1].__count = pmVar39[1].__count | 0x40002;
  }
LAB_00444fd0:
  return pmVar39;
}

