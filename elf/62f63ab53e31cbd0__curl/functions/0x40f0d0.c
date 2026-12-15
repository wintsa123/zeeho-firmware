// 功能：功能未能确认；可见对 strlen、calloc 的调用。
// rea decompile_all
// name: FUN_0040f0d0
// address: 0x40f0d0
// body: available
// range: 0x40f0d0-0x40f987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040f0d0(undefined8 *param_1,byte *param_2,ulong *param_3,long param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined1 *__ptr;
  void *pvVar7;
  undefined8 *puVar8;
  void *__dest;
  char *pcVar9;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  byte **ppbVar15;
  long lVar16;
  int iVar17;
  byte *pbVar18;
  ulong uVar19;
  size_t sVar20;
  void *pvVar21;
  size_t __n;
  byte *pbVar22;
  byte *pbVar23;
  int iVar24;
  ulong uVar25;
  byte *pbVar26;
  byte *__src;
  byte *pbVar27;
  char *local_240;
  byte local_203;
  byte local_202;
  char local_201;
  byte *local_200 [64];
  
  *param_1 = 0;
  sVar6 = strlen((char *)param_2);
  __ptr = malloc(sVar6 + 1);
  if (__ptr != (undefined1 *)0x0) {
    *__ptr = 0;
    pvVar7 = calloc(1,0x12f0);
    if (pvVar7 != (void *)0x0) {
      sVar6 = strlen((char *)param_2);
      *(size_t *)((long)pvVar7 + 0x12c8) = sVar6;
      local_240 = "bad range specification";
      *(undefined1 **)((long)pvVar7 + 0x12d0) = __ptr;
      iVar17 = 0;
      uVar19 = 1;
      pbVar18 = (byte *)0x1;
      __src = param_2;
      iVar24 = 0;
      do {
        if (*__src == 0) {
          if (iVar17 == 0) {
            *param_3 = uVar19;
            *param_1 = pvVar7;
            return 0;
          }
LAB_0040f17c:
          if ((param_4 != 0) &&
             (ppbVar15 = *(byte ***)((long)pvVar7 + 0x12e0), ppbVar15 != (byte **)0x0)) {
LAB_0040f18c:
            lVar16 = *(long *)((long)pvVar7 + 0x12e8);
            if (lVar16 != 0) {
              curl_msnprintf(local_200,0x200,"%s in URL position %zu:\n%s\n%*s^",ppbVar15,lVar16,
                             param_2,lVar16 + -1,&DAT_0041088c);
              ppbVar15 = local_200;
            }
            curl_mfprintf(param_4,"curl: (%d) %s\n",iVar17,ppbVar15);
          }
LAB_0040f1d0:
          FUN_0040f02c(pvVar7);
          *param_3 = 1;
          return iVar17;
        }
        if (iVar17 != 0) goto LAB_0040f17c;
        sVar6 = 0;
        pbVar23 = *(byte **)((long)pvVar7 + 0x12d0);
        while (bVar2 = *__src, bVar2 != 0x7b && bVar2 != 0) {
          if (bVar2 == 0x5b) {
            uVar25 = 0;
            sVar20 = 1;
            while( true ) {
              do {
                do {
                  __n = sVar20 + 1;
                  bVar2 = __src[sVar20];
                  iVar3 = FUN_00410564(bVar2);
                  sVar20 = __n;
                } while (iVar3 != 0);
              } while (bVar2 == 0x2e || bVar2 == 0x25);
              if (bVar2 != 0x3a) break;
              uVar25 = uVar25 + 1;
            }
            if (bVar2 == 0x5d) {
              if (uVar25 < 2) goto LAB_0040f264;
LAB_0040f270:
              if (__n == 0) break;
            }
            else {
              __n = 0;
LAB_0040f264:
              if (__src[1] != 0x5d) goto LAB_0040f270;
              __n = 2;
            }
            memcpy(pbVar23,__src,__n);
            __src = __src + __n;
            sVar6 = sVar6 + __n;
            pbVar23 = pbVar23 + __n;
          }
          else {
            if ((bVar2 & 0xdf) == 0x5d) {
              *(char **)((long)pvVar7 + 0x12e0) = "unmatched close brace/bracket";
              *(byte **)((long)pvVar7 + 0x12e8) = pbVar18;
              goto LAB_0040f348;
            }
            if ((bVar2 == 0x5c) && (((__src[1] & 0xdf) == 0x5b || ((__src[1] & 0xdf) == 0x5d)))) {
              __src = __src + 1;
              pbVar18 = pbVar18 + 1;
            }
            pbVar18 = pbVar18 + 1;
            *pbVar23 = *__src;
            sVar6 = sVar6 + 1;
            __src = __src + 1;
            pbVar23 = pbVar23 + 1;
          }
        }
        uVar25 = uVar19;
        pbVar26 = pbVar18;
        iVar3 = iVar24;
        if (sVar6 != 0) {
          *pbVar23 = 0;
          pvVar21 = *(void **)((long)pvVar7 + 0x12d0);
          lVar16 = *(long *)((long)pvVar7 + 0x12c0) * 0x30;
          *(undefined4 *)((long)pvVar7 + lVar16) = 1;
          *(undefined8 *)((long)pvVar7 + lVar16 + 0x10) = 1;
          *(undefined4 *)((long)pvVar7 + lVar16 + 4) = 0xffffffff;
          puVar8 = malloc(8);
          *(undefined8 **)((long)pvVar7 + lVar16 + 8) = puVar8;
          if (puVar8 != (undefined8 *)0x0) {
            __dest = malloc(sVar6 + 1);
            *puVar8 = __dest;
            if (__dest != (void *)0x0) {
              memcpy(__dest,pvVar21,sVar6);
              *(undefined1 *)((long)__dest + sVar6) = 0;
LAB_0040f3c4:
              pbVar27 = __src;
              goto LAB_0040f2d8;
            }
          }
          *(char **)((long)pvVar7 + 0x12e0) = "out of memory";
          *(undefined8 *)((long)pvVar7 + 0x12e8) = 0;
          pbVar23 = __src;
LAB_0040f2d4:
          iVar17 = 0x1b;
          pbVar27 = pbVar23;
          goto LAB_0040f2d8;
        }
        lVar16 = *(long *)((long)pvVar7 + 0x12c0);
        if (*__src == 0x5b) {
          pbVar26 = pbVar18 + 1;
          pbVar18 = __src + 1;
          iVar3 = iVar24 + 1;
          lVar14 = lVar16 * 0x30;
          *(int *)((long)pvVar7 + lVar14 + 4) = iVar24;
          iVar4 = FUN_00410608(__src[1]);
          pbVar27 = pbVar18;
          if (iVar4 != 0) {
            *(undefined4 *)((long)pvVar7 + lVar14) = 2;
            iVar4 = __isoc99_sscanf(pbVar18,&DAT_0041a5ce,&local_203,&local_202,&local_201);
            if (iVar4 == 3) {
              if (local_201 == ':') {
                piVar11 = __errno_location();
                *piVar11 = 0;
                uVar25 = strtoul((char *)(__src + 5),(char **)local_200,10);
                if (((*piVar11 == 0) && (__src + 5 != local_200[0])) && (*local_200[0] == 0x5d)) {
                  pbVar27 = local_200[0] + 1;
                }
                else {
                  uVar25 = 0;
                }
              }
              else {
                if (local_201 == ']') {
                  pbVar27 = __src + 5;
                  goto LAB_0040f6b0;
                }
                uVar25 = 1;
                iVar4 = 0;
              }
            }
            else {
LAB_0040f6b0:
              uVar25 = 1;
            }
            pbVar26 = pbVar27 + ((long)pbVar26 - (long)pbVar18);
            if (uVar25 - 1 < 0x7fffffff && iVar4 == 3) {
              if (local_203 == local_202) {
                if (uVar25 == 1) goto LAB_0040f6e8;
              }
              else if (((local_203 <= local_202) &&
                       (uVar1 = (uint)local_202 - (uint)local_203, uVar25 <= uVar1)) &&
                      ((int)uVar1 < 0x1a)) {
LAB_0040f6e8:
                *(byte *)((long)pvVar7 + lVar14 + 9) = local_202;
                iVar5 = (int)uVar25;
                *(int *)((long)pvVar7 + lVar14 + 0xc) = iVar5;
                *(byte *)((long)pvVar7 + lVar14 + 8) = local_203;
                iVar4 = 0;
                if (iVar5 != 0) {
                  iVar4 = (int)((uint)local_202 - (uint)local_203) / iVar5;
                }
                *(byte *)((long)pvVar7 + lVar14 + 10) = local_203;
                if (iVar4 + 1 == 0) {
                  uVar25 = 0;
                  goto LAB_0040f2d8;
                }
                uVar10 = (ulong)(iVar4 + 1);
                uVar25 = uVar10 * uVar19;
                uVar12 = 0;
                if (uVar10 != 0) {
                  uVar12 = uVar25 / uVar10;
                }
                if (uVar12 == uVar19) goto LAB_0040f2d8;
LAB_0040f71c:
                pcVar9 = "range overflow";
                goto LAB_0040f688;
              }
            }
LAB_0040f680:
            pcVar9 = "bad range";
LAB_0040f688:
            *(char **)((long)pvVar7 + 0x12e0) = pcVar9;
            *(byte **)((long)pvVar7 + 0x12e8) = pbVar26;
            uVar25 = uVar19;
            goto LAB_0040f48c;
          }
          iVar4 = FUN_00410540(__src[1]);
          if (iVar4 == 0) {
            pcVar9 = local_240;
            goto LAB_0040f688;
          }
          *(undefined4 *)((long)pvVar7 + lVar14) = 3;
          *(undefined4 *)((long)pvVar7 + lVar14 + 0x18) = 0;
          if (__src[1] == 0x30) {
            pbVar23 = pbVar18;
            while (iVar4 = FUN_00410540(*pbVar23), iVar4 != 0) {
              pbVar23 = pbVar23 + 1;
              *(int *)((long)pvVar7 + lVar14 + 0x18) = *(int *)((long)pvVar7 + lVar14 + 0x18) + 1;
            }
          }
          piVar11 = __errno_location();
          *piVar11 = 0;
          uVar25 = strtoul((char *)pbVar18,(char **)local_200,10);
          if (((*piVar11 == 0) && (pbVar18 != local_200[0])) &&
             (pbVar27 = local_200[0], *local_200[0] == 0x2d)) {
            do {
              pbVar27 = pbVar27 + 1;
              bVar2 = *pbVar27;
              if (bVar2 == 0) break;
            } while (bVar2 == 0x20 || bVar2 == 9);
            iVar4 = FUN_00410540();
            if (iVar4 == 0) goto LAB_0040f794;
            *piVar11 = 0;
            uVar10 = strtoul((char *)pbVar27,(char **)local_200,10);
            if (*piVar11 == 0) {
              if (*local_200[0] == 0x3a) {
                pbVar27 = local_200[0] + 1;
                uVar12 = strtoul((char *)pbVar27,(char **)local_200,10);
                if (*piVar11 != 0) {
                  local_200[0] = (byte *)0x0;
                }
              }
              else {
                uVar12 = 1;
              }
            }
            else {
              uVar12 = 0;
              local_200[0] = (byte *)0x0;
            }
            if ((local_200[0] == (byte *)0x0) || (*local_200[0] != 0x5d)) {
              local_200[0] = (byte *)0x0;
            }
            else {
              pbVar27 = local_200[0] + 1;
            }
          }
          else {
            pbVar27 = pbVar18;
LAB_0040f794:
            local_200[0] = (byte *)0x0;
            uVar12 = 0;
            uVar10 = 0;
          }
          pbVar26 = pbVar27 + ((long)pbVar26 - (long)pbVar18);
          if ((((local_200[0] == (byte *)0x0) || (uVar12 == 0)) ||
              (!(uVar25 != uVar10 || uVar12 == 1))) ||
             ((uVar25 != uVar10 && ((uVar10 <= uVar25 || (uVar10 - uVar25 < uVar12))))))
          goto LAB_0040f680;
          *(ulong *)((long)pvVar7 + lVar14 + 8) = uVar25;
          *(ulong *)((long)pvVar7 + lVar16 * 0x30 + 0x20) = uVar25;
          *(ulong *)((long)pvVar7 + lVar14 + 0x10) = uVar10;
          *(ulong *)((long)pvVar7 + lVar16 * 0x30 + 0x28) = uVar12;
          uVar10 = 0;
          if (uVar12 != 0) {
            uVar10 = (ulong)(*(long *)((long)pvVar7 + lVar14 + 0x10) -
                            *(long *)((long)pvVar7 + lVar14 + 8)) / uVar12;
          }
          uVar10 = uVar10 + 1;
          uVar25 = 0;
          if (uVar10 != 0) {
            uVar25 = uVar10 * uVar19;
            uVar12 = 0;
            if (uVar10 != 0) {
              uVar12 = uVar25 / uVar10;
            }
            if (uVar12 != uVar19) goto LAB_0040f71c;
          }
        }
        else {
          if (*__src != 0x7b) goto LAB_0040f3c4;
          pbVar23 = __src + 1;
          pbVar13 = *(byte **)((long)pvVar7 + 0x12d0);
          iVar3 = iVar24 + 1;
          lVar16 = lVar16 * 0x30;
          *(undefined4 *)((long)pvVar7 + lVar16) = 1;
          *(int *)((long)pvVar7 + lVar16 + 4) = iVar24;
          *(undefined8 *)((long)pvVar7 + lVar16 + 8) = 0;
          *(undefined8 *)((long)pvVar7 + lVar16 + 0x10) = 0;
          pbVar22 = pbVar23;
          pbVar27 = pbVar18;
          while( true ) {
            pbVar26 = pbVar27 + 1;
            bVar2 = *pbVar22;
            uVar25 = uVar19;
            if (bVar2 != 0x5c) break;
            if (pbVar22[1] != 0) {
              pbVar22 = pbVar22 + 1;
              pbVar26 = pbVar27 + 2;
            }
LAB_0040f444:
            pbVar27 = pbVar22 + 1;
            *pbVar13 = *pbVar22;
            pbVar13 = pbVar13 + 1;
LAB_0040f57c:
            uVar19 = uVar25;
            pbVar22 = pbVar27;
            pbVar27 = pbVar26;
          }
          if (bVar2 < 0x5d) {
            if (bVar2 == 0x2c) {
LAB_0040f4f4:
              *pbVar13 = 0;
              pvVar21 = *(void **)((long)pvVar7 + lVar16 + 8);
              if (pvVar21 == (void *)0x0) {
                pvVar21 = malloc(8);
LAB_0040f538:
                *(void **)((long)pvVar7 + lVar16 + 8) = pvVar21;
                lVar14 = *(long *)((long)pvVar7 + lVar16 + 8);
                if (lVar14 != 0) {
                  iVar4 = *(int *)((long)pvVar7 + lVar16 + 0x10);
                  pcVar9 = strdup(*(char **)((long)pvVar7 + 0x12d0));
                  *(char **)(lVar14 + (long)iVar4 * 8) = pcVar9;
                  if (pcVar9 != (char *)0x0) {
                    *(int *)((long)pvVar7 + lVar16 + 0x10) = iVar4 + 1;
                    pbVar27 = pbVar22 + 1;
                    if (*pbVar22 != 0x7d) {
                      pbVar13 = *(byte **)((long)pvVar7 + 0x12d0);
                      goto LAB_0040f57c;
                    }
                    goto LAB_0040f2d8;
                  }
                }
              }
              else {
                uVar1 = *(int *)((long)pvVar7 + lVar16 + 0x10) + 1;
                pvVar21 = realloc(pvVar21,-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                          (ulong)uVar1 << 3);
                if (pvVar21 != (void *)0x0) goto LAB_0040f538;
              }
              *(char **)((long)pvVar7 + 0x12e0) = "out of memory";
              *(undefined8 *)((long)pvVar7 + 0x12e8) = 0;
              goto LAB_0040f2d4;
            }
            if (bVar2 == 0x5b) goto LAB_0040f494;
            if (bVar2 != 0) goto LAB_0040f444;
            *(char **)((long)pvVar7 + 0x12e0) = "unmatched brace";
            *(byte **)((long)pvVar7 + 0x12e8) = pbVar18;
          }
          else {
            if (bVar2 == 0x7b) {
LAB_0040f494:
              pcVar9 = "nested brace";
            }
            else if (bVar2 == 0x7d) {
              if (pbVar23 != pbVar22) {
                iVar4 = *(int *)((long)pvVar7 + lVar16 + 0x10) + 1;
                if (iVar4 == 0) {
                  uVar25 = 0;
                  goto LAB_0040f4f4;
                }
                uVar10 = (ulong)iVar4;
                uVar25 = uVar10 * uVar19;
                uVar12 = 0;
                if (uVar10 != 0) {
                  uVar12 = uVar25 / uVar10;
                }
                if (uVar12 == uVar19) goto LAB_0040f4f4;
                *(char **)((long)pvVar7 + 0x12e0) = "range overflow";
                *(undefined8 *)((long)pvVar7 + 0x12e8) = 0;
                uVar25 = uVar19;
                goto LAB_0040f48c;
              }
              pcVar9 = "empty string within braces";
            }
            else {
              if (bVar2 != 0x5d) goto LAB_0040f444;
              pcVar9 = "unexpected close bracket";
            }
            *(char **)((long)pvVar7 + 0x12e0) = pcVar9;
            *(byte **)((long)pvVar7 + 0x12e8) = pbVar26;
          }
LAB_0040f48c:
          iVar3 = iVar24 + 1;
          pbVar27 = __src + 1;
          iVar17 = 3;
        }
LAB_0040f2d8:
        uVar19 = *(long *)((long)pvVar7 + 0x12c0) + 1;
        *(ulong *)((long)pvVar7 + 0x12c0) = uVar19;
        if (99 < uVar19) {
          *(char **)((long)pvVar7 + 0x12e0) = "too many globs";
          *(byte **)((long)pvVar7 + 0x12e8) = pbVar26;
LAB_0040f348:
          if (param_4 == 0) {
            iVar17 = 3;
            goto LAB_0040f1d0;
          }
          iVar17 = 3;
          ppbVar15 = *(byte ***)((long)pvVar7 + 0x12e0);
          goto LAB_0040f18c;
        }
        uVar19 = uVar25;
        pbVar18 = pbVar26;
        __src = pbVar27;
        iVar24 = iVar3;
      } while( true );
    }
    free(__ptr);
  }
  return 0x1b;
}

