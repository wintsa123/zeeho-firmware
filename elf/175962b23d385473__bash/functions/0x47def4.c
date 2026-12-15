// 功能：功能未能确认；可见对 xmalloc、strlen 的调用。
// rea decompile_all
// name: sh_modcase
// address: 0x47def4
// body: available
// range: 0x47def4-0x47e4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * sh_modcase(char *param_1,long param_2,uint param_3)

{
  char *__s;
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  wchar_t wVar6;
  undefined1 *puVar7;
  size_t sVar8;
  long lVar9;
  size_t sVar10;
  ulong uVar11;
  void *__ptr;
  ushort **ppuVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  mbstate_t local_60;
  mbstate_t local_58;
  wchar_t local_30;
  wchar_t local_2c;
  mbstate_t local_28;
  mbstate_t local_20;
  char acStack_18 [24];
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    puVar7 = (undefined1 *)xmalloc(1);
    *puVar7 = 0;
  }
  else {
    local_28.__count = 0;
    local_28.__value.__wch = 0;
    sVar8 = strlen(param_1);
    iVar3 = (int)sVar8;
    sVar8 = __ctype_get_mb_cur_max();
    iVar16 = 0;
    iVar14 = 0;
    puVar7 = (undefined1 *)xmalloc((long)(iVar3 * 2 + 1));
    uVar1 = param_3 & 0x1000;
    param_3 = param_3 & 0xffffefff;
    uVar17 = 0;
    while (iVar14 < iVar3) {
      sVar10 = __ctype_get_mb_cur_max();
      __s = param_1 + iVar14;
      bVar2 = param_1[iVar14];
      if ((sVar10 == 1) ||
         ((*(uint *)(is_basic_table + (ulong)(bVar2 >> 5) * 4) >> (ulong)(bVar2 & 0x1f) & 1) != 0))
      {
LAB_0047dff4:
        local_30 = (uint)bVar2;
      }
      else {
        sVar10 = strlen(param_1);
        if ((int)sVar10 + -1 <= iVar14) goto LAB_0047dff4;
        local_20.__count = 0;
        local_20.__value.__wch = 0;
        sVar10 = mbrtowc(&local_2c,__s,(long)((int)sVar10 - iVar14),&local_20);
        if (sVar10 - 1 < 0xfffffffffffffffc || sVar10 == 0xfffffffffffffffd) {
          local_30 = local_2c;
        }
        else {
          local_30 = (wchar_t)(byte)param_1[iVar14];
        }
      }
      iVar4 = iswalnum(local_30);
      uVar15 = 0;
      if (iVar4 != 0) {
        uVar15 = uVar17;
      }
      if (param_2 == 0) {
LAB_0047e154:
        uVar17 = (uint)sVar8;
        if (param_3 != 4) {
          if (param_3 == 8) {
            if (uVar1 == 0) {
              if (iVar14 < 1) goto LAB_0047e180;
            }
            else if (uVar15 == 0) goto LAB_0047e180;
            goto LAB_0047e168;
          }
          if (param_3 == 0x40) {
            if (uVar1 == 0) {
              if (iVar14 < 1) goto LAB_0047e168;
            }
            else if (uVar15 == 0) goto LAB_0047e168;
LAB_0047e204:
            if (uVar17 != 1) {
              uVar13 = 0;
              goto LAB_0047e18c;
            }
            uVar15 = uVar17;
            goto LAB_0047e2b8;
          }
          if (param_3 == 0x80) {
            if (uVar1 == 0) {
              uVar13 = (uint)(iVar14 < 1);
            }
            else {
              uVar13 = uVar15 ^ 1;
            }
            uVar15 = 1;
LAB_0047e238:
            if (uVar17 != 1) goto LAB_0047e190;
            goto LAB_0047e240;
          }
          uVar13 = param_3;
          if (param_3 != 0x10) goto LAB_0047e238;
          if (uVar15 != 0) goto LAB_0047e204;
          if (uVar17 != 1) goto LAB_0047e18c;
          uVar15 = uVar17;
          goto LAB_0047e36c;
        }
        if (uVar1 == 0) {
          if (iVar14 < 1) goto LAB_0047e168;
LAB_0047e180:
          if (uVar17 != 1) {
            uVar13 = 1;
            goto LAB_0047e18c;
          }
          uVar15 = uVar17;
LAB_0047e254:
          ppuVar12 = __ctype_b_loc();
          wVar6 = local_30;
          if (((*ppuVar12)[(ulong)(uint)local_30 & 0xff] >> 8 & 1) != 0) {
            wVar6 = tolower(local_30);
            goto LAB_0047e358;
          }
          goto LAB_0047e2bc;
        }
        if (uVar15 != 0) goto LAB_0047e180;
LAB_0047e168:
        if (uVar17 == 1) {
          uVar15 = uVar17;
LAB_0047e338:
          ppuVar12 = __ctype_b_loc();
          wVar6 = local_30;
          if (((*ppuVar12)[(ulong)(uint)local_30 & 0xff] >> 9 & 1) != 0) {
            wVar6 = toupper(local_30);
LAB_0047e358:
          }
LAB_0047e2bc:
          puVar7[iVar16] = (char)wVar6;
          iVar16 = iVar16 + 1;
        }
        else {
          uVar13 = 2;
LAB_0047e18c:
          uVar15 = 1;
LAB_0047e190:
          sVar10 = mbrtowc(&local_30,__s,(long)(iVar3 - iVar14),&local_28);
          if (0xfffffffffffffffd < sVar10 || sVar10 == 1) {
            local_30 = (wchar_t)(byte)param_1[iVar14];
LAB_0047e240:
            if (uVar13 == 2) goto LAB_0047e338;
            if (2 < (int)uVar13) {
              if (uVar13 != 0x10) {
                if (uVar13 != 0x20) goto LAB_0047e2b8;
              }
LAB_0047e36c:
              wVar6 = local_30;
              iVar4 = iswupper(local_30);
              if (iVar4 == 0) {
                iVar4 = iswlower(wVar6);
                if (iVar4 == 0) {
                  goto LAB_0047e2bc;
                }
                wVar6 = towupper(wVar6);
              }
              else {
                wVar6 = towlower(wVar6);
              }
              goto LAB_0047e358;
            }
            if (uVar13 == 1) goto LAB_0047e254;
LAB_0047e2b8:
            wVar6 = local_30;
            goto LAB_0047e2bc;
          }
          if (sVar10 == 0) {
            local_30 = L'\0';
          }
          wVar6 = local_30;
          if (uVar13 == 2) {
LAB_0047e41c:
            iVar4 = iswlower(wVar6);
            if (iVar4 != 0) {
              wVar6 = towupper(wVar6);
            }
          }
          else if ((int)uVar13 < 3) {
            if ((uVar13 == 1) && (iVar4 = iswupper(local_30), iVar4 != 0)) goto LAB_0047e440;
          }
          else if ((uVar13 == 0x10) || (uVar13 == 0x20)) {
            iVar4 = iswupper(local_30);
            if (iVar4 == 0) goto LAB_0047e41c;
LAB_0047e440:
            wVar6 = towlower(wVar6);
          }
          lVar9 = (long)iVar16;
          if ((wVar6 < L'Ā') &&
             ((*(uint *)(is_basic_table + (ulong)((uint)(wVar6 & 0xffU) >> 5) * 4) >>
               (ulong)(uint)(wVar6 & 0x1f) & 1) != 0)) {
            iVar16 = iVar16 + 1;
            puVar7[lVar9] = (char)wVar6;
          }
          else {
            sVar10 = wcrtomb(acStack_18,wVar6,&local_28);
            iVar4 = (int)sVar10;
            if (0 < iVar4) {
              acStack_18[iVar4] = '\0';
            }
            iVar16 = iVar16 + iVar4;
            strncpy(puVar7 + lVar9,acStack_18,(long)iVar4);
          }
        }
        if (1 < locale_mb_cur_max) {
          if ((*(uint *)(is_basic_table + (ulong)((byte)param_1[iVar14] >> 5) * 4) >>
               (ulong)((byte)param_1[iVar14] & 0x1f) & 1) == 0) {
            local_60 = local_28;
            uVar11 = mbrlen(__s,(long)(iVar3 - iVar14),&local_28);
          }
          else {
            uVar11 = 1;
          }
          if (uVar11 < 0xfffffffffffffffe) {
            iVar4 = iVar14 + (int)uVar11;
            if (uVar11 == 0) {
              iVar4 = iVar14 + 1;
            }
            iVar14 = iVar4;
            goto LAB_0047e148;
          }
          local_28 = local_60;
        }
        iVar14 = iVar14 + 1;
      }
      else {
        if (locale_mb_cur_max < 2) {
LAB_0047e070:
          iVar4 = iVar14 + 1;
        }
        else {
          if ((*(uint *)(is_basic_table + (ulong)((byte)param_1[iVar14] >> 5) * 4) >>
               (ulong)((byte)param_1[iVar14] & 0x1f) & 1) == 0) {
            local_58 = local_28;
            uVar11 = mbrlen(__s,(long)(iVar3 - iVar14),&local_28);
          }
          else {
            uVar11 = 1;
          }
          if (0xfffffffffffffffd < uVar11) {
            local_28 = local_58;
            goto LAB_0047e070;
          }
          iVar4 = iVar14 + (int)uVar11;
          if (uVar11 == 0) {
            iVar4 = iVar14 + 1;
          }
        }
        __ptr = (void *)substring(param_1,iVar14,iVar4);
        iVar5 = strmatch(param_2,__ptr,0x20);
        free(__ptr);
        if (iVar5 != 1) goto LAB_0047e154;
        memcpy(puVar7 + iVar16,__s,(long)(iVar4 - iVar14));
        iVar16 = iVar16 + (iVar4 - iVar14);
        uVar15 = 1;
        iVar14 = iVar4;
      }
LAB_0047e148:
      uVar17 = uVar15;
    }
    puVar7[iVar16] = 0;
  }
  return puVar7;
}

