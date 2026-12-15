// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: brace_expand
// address: 0x4559b0
// body: available
// range: 0x4559b0-0x4563bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * brace_expand(char *param_1)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  bool bVar5;
  mbstate_t mVar6;
  byte *pbVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  size_t sVar13;
  char *pcVar14;
  undefined8 *puVar15;
  char *__haystack;
  char *pcVar16;
  byte *__ptr;
  byte *__nptr;
  undefined8 *puVar17;
  ushort **ppuVar18;
  ushort *puVar19;
  int *piVar20;
  ulong uVar21;
  undefined8 uVar22;
  void *__ptr_00;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  undefined8 *puVar26;
  uint uVar27;
  long lVar28;
  mbstate_t unaff_x24;
  mbstate_t unaff_x26;
  int iVar29;
  ulong uVar30;
  mbstate_t local_58;
  ulong local_48;
  int local_40;
  int local_3c;
  mbstate_t local_38;
  ulong local_30;
  byte *local_28;
  char *local_20;
  mbstate_t local_18 [3];
  
  local_38.__count = 0;
  local_38.__value.__wch = 0;
  sVar13 = strlen(param_1);
  local_40 = 0;
  while (iVar9 = FUN_004554a8(param_1,sVar13,&local_40,0x7b), iVar9 != 0) {
    local_3c = local_40 + 1;
    iVar10 = FUN_004554a8(param_1,sVar13,&local_3c,0x7d);
    if (iVar10 != 0) break;
    local_40 = local_40 + 1;
  }
  pcVar14 = (char *)xmalloc((long)(local_40 + 1));
  if (0 < local_40) {
    strncpy(pcVar14,param_1,(long)local_40);
  }
  pcVar14[local_40] = '\0';
  puVar15 = (undefined8 *)xmalloc(0x10);
  *puVar15 = pcVar14;
  puVar15[1] = 0;
  if (iVar9 != 0x7b) {
    return puVar15;
  }
  iVar9 = local_40 + 1;
  local_40 = iVar9;
  iVar10 = FUN_004554a8(param_1,sVar13,&local_40,0x7d);
  if (iVar10 == 0) goto LAB_00455ab0;
  __haystack = (char *)substring(param_1,iVar9,local_40);
  local_3c = 0;
  iVar10 = local_40 - iVar9;
  local_38.__count = 0;
  local_38.__value.__wch = 0;
  lVar28 = (long)iVar10;
  while( true ) {
    lVar25 = (long)local_3c;
    pcVar16 = __haystack + lVar25;
    cVar2 = __haystack[lVar25];
    if (cVar2 == '\0') break;
    if (cVar2 == '\\') {
      if (1 < locale_mb_cur_max) {
        lVar25 = (long)(local_3c + 1);
        pcVar16 = __haystack + lVar25;
        local_3c = local_3c + 1;
        iVar11 = FUN_00455484(__haystack[lVar25]);
        mVar6 = local_38;
        if (iVar11 == 0) {
          uVar21 = mbrlen(pcVar16,lVar28 - lVar25,&local_38);
          unaff_x26 = mVar6;
        }
        else {
          uVar21 = 1;
        }
        if (uVar21 < 0xfffffffffffffffe) goto LAB_00455cc0;
        local_38 = unaff_x26;
LAB_00455c54:
        iVar11 = local_3c + 1;
        goto LAB_00455c58;
      }
      local_3c = local_3c + 2;
    }
    else {
      if (cVar2 == ',') {
        uVar21 = 0;
        local_20 = (char *)((ulong)local_20 & 0xffffffff00000000);
        local_18[0].__count = 0;
        local_18[0].__value.__wch = 0;
        puVar26 = (undefined8 *)0x0;
        goto LAB_00456294;
      }
      if (locale_mb_cur_max < 2) {
        local_3c = local_3c + 1;
      }
      else {
        iVar11 = FUN_00455484();
        mVar6 = local_38;
        if (iVar11 == 0) {
          uVar21 = mbrlen(pcVar16,lVar28 - lVar25,&local_38);
          unaff_x24 = mVar6;
        }
        else {
          uVar21 = 1;
        }
        if (0xfffffffffffffffd < uVar21) {
          local_38 = unaff_x24;
          goto LAB_00455c54;
        }
LAB_00455cc0:
        iVar11 = local_3c + (int)uVar21;
        if (uVar21 == 0) {
          iVar11 = local_3c + 1;
        }
LAB_00455c58:
        local_3c = iVar11;
      }
    }
  }
  pcVar16 = strstr(__haystack,"..");
  if (pcVar16 != (char *)0x0) {
    local_58.__count = (int)((long)pcVar16 - (long)__haystack);
    __ptr = (byte *)substring(__haystack,0,(long)pcVar16 - (long)__haystack & 0xffffffff);
    __nptr = (byte *)substring(__haystack,local_58.__count + 2,iVar10);
    if ((*__ptr != 0) && (*__nptr != 0)) {
      iVar11 = legal_number(__ptr,&local_30);
      ppuVar18 = __ctype_b_loc();
      puVar19 = *ppuVar18;
      if (iVar11 == 0) {
        iVar11 = 0;
        if (((puVar19[*__ptr] >> 10 & 1) != 0) && (iVar11 = 0, __ptr[1] == 0)) {
          iVar11 = 2;
        }
      }
      else {
        iVar11 = 1;
      }
      local_28 = (byte *)0x0;
      bVar1 = *__nptr;
      if (((puVar19[bVar1] >> 0xb & 1) == 0) &&
         ((bVar1 != 0x2b && bVar1 != 0x2d || ((puVar19[__nptr[1]] >> 0xb & 1) == 0)))) {
        if (((puVar19[bVar1] >> 10 & 1) != 0) && (!(__nptr[1] != 0x2e && __nptr[1] != 0))) {
          local_28 = __nptr + 1;
          iVar29 = 2;
          goto LAB_00455db4;
        }
LAB_00455fc4:
        uVar21 = 1;
        iVar29 = 0;
      }
      else {
        piVar20 = __errno_location();
        *piVar20 = 0;
        local_48 = strtoimax((char *)__nptr,(char **)&local_28,10);
        if ((*piVar20 == 0x22) ||
           (((local_28 != (byte *)0x0 && (*local_28 != 0)) && (*local_28 != 0x2e))))
        goto LAB_00455fc4;
        iVar29 = 1;
LAB_00455db4:
        pbVar7 = local_28;
        piVar20 = __errno_location();
        *piVar20 = 0;
        if (((pbVar7 == (byte *)0x0) || (*pbVar7 != 0x2e)) ||
           ((pbVar7[1] != 0x2e || (pbVar7[2] == 0)))) {
          uVar21 = 1;
        }
        else {
          uVar21 = strtoimax((char *)(pbVar7 + 2),(char **)&local_28,10);
        }
        if (*local_28 == 0) {
          if (*piVar20 == 0x22) {
            iVar29 = 0;
          }
        }
        else {
          iVar29 = 0;
        }
        iVar10 = iVar10 - ((int)local_28 - (int)pbVar7);
      }
      if ((iVar11 != 0 && iVar29 == iVar11) && (iVar29 != 0)) {
        if (iVar11 == 2) {
          uVar27 = 1;
          local_48 = (ulong)*__nptr;
          iVar10 = 2;
          uVar30 = (ulong)*__ptr;
        }
        else {
          uVar27 = (iVar10 - local_58.__count) - 2;
          if ((local_58.__count < 2) ||
             ((*__ptr != 0x30 &&
              (((local_58.__count == 2 || (*__ptr != 0x2d)) || (__ptr[1] != 0x30)))))) {
            iVar10 = 1;
            uVar12 = 0;
          }
          else {
            iVar10 = 3;
            uVar12 = local_58.__count;
          }
          if ((int)uVar27 < 2) {
            bVar5 = iVar10 == 3;
LAB_00456070:
            local_58.__count = uVar12;
          }
          else {
            if (((*__nptr == 0x30) || (((uVar27 != 2 && (*__nptr == 0x2d)) && (__nptr[1] == 0x30))))
               && ((int)uVar12 < (int)uVar27)) {
              iVar10 = 3;
              uVar12 = uVar27;
            }
            bVar8 = iVar10 == 3;
            bVar5 = bVar8 && (int)uVar12 < local_58.__count;
            if (!bVar8 || (int)uVar12 >= local_58.__count) {
              bVar5 = bVar8;
              goto LAB_00456070;
            }
          }
          if (!bVar5 || (int)uVar27 <= local_58.__count) {
            uVar27 = local_58.__count;
          }
          uVar30 = local_30;
        }
        if (uVar21 == 0) {
          uVar21 = 1;
        }
        if ((long)uVar21 < 1 || (long)uVar30 <= (long)local_48) {
          if (-1 < (long)uVar21 || (long)local_48 <= (long)uVar30) goto LAB_00455e70;
          if (uVar21 != 0x8000000000000000) goto LAB_00455e6c;
        }
        else {
LAB_00455e6c:
          uVar21 = -uVar21;
LAB_00455e70:
          if ((long)uVar30 < 1) {
            if ((uVar30 == 0) || ((long)local_48 <= (long)(uVar30 + 0x7ffffffffffffffd)))
            goto LAB_00455e8c;
          }
          else if ((long)(uVar30 + 0x8000000000000003) <= (long)local_48) {
LAB_00455e8c:
            uVar3 = local_48 - uVar30;
            uVar24 = -uVar3;
            if (-1 < (long)uVar3) {
              uVar24 = uVar3;
            }
            uVar3 = -uVar21;
            if (-1 < (long)uVar21) {
              uVar3 = uVar21;
            }
            uVar4 = 0;
            if (uVar3 != 0) {
              uVar4 = uVar24 / uVar3;
            }
            if (uVar4 != 0x7fffffffffffffff) {
              iVar11 = (int)uVar4 + 1;
              if (iVar11 < 0x7ffffffe) {
                puVar17 = (undefined8 *)strvec_mcreate((int)uVar4 + 2);
                local_58.__count = 0;
                local_58.__value.__wch = 0;
                puVar26 = puVar17;
                if (puVar17 != (undefined8 *)0x0) {
                  do {
                    puVar17 = puVar26;
                    if (interrupt_state != 0) {
                      puVar17 = (undefined8 *)0x0;
                      strvec_dispose(puVar26);
                    }
                    if (terminating_signal != 0) {
                      termsig_handler(terminating_signal);
                    }
                    if (interrupt_state != 0) {
                      throw_to_top_level();
                    }
                    uVar24 = -(ulong)((uint)local_58.__count >> 0x1f) & 0xfffffff800000000 |
                             (long)local_58 << 3;
                    local_58.__count = local_58.__count + 1;
                    local_58.__value.__wch = 0;
                    if (iVar10 == 1) {
                      local_20 = (char *)itos(uVar30);
                      *(char **)((long)puVar17 + uVar24) = local_20;
                    }
                    else {
                      if (iVar10 == 3) {
                        asprintf(&local_20,"%0*d",(ulong)uVar27,uVar30 & 0xffffffff);
                      }
                      else {
                        local_20 = malloc(2);
                        if (local_20 != (char *)0x0) {
                          *local_20 = (char)uVar30;
                          local_20[1] = '\0';
                        }
                      }
                      *(char **)((long)puVar17 + uVar24) = local_20;
                    }
                    if (local_20 == (char *)0x0) {
                      uVar22 = inttostr(uVar30,local_18,0x16);
                      internal_error("brace expansion: failed to allocate memory for `%s\'",uVar22);
                      strvec_dispose(puVar17);
                      goto LAB_004560a4;
                    }
                    if ((long)uVar30 < 1) {
                      if ((uVar30 != 0) && ((long)uVar21 < (long)(-0x8000000000000000 - uVar30)))
                      goto LAB_004561b8;
                    }
                    else if ((long)(0x7fffffffffffffff - uVar30) < (long)uVar21) goto LAB_004561b8;
                    uVar30 = uVar30 + uVar21;
                    if (((-1 >= (long)uVar21 && local_48 != uVar30) &&
                         (-1 < (long)uVar21 || (long)uVar30 <= (long)local_48)) ||
                       (puVar26 = puVar17, 0 < (long)uVar21 && (long)local_48 < (long)uVar30))
                    goto LAB_004561b8;
                  } while( true );
                }
                internal_error("brace expansion: failed to allocate memory for %d elements",iVar11);
                goto LAB_004560d8;
              }
            }
          }
        }
LAB_004560a4:
        puVar17 = (undefined8 *)0x0;
        goto LAB_004560d8;
      }
    }
    free(__ptr);
    free(__nptr);
  }
