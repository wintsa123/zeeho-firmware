// 功能：功能未能确认；可见对 fopen64、fileno 的调用。
// rea decompile_all
// name: FUN_001b4cf8
// address: 0x1b4cf8
// body: available
// range: 0x1b4cf8-0x1b577f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b4cf8(void)

{
  uint *puVar1;
  undefined8 *puVar2;
  byte *__s;
  undefined8 uVar3;
  byte bVar4;
  ushort uVar5;
  undefined *__ptr;
  bool bVar6;
  int iVar7;
  uint uVar8;
  FILE *__stream;
  __ssize_t _Var9;
  char *pcVar10;
  ushort *puVar11;
  ulonglong uVar12;
  undefined *puVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  char *pcVar16;
  undefined *puVar17;
  undefined *__base;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  ulong uVar21;
  byte *pbVar22;
  size_t sVar23;
  long lVar24;
  undefined8 *puVar25;
  uint *__ptr_00;
  uint *puVar26;
  byte *__s1;
  size_t *psVar27;
  byte *pbVar28;
  byte *local_e8;
  undefined8 **local_e0;
  size_t local_d8;
  byte local_ca;
  byte local_c9;
  undefined8 *local_c8;
  size_t local_c0;
  undefined8 *local_b8;
  size_t local_b0;
  byte *local_a8;
  size_t local_a0;
  char *local_98;
  int local_90;
  int iStack_8c;
  int local_88;
  uint local_84;
  undefined1 auStack_80 [88];
  __time_t local_28;
  long lStack_20;
  
  local_ca = 0;
  local_c9 = 0;
  local_c8 = (undefined8 *)0x0;
  local_c0 = 0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = 0;
  __stream = fopen64("/etc/gai.conf","rce");
  if (__stream != (FILE *)0x0) {
    iVar7 = fileno(__stream);
    iVar7 = __fxstat(0,iVar7,(stat *)auStack_80);
    if (iVar7 == 0) {
      lVar18 = tpidr_el0;
      puVar13 = PTR_00246dc8;
      uVar8 = __stream->_flags | 0x8000;
      local_a8 = (byte *)0x0;
      __ptr_00 = (uint *)0x0;
      local_a0 = 0;
      bVar6 = false;
      local_d8 = 0;
      __stream->_flags = uVar8;
LAB_001b4d98:
      if ((uVar8 >> 4 & 1) == 0) {
        do {
          _Var9 = getline((char **)&local_a8,&local_a0,__stream);
          __s1 = local_a8;
          if (_Var9 < 1) break;
          pcVar10 = strchr((char *)local_a8,0x23);
          if (pcVar10 != (char *)0x0) {
            *pcVar10 = '\0';
            __s1 = local_a8;
          }
          uVar21 = (ulong)*__s1;
          puVar11 = *(ushort **)(puVar13 + lVar18);
          uVar5 = puVar11[uVar21];
          while ((uVar5 >> 0xd & 1) != 0) {
            __s1 = __s1 + 1;
            uVar21 = (ulong)*__s1;
            uVar5 = puVar11[uVar21];
          }
          pbVar28 = __s1;
          if ((int)uVar21 == 0) {
            lVar24 = 0;
            uVar21 = 0;
            uVar5 = *puVar11 & 0x2000;
            __s = __s1;
          }
          else {
            while( true ) {
              pbVar22 = pbVar28 + 1;
              uVar5 = puVar11[pbVar28[1]] & 0x2000;
              if (pbVar28[1] == 0) break;
              if ((puVar11[pbVar28[1]] & 0x2000) != 0) {
                *pbVar22 = 0;
                __s = pbVar28 + 2;
                lVar24 = (long)pbVar22 - (long)__s1;
                uVar21 = (ulong)pbVar28[2];
                puVar11 = *(ushort **)(puVar13 + lVar18);
                uVar5 = puVar11[uVar21] & 0x2000;
                goto joined_r0x001b4e30;
              }
              pbVar28 = pbVar22;
            }
            lVar24 = (long)pbVar22 - (long)__s1;
            uVar21 = 0;
            __s = pbVar22;
          }
joined_r0x001b4e30:
          while (uVar5 != 0) {
            uVar21 = (ulong)__s[1];
            __s = __s + 1;
            uVar5 = puVar11[uVar21] >> 0xd & 1;
          }
          pbVar28 = __s;
          if ((int)uVar21 != 0) {
            do {
              pbVar28 = pbVar28 + 1;
              uVar21 = (ulong)*pbVar28;
              if (*pbVar28 == 0) break;
            } while ((puVar11[uVar21] >> 0xd & 1) == 0);
          }
          if (pbVar28 != __s1) goto code_r0x001b4e70;
          if (((uint)__stream->_flags >> 4 & 1) != 0) break;
        } while( true );
      }
      free(local_a8);
      fclose(__stream);
      sVar23 = local_c0;
      if (local_c0 == 0) {
        puVar13 = &DAT_00217a70;
LAB_001b5300:
        sVar23 = local_b0;
        if (local_b0 == 0) {
          puVar17 = &DAT_00217b30;
LAB_001b534c:
          if (local_d8 == 0) {
            __base = &DAT_00217ba8;
            goto LAB_001b53a4;
          }
          if (bVar6) {
            __base = malloc(local_d8 * 0xc);
            if (__base == (undefined *)0x0) goto LAB_001b56ec;
            iVar7 = (int)local_d8;
          }
          else {
            local_d8 = local_d8 + 1;
            __base = malloc(local_d8 * 0xc);
            if (__base == (undefined *)0x0) {
LAB_001b56ec:
              if (puVar13 != &DAT_00217a70) {
                free(puVar13);
              }
              puVar15 = local_c8;
              if (puVar17 != &DAT_00217b30) {
                free(puVar17);
                puVar15 = local_c8;
              }
              goto joined_r0x001b5008;
            }
            lVar18 = (long)((int)local_d8 + -1) * 0xc;
            *(undefined8 *)(__base + lVar18) = 0;
            *(undefined4 *)(__base + lVar18 + 8) = 0xe;
            iVar7 = (int)local_d8 + -1;
          }
          if (0 < iVar7) {
            lVar18 = (long)(int)(iVar7 - 1U) * 0xc;
            puVar15 = (undefined8 *)(__base + lVar18);
            puVar26 = __ptr_00;
            do {
              puVar25 = (undefined8 *)((long)puVar15 + -0xc);
              *puVar15 = *(undefined8 *)puVar26;
              puVar1 = puVar26 + 2;
              puVar26 = *(uint **)(puVar26 + 4);
              *(uint *)(puVar15 + 1) = *puVar1;
              puVar15 = puVar25;
            } while (puVar25 != (undefined8 *)(__base + lVar18 + (ulong)(iVar7 - 1U) * -0xc + -0xc))
            ;
          }
          while (__ptr_00 != (uint *)0x0) {
            puVar26 = *(uint **)(__ptr_00 + 4);
            free(__ptr_00);
            __ptr_00 = puVar26;
          }
          qsort(__base,local_d8,0xc,(__compar_fn_t)&LAB_001b4b40);
LAB_001b53a4:
          __ptr = DAT_00249ba8;
          bVar6 = DAT_00249ba8 != &DAT_00217a70;
          DAT_00249ba8 = puVar13;
          if (bVar6) {
            free(__ptr);
          }
          puVar13 = DAT_00249bb0;
          bVar6 = DAT_00249bb0 != &DAT_00217b30;
          DAT_00249bb0 = puVar17;
          if (bVar6) {
            free(puVar13);
          }
          puVar13 = DAT_00249bb8;
          bVar6 = DAT_00249bb8 != &DAT_00217ba8;
          DAT_00249bb8 = __base;
          if (bVar6) {
            free(puVar13);
          }
          DAT_00249bc8 = local_28;
          DAT_00249bd0 = lStack_20;
          return;
        }
        if (local_c9 == 0) {
          sVar23 = local_b0 + 1;
          local_b0 = sVar23;
          puVar17 = malloc(sVar23 * 0x18);
          if (puVar17 != (undefined *)0x0) {
            iVar7 = (int)sVar23 + -1;
            puVar15 = (undefined8 *)(puVar17 + (long)iVar7 * 0x18);
            *puVar15 = 0;
            puVar15[1] = 0;
            puVar15[2] = 0x2800000000;
            goto LAB_001b55c0;
          }
        }
        else {
          puVar17 = malloc(local_b0 * 0x18);
          iVar7 = (int)sVar23;
          if (puVar17 != (undefined *)0x0) {
LAB_001b55c0:
            puVar15 = local_b8;
            if (0 < iVar7) {
              lVar18 = (long)(int)(iVar7 - 1U) * 0x18;
              puVar20 = (undefined8 *)(puVar17 + lVar18);
              puVar25 = local_b8;
              do {
                puVar19 = puVar20 + -3;
                uVar3 = puVar25[1];
                *puVar20 = *puVar25;
                puVar20[1] = uVar3;
                puVar2 = puVar25 + 2;
                puVar25 = (undefined8 *)puVar25[3];
                puVar20[2] = *puVar2;
                puVar20 = puVar19;
              } while ((undefined8 *)(puVar17 + lVar18 + (ulong)(iVar7 - 1U) * -0x18 + -0x18) !=
                       puVar19);
            }
            while (puVar15 != (undefined8 *)0x0) {
              puVar25 = (undefined8 *)puVar15[3];
              free(puVar15);
              puVar15 = puVar25;
            }
            qsort(puVar17,sVar23,0x18,(__compar_fn_t)&LAB_001b4b20);
            goto LAB_001b534c;
          }
        }
        puVar15 = local_c8;
        if (puVar13 != &DAT_00217a70) {
          free(puVar13);
          puVar15 = local_c8;
        }
      }
      else if (local_ca == 0) {
        sVar23 = local_c0 + 1;
        local_c0 = sVar23;
        puVar13 = malloc(sVar23 * 0x18);
        puVar15 = local_c8;
        if (puVar13 != (undefined *)0x0) {
          iVar7 = (int)sVar23 + -1;
          puVar15 = (undefined8 *)(puVar13 + (long)iVar7 * 0x18);
          *puVar15 = 0;
          puVar15[1] = 0;
          puVar15[2] = 0x100000000;
          goto LAB_001b5528;
        }
      }
      else {
        puVar13 = malloc(local_c0 * 0x18);
        iVar7 = (int)sVar23;
        puVar15 = local_c8;
        if (puVar13 != (undefined *)0x0) {
LAB_001b5528:
          puVar15 = local_c8;
          if (0 < iVar7) {
            lVar18 = (long)(int)(iVar7 - 1U) * 0x18;
            puVar20 = (undefined8 *)(puVar13 + lVar18);
            puVar25 = local_c8;
            do {
              puVar19 = puVar20 + -3;
              uVar3 = puVar25[1];
              *puVar20 = *puVar25;
              puVar20[1] = uVar3;
              puVar2 = puVar25 + 2;
              puVar25 = (undefined8 *)puVar25[3];
              puVar20[2] = *puVar2;
              puVar20 = puVar19;
            } while ((undefined8 *)(puVar13 + lVar18 + (ulong)(iVar7 - 1U) * -0x18 + -0x18) !=
                     puVar19);
          }
          while (puVar15 != (undefined8 *)0x0) {
            puVar25 = (undefined8 *)puVar15[3];
            free(puVar15);
            puVar15 = puVar25;
          }
          qsort(puVar13,sVar23,0x18,(__compar_fn_t)&LAB_001b4b20);
          goto LAB_001b5300;
        }
      }
joined_r0x001b5008:
      while (puVar15 != (undefined8 *)0x0) {
        puVar25 = (undefined8 *)puVar15[3];
        free(puVar15);
        puVar15 = puVar25;
      }
      puVar15 = local_b8;
      while (puVar15 != (undefined8 *)0x0) {
        puVar25 = (undefined8 *)puVar15[3];
        free(puVar15);
        puVar15 = puVar25;
      }
      while (__ptr_00 != (uint *)0x0) {
        puVar26 = *(uint **)(__ptr_00 + 4);
        free(__ptr_00);
        __ptr_00 = puVar26;
      }
      goto LAB_001b4f90;
    }
    fclose(__stream);
  }
LAB_001b4f90:
  FUN_00204ed8();
  return;
code_r0x001b4e70:
  if ((int)uVar21 != 0) {
    *pbVar28 = 0;
    pbVar28 = pbVar28 + 1;
    puVar11 = *(ushort **)(puVar13 + lVar18);
  }
  uVar21 = (ulong)*pbVar28;
  uVar5 = puVar11[uVar21];
  while ((uVar5 >> 0xd & 1) != 0) {
    pbVar28 = pbVar28 + 1;
    uVar21 = (ulong)*pbVar28;
    uVar5 = puVar11[uVar21];
  }
  pbVar22 = pbVar28;
  if ((int)uVar21 != 0) {
    do {
      pbVar22 = pbVar22 + 1;
      if (*pbVar22 == 0) break;
    } while ((puVar11[*pbVar22] >> 0xd & 1) == 0);
  }
  *pbVar22 = 0;
  if (lVar24 == 6) {
    iVar7 = strcmp((char *)__s1,"reload");
    if (iVar7 == 0) {
      iVar7 = 0x79 - (uint)*__s;
      if (((iVar7 != 0) || (iVar7 = 0x65 - (uint)__s[1], iVar7 != 0)) ||
         (iVar7 = 0x73 - (uint)__s[2], iVar7 != 0)) {
        DAT_00249bc0 = (uint)(iVar7 == 0);
        uVar8 = __stream->_flags;
        goto LAB_001b4d98;
      }
      DAT_00249bc0 = (uint)(__s[3] == 0);
      if (__s[3] == 0) {
        DAT_00249bc4 = 1;
        uVar8 = __stream->_flags;
        goto LAB_001b4d98;
      }
    }
    goto LAB_001b4f78;
  }
  if (lVar24 < 7) {
    if ((lVar24 != 5) || (iVar7 = strcmp((char *)__s1,"label"), iVar7 != 0)) goto LAB_001b4f78;
    puVar17 = PTR_00246e40;
    local_e8 = &local_ca;
    local_e0 = &local_c8;
    psVar27 = &local_c0;
    *(undefined4 *)(puVar17 + lVar18) = 0;
    pcVar10 = strchr((char *)__s,0x2f);
    if (pcVar10 != (char *)0x0) goto LAB_001b4f28;
LAB_001b50bc:
    iVar7 = inet_pton(10,(char *)__s,&local_90);
    if (iVar7 == 0) goto LAB_001b4f78;
LAB_001b50d0:
    if (*local_98 != '\0') goto LAB_001b4f78;
    uVar12 = 0x80;
  }
  else {
    if (lVar24 == 7) {
      iVar7 = strcmp((char *)__s1,"scopev4");
      if (iVar7 != 0) goto LAB_001b4f78;
      puVar17 = PTR_00246e40;
      pcVar10 = (char *)0x0;
      *(undefined4 *)(puVar17 + lVar18) = 0;
      pcVar16 = strchr((char *)__s,0x2f);
      if (pcVar16 != (char *)0x0) {
        pcVar10 = pcVar16 + 1;
        *pcVar16 = '\0';
      }
      iVar7 = inet_pton(10,(char *)__s,&local_90);
      if (iVar7 == 0) {
        iVar7 = inet_pton(2,(char *)__s,&local_84);
        if (iVar7 == 0) goto LAB_001b4f78;
        if (pcVar10 == (char *)0x0) {
          if (*local_98 != '\0') goto LAB_001b4f78;
          uVar12 = 0x20;
        }
        else {
          uVar12 = strtoull(pcVar10,&local_98,10);
          if ((uVar12 == 0xffffffffffffffff) || (!(uVar12 < 0x21 && *local_98 == '\0')))
          goto LAB_001b4f78;
        }
        uVar14 = strtoull((char *)pbVar28,&local_98,10);
        if ((uVar14 == 0xffffffffffffffff) ||
           (uVar12 = uVar12 + 0x60, !(*local_98 == '\0' && uVar14 < 0x80000000))) goto LAB_001b4f78;
      }
      else {
        if (((local_90 != 0) || (iStack_8c != 0)) || (local_88 != -0x10000)) goto LAB_001b4f78;
        if (pcVar10 == (char *)0x0) {
          if (*local_98 != '\0') goto LAB_001b4f78;
          uVar12 = 0x80;
        }
        else {
          uVar12 = strtoull(pcVar10,&local_98,10);
          if (((uVar12 == 0xffffffffffffffff) || (*local_98 != '\0')) || (0x20 < uVar12 - 0x60))
          goto LAB_001b4f78;
        }
        uVar14 = strtoull((char *)pbVar28,&local_98,10);
        if (uVar14 == 0xffffffffffffffff) goto LAB_001b4f78;
        if (*local_98 != '\0' || 0x7fffffff < uVar14) {
          uVar8 = __stream->_flags;
          goto LAB_001b4d98;
        }
      }
      puVar26 = malloc(0x18);
      if (puVar26 != (uint *)0x0) {
        uVar8 = -1 << (ulong)(0x80U - (int)uVar12 & 0x1f);
        if (uVar12 == 0x60) {
          uVar8 = 0;
        }
        uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
        uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
        *puVar26 = local_84 & uVar8;
        puVar26[1] = uVar8;
        local_d8 = local_d8 + 1;
        puVar26[2] = (uint)uVar14;
        *(uint **)(puVar26 + 4) = __ptr_00;
        bVar6 = (bool)(bVar6 | uVar12 == 0x60);
        uVar8 = __stream->_flags;
        __ptr_00 = puVar26;
        goto LAB_001b4d98;
      }
      goto LAB_001b576c;
    }
    if ((lVar24 != 10) || (iVar7 = strcmp((char *)__s1,"precedence"), iVar7 != 0))
    goto LAB_001b4f78;
    puVar17 = PTR_00246e40;
    local_e8 = &local_c9;
    local_e0 = &local_b8;
    psVar27 = &local_b0;
    *(undefined4 *)(puVar17 + lVar18) = 0;
    pcVar10 = strchr((char *)__s,0x2f);
    if (pcVar10 == (char *)0x0) goto LAB_001b50bc;
LAB_001b4f28:
    *pcVar10 = '\0';
    iVar7 = inet_pton(10,(char *)__s,&local_90);
    if (iVar7 == 0) goto LAB_001b4f78;
    if (pcVar10 + 1 == (char *)0x0) goto LAB_001b50d0;
    uVar12 = strtoull(pcVar10 + 1,&local_98,10);
    if ((uVar12 == 0xffffffffffffffff) || (!(uVar12 < 0x81 && *local_98 == '\0')))
    goto LAB_001b4f78;
  }
  uVar14 = strtoull((char *)pbVar28,&local_98,10);
  if ((uVar14 != 0xffffffffffffffff) && (*local_98 == '\0' && uVar14 < 0x80000000)) {
    puVar15 = malloc(0x20);
    if (puVar15 != (undefined8 *)0x0) {
      *puVar15 = CONCAT44(iStack_8c,local_90);
      puVar15[1] = CONCAT44(local_84,local_88);
      sVar23 = *psVar27;
      bVar4 = *local_e8;
      puVar25 = *local_e0;
      *(int *)(puVar15 + 2) = (int)uVar12;
      *(int *)((long)puVar15 + 0x14) = (int)uVar14;
      puVar15[3] = puVar25;
      *local_e0 = puVar15;
      *local_e8 = uVar12 == 0 | bVar4;
      *psVar27 = sVar23 + 1;
      uVar8 = __stream->_flags;
      goto LAB_001b4d98;
    }
LAB_001b576c:
    free(local_a8);
    fclose(__stream);
    puVar15 = local_c8;
    goto joined_r0x001b5008;
  }
LAB_001b4f78:
  uVar8 = __stream->_flags;
  goto LAB_001b4d98;
}