LAB_00455ba0:
  if (param_1[(long)local_40 + 1] == '\0') {
    free(__haystack);
LAB_00455ab0:
    free(pcVar14);
    sVar13 = strlen(param_1);
    pcVar14 = (char *)xmalloc(sVar13 + 1);
    pcVar14 = strcpy(pcVar14,param_1);
    *puVar15 = pcVar14;
    return puVar15;
  }
  puVar17 = (undefined8 *)strvec_create(2);
  sVar13 = strlen(param_1 + (long)iVar9 + -1);
  pcVar14 = (char *)xmalloc(sVar13 + 1);
  pcVar14 = strcpy(pcVar14,param_1 + (long)iVar9 + -1);
  *puVar17 = pcVar14;
  pcVar14[(long)(local_40 - iVar9) + 2] = '\0';
  puVar17[1] = 0;
LAB_004560ec:
  puVar15 = (undefined8 *)FUN_0045584c(puVar15,puVar17);
  free(__haystack);
  if (puVar17 != puVar15) {
    strvec_dispose(puVar17);
  }
  if (param_1 + (long)local_40 + 1 == (char *)0x0) {
    return puVar15;
  }
  if (param_1[(long)local_40 + 1] == '\0') {
    return puVar15;
  }
  puVar17 = (undefined8 *)brace_expand(param_1 + (long)local_40 + 1);
  puVar15 = (undefined8 *)FUN_0045584c(puVar15,puVar17);
  if (puVar17 == puVar15) {
    return puVar15;
  }
  strvec_dispose(puVar17);
  return puVar15;
LAB_004561b8:
  puVar17[local_58.__count] = 0;
LAB_004560d8:
  free(__ptr);
  free(__nptr);
  if (puVar17 != (undefined8 *)0x0) goto LAB_004560ec;
  goto LAB_00455ba0;
  while( true ) {
    free(__ptr_00);
    if (locale_mb_cur_max < 2) {
      local_20 = (char *)CONCAT44(local_20._4_4_,(int)local_20 + 1);
    }
    else {
      lVar25 = (long)(int)local_20;
      pcVar14 = __haystack + lVar25;
      iVar10 = FUN_00455484(__haystack[lVar25]);
      if (iVar10 == 0) {
        local_58 = local_18[0];
        uVar21 = mbrlen(pcVar14,lVar28 - lVar25,local_18);
      }
      else {
        uVar21 = 1;
      }
      if (uVar21 < 0xfffffffffffffffe) {
        iVar10 = (int)local_20 + (int)uVar21;
        if (uVar21 == 0) {
          iVar10 = (int)local_20 + 1;
        }
      }
      else {
        iVar10 = (int)local_20 + 1;
        local_18[0] = local_58;
      }
      local_20 = (char *)CONCAT44(local_20._4_4_,iVar10);
    }
    uVar21 = (ulong)local_20 & 0xffffffff;
    puVar26 = puVar17;
    if (iVar9 == 0) break;
LAB_00456294:
    iVar9 = FUN_004554a8(__haystack,lVar28,&local_20,0x2c);
    __ptr_00 = (void *)substring(__haystack,uVar21,(ulong)local_20 & 0xffffffff);
    puVar17 = (undefined8 *)brace_expand();
    if (puVar26 != (undefined8 *)0x0) {
      iVar11 = strvec_len(puVar26);
      iVar10 = strvec_len(puVar17);
      puVar23 = (undefined8 *)strvec_mresize(puVar26,iVar11 + iVar10 + 1);
      if (puVar23 == (undefined8 *)0x0) {
        internal_error("brace expansion: cannot allocate memory for %s",__ptr_00);
        free(__ptr_00);
        strvec_dispose(puVar17);
        puVar17 = (undefined8 *)0x0;
        strvec_dispose(puVar26);
        break;
      }
      for (lVar25 = 0; (int)lVar25 < iVar10; lVar25 = lVar25 + 1) {
        puVar23[iVar11 + lVar25] = puVar17[lVar25];
      }
      if (iVar10 < 0) {
        iVar10 = 0;
      }
      puVar23[(long)iVar11 + (long)iVar10] = 0;
      free(puVar17);
      puVar17 = puVar23;
    }
  }
  goto LAB_004560ec;
}

