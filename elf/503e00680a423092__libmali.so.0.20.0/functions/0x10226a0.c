// 功能：功能未能确认；可见对 __ctype_b_loc、strncmp 的调用。
// rea decompile_all
// name: FUN_010226a0
// address: 0x10226a0
// body: available
// range: 0x10226a0-0x10234db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010226a0(ulong *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  ushort **ppuVar14;
  ulong uVar15;
  ulong uVar16;
  void *pvVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  long *plVar22;
  long *plVar23;
  char *pcVar24;
  size_t __size;
  long *plVar25;
  byte *pbVar26;
  size_t sVar27;
  undefined **ppuVar28;
  
  pcVar24 = (char *)*param_1;
  if ((char *)param_1[1] <= pcVar24 + 5) {
LAB_0102272c:
    uVar10 = *(uint *)(param_1[7] + 0x14);
    *(uint *)(param_1[7] + 0x14) = uVar10 + 1;
    uVar16 = param_1[7];
    iVar9 = *(int *)(uVar16 + 0x10);
    sVar27 = (size_t)iVar9;
    if ((int)uVar10 < (int)param_1[6]) {
LAB_0102280c:
      pvVar17 = *(void **)(uVar16 + 0x18);
      if ((pvVar17 != (void *)0x0) && (*(long *)(uVar16 + 0x20) != 0)) {
        uVar18 = uVar10 + 7;
        if (-1 < (int)uVar10) {
          uVar18 = uVar10;
        }
        uVar19 = -(ulong)(uVar10 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar10 << 5;
        plVar25 = (long *)((long)pvVar17 + uVar19);
        *(long *)((long)pvVar17 + uVar19) =
             *(long *)(uVar16 + 0x20) + (long)((int)uVar18 >> 3) * (long)iVar9;
        *(undefined1 *)((long)plVar25 + 9) = 0;
        plVar25[2] = 0;
        plVar25[3] = 0;
        bVar6 = false;
        *(char *)(plVar25 + 1) = (char)(1 << (ulong)((int)uVar10 % 8 & 0x1f));
        pbVar12 = (byte *)*param_1;
        pbVar26 = (byte *)param_1[1];
        pbVar13 = pbVar12;
        if (pbVar12 < pbVar26) {
          bVar7 = *pbVar12;
          bVar6 = false;
          if (bVar7 == 0x5e) {
            pbVar13 = pbVar12 + 1;
            *param_1 = (ulong)pbVar13;
            if (pbVar26 <= pbVar13) {
              bVar6 = true;
              goto LAB_010228b4;
            }
            bVar7 = pbVar12[1];
            bVar6 = true;
          }
          if (bVar7 == 0x5d) {
            *param_1 = (ulong)(pbVar13 + 1);
            *(byte *)(*plVar25 + 0x5d) = *(byte *)(*plVar25 + 0x5d) | *(byte *)(plVar25 + 1);
            *(char *)((long)plVar25 + 9) = *(char *)((long)plVar25 + 9) + ']';
            pbVar13 = (byte *)*param_1;
            pbVar26 = (byte *)param_1[1];
          }
          else if (bVar7 == 0x2d) {
            *param_1 = (ulong)(pbVar13 + 1);
            *(byte *)(*plVar25 + 0x2d) = *(byte *)(*plVar25 + 0x2d) | *(byte *)(plVar25 + 1);
            *(char *)((long)plVar25 + 9) = *(char *)((long)plVar25 + 9) + '-';
            pbVar13 = (byte *)*param_1;
            pbVar26 = (byte *)param_1[1];
          }
          else {
            pbVar13 = (byte *)*param_1;
          }
        }
LAB_010228b4:
        if (pbVar26 <= pbVar13) {
LAB_010229d0:
          if ((int)param_1[2] == 0) {
            *(undefined4 *)(param_1 + 2) = 7;
          }
          *param_1 = (ulong)&DAT_013fb610;
          param_1[1] = (ulong)&DAT_013fb610;
LAB_010229e8:
          uVar19 = param_1[7];
          uVar16 = 0;
          iVar1 = *(int *)(uVar19 + 0x10);
          lVar20 = *(long *)(uVar19 + 0x18);
          iVar9 = *(int *)(uVar19 + 0x14);
          if ((long)iVar1 != 0) {
            do {
              *(byte *)(*plVar25 + (uVar16 & 0xff)) =
                   *(byte *)(*plVar25 + (uVar16 & 0xff)) & (*(byte *)(plVar25 + 1) ^ 0xff);
              cVar4 = (char)uVar16;
              uVar16 = uVar16 + 1;
              *(char *)((long)plVar25 + 9) = *(char *)((long)plVar25 + 9) - cVar4;
            } while ((long)iVar1 != uVar16);
          }
LAB_01022a30:
          if (plVar25 != (long *)(lVar20 + (long)iVar9 * 0x20 + -0x20)) {
            return;
          }
LAB_01022a44:
          *(int *)(param_1[7] + 0x14) = *(int *)(param_1[7] + 0x14) + -1;
          return;
        }
        bVar7 = *pbVar13;
        if (bVar7 != 0x5d) {
          pbVar12 = pbVar13 + 1;
          if (((pbVar12 < pbVar26) && (bVar7 == 0x2d)) && (pbVar13[1] == 0x5d)) {
            *param_1 = (ulong)pbVar12;
            *(byte *)(*plVar25 + 0x2d) = *(byte *)(*plVar25 + 0x2d) | *(byte *)(plVar25 + 1);
            *(char *)((long)plVar25 + 9) = *(char *)((long)plVar25 + 9) + '-';
            pbVar13 = (byte *)*param_1;
            if (pbVar13 < (byte *)param_1[1]) goto LAB_01022cfc;
            goto LAB_010229d0;
          }
          if (bVar7 == 0x2d) {
            if ((int)param_1[2] == 0) {
              *(undefined4 *)(param_1 + 2) = 0xb;
            }
LAB_010229b4:
            *param_1 = (ulong)&DAT_013fb610;
            param_1[1] = (ulong)&DAT_013fb610;
            goto LAB_010229d0;
          }
          if ((bVar7 == 0x5b) && (pbVar12 < pbVar26)) {
            if (pbVar13[1] == 0x3a) {
              pbVar12 = pbVar13 + 2;
              *param_1 = (ulong)pbVar12;
              if (pbVar12 < pbVar26) {
                if ((pbVar13[2] == 0x5d) || (pbVar13[2] == 0x2d)) goto LAB_01022c98;
                ppuVar14 = __ctype_b_loc();
                pbVar13 = pbVar12;
                do {
                  if (((*ppuVar14)[*pbVar13] >> 10 & 1) == 0) break;
                  pbVar13 = pbVar13 + 1;
                  *param_1 = (ulong)pbVar13;
                } while (pbVar13 != pbVar26);
                sVar27 = (long)pbVar13 - (long)pbVar12;
              }
              else {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 7;
                }
                *param_1 = (ulong)&DAT_013fb610;
                param_1[1] = (ulong)&DAT_013fb610;
                if ((DAT_013fb610 == ']') || (DAT_013fb610 == '-')) {
LAB_01022c98:
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 4;
                  }
                  pbVar12 = (byte *)&DAT_013fb610;
                  sVar27 = 0;
                  *param_1 = (ulong)&DAT_013fb610;
                  param_1[1] = (ulong)&DAT_013fb610;
                }
                else {
                  pbVar12 = (byte *)&DAT_013fb610;
                  sVar27 = 0;
                }
              }
              if (PTR_s_alnum_013bca50 == (undefined *)0x0) {
LAB_01022b18:
                iVar9 = (int)param_1[2];
                if (iVar9 == 0) {
                  iVar9 = 4;
                  *(undefined4 *)(param_1 + 2) = 4;
                }
                *param_1 = (ulong)&DAT_013fb610;
                param_1[1] = (ulong)&DAT_013fb610;
LAB_01022b34:
                if (iVar9 == 0) {
                  *(undefined4 *)(param_1 + 2) = 7;
                }
                goto LAB_010229b4;
              }
              ppuVar28 = &PTR_s_alnum_013bca50;
              pcVar24 = PTR_s_alnum_013bca50;
              while ((iVar9 = strncmp(pcVar24,(char *)pbVar12,sVar27), iVar9 != 0 ||
                     (pcVar24[sVar27] != '\0'))) {
                ppuVar28 = ppuVar28 + 3;
                pcVar24 = *ppuVar28;
                if (pcVar24 == (char *)0x0) goto LAB_01022b18;
              }
              pbVar13 = ppuVar28[1];
              bVar7 = *pbVar13;
              while (bVar7 != 0) {
                pbVar13 = pbVar13 + 1;
                *(byte *)(*plVar25 + (ulong)bVar7) =
                     *(byte *)(*plVar25 + (ulong)bVar7) | *(byte *)(plVar25 + 1);
                *(byte *)((long)plVar25 + 9) = bVar7 + *(char *)((long)plVar25 + 9);
                bVar7 = *pbVar13;
              }
              pcVar24 = ppuVar28[2];
              cVar4 = *pcVar24;
              while (cVar4 != '\0') {
                while( true ) {
                  lVar20 = plVar25[2];
                  sVar27 = strlen(pcVar24);
                  sVar27 = lVar20 + 1 + sVar27;
                  plVar25[2] = sVar27;
                  pvVar17 = realloc((void *)plVar25[3],sVar27);
                  if (pvVar17 != (void *)0x0) break;
                  if ((void *)plVar25[3] != (void *)0x0) {
                    free((void *)plVar25[3]);
                  }
                  plVar25[3] = 0;
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 0xc;
                  }
                  *param_1 = (ulong)&DAT_013fb610;
                  param_1[1] = (ulong)&DAT_013fb610;
                  sVar27 = strlen(pcVar24);
                  pcVar24 = pcVar24 + sVar27 + 1;
                  if (*pcVar24 == '\0') goto LAB_01023010;
                }
                plVar25[3] = (long)pvVar17;
                FUN_0102a3cc((long)pvVar17 + lVar20 + -1,pcVar24,(plVar25[2] + 1) - lVar20);
                sVar27 = strlen(pcVar24);
                pcVar24 = pcVar24 + sVar27 + 1;
                cVar4 = *pcVar24;
              }
LAB_01023010:
              pbVar26 = (byte *)param_1[1];
              pbVar13 = (byte *)*param_1;
              if (pbVar26 <= pbVar13) goto LAB_01022c20;
              if (((pbVar26 <= pbVar13 + 1) || (*pbVar13 != 0x3a)) || (pbVar13[1] != 0x5d)) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 4;
                }
                goto LAB_010229b4;
              }
            }
            else {
              if (pbVar13[1] != 0x3d) goto LAB_01022b44;
              pbVar13 = pbVar13 + 2;
              *param_1 = (ulong)pbVar13;
              if (pbVar26 <= pbVar13) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 7;
                }
                *param_1 = (ulong)&DAT_013fb610;
                pbVar13 = (byte *)&DAT_013fb610;
                param_1[1] = (ulong)&DAT_013fb610;
              }
              if ((*pbVar13 == 0x5d) || (*pbVar13 == 0x2d)) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 3;
                }
                *param_1 = (ulong)&DAT_013fb610;
                param_1[1] = (ulong)&DAT_013fb610;
              }
              bVar7 = FUN_01021218(param_1,0x3d);
              *(byte *)(*plVar25 + (ulong)bVar7) =
                   *(byte *)(*plVar25 + (ulong)bVar7) | *(byte *)(plVar25 + 1);
              *(byte *)((long)plVar25 + 9) = *(char *)((long)plVar25 + 9) + bVar7;
              pbVar13 = (byte *)*param_1;
              pbVar26 = (byte *)param_1[1];
              if (pbVar26 <= pbVar13) {
LAB_01022c20:
                iVar9 = (int)param_1[2];
                goto LAB_01022b34;
              }
              if (((pbVar26 <= pbVar13 + 1) || (*pbVar13 != 0x3d)) || (pbVar13[1] != 0x5d)) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 3;
                }
                goto LAB_010229b4;
              }
            }
            *param_1 = (ulong)(pbVar13 + 2);
            pbVar13 = pbVar13 + 2;
          }
          else {
LAB_01022b44:
            uVar10 = FUN_01021380(param_1);
            uVar18 = uVar10 & 0xff;
            pcVar24 = (char *)*param_1;
            if ((((pcVar24 < (char *)param_1[1]) && (*pcVar24 == '-')) &&
                (pcVar24 + 1 < (char *)param_1[1])) && (pcVar24[1] != ']')) {
              *param_1 = (ulong)(pcVar24 + 1);
              if (pcVar24[1] == '-') {
                *param_1 = (ulong)(pcVar24 + 2);
                uVar11 = 0x2d;
                bVar7 = 0x2d;
              }
              else {
                uVar11 = FUN_01021380(param_1);
                bVar7 = (byte)uVar11;
                uVar11 = uVar11 & 0xff;
              }
              uVar18 = (uint)bVar7;
              if (uVar11 < (uVar10 & 0xff)) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xb;
                }
                *param_1 = (ulong)&DAT_013fb610;
                param_1[1] = (ulong)&DAT_013fb610;
              }
              if ((uVar10 & 0xff) <= uVar18) goto LAB_01022b70;
            }
            else {
LAB_01022b70:
              lVar20 = 0;
              do {
                lVar2 = lVar20 + (int)(uVar10 & 0xff);
                cVar4 = (char)lVar20;
                lVar20 = lVar20 + 1;
                *(byte *)(*plVar25 + lVar2) = *(byte *)(*plVar25 + lVar2) | *(byte *)(plVar25 + 1);
                *(char *)((long)plVar25 + 9) = (char)uVar10 + cVar4 + *(char *)((long)plVar25 + 9);
              } while (lVar20 != (ulong)(uVar18 - (uVar10 & 0xff)) + 1);
            }
            pbVar26 = (byte *)param_1[1];
            pbVar13 = (byte *)*param_1;
          }
          goto LAB_010228b4;
        }
LAB_01022cfc:
        *param_1 = (ulong)(pbVar13 + 1);
        if (*pbVar13 != 0x5d) goto LAB_010229d0;
        if ((int)param_1[2] != 0) goto LAB_010229e8;
        uVar16 = param_1[7];
        uVar10 = *(uint *)(uVar16 + 0x28);
        if ((uVar10 >> 1 & 1) == 0) goto LAB_01022da0;
        iVar9 = *(int *)(uVar16 + 0x10);
        uVar18 = iVar9 - 1;
        uVar19 = (ulong)uVar18;
        if ((int)uVar18 < 0) {
          if (bVar6) goto LAB_01022e18;
          goto LAB_01022e44;
        }
        uVar16 = -(ulong)(uVar18 >> 0x1f) & 0xfffffffe00000000 | uVar19 << 1;
        do {
          lVar20 = *plVar25;
          bVar7 = *(byte *)(plVar25 + 1);
          if (((bVar7 & *(byte *)(lVar20 + (uVar19 & 0xff))) != 0) &&
             (ppuVar14 = __ctype_b_loc(), (*(ushort *)((long)*ppuVar14 + uVar16) >> 10 & 1) != 0)) {
            bVar8 = FUN_01021330(uVar19);
            if ((uint)bVar8 != (uint)uVar19) {
              *(byte *)(lVar20 + (ulong)bVar8) = bVar7 | *(byte *)(lVar20 + (ulong)bVar8);
              *(byte *)((long)plVar25 + 9) = bVar8 + *(char *)((long)plVar25 + 9);
            }
          }
          uVar10 = (uint)uVar19 - 1;
          uVar19 = (ulong)uVar10;
          uVar16 = uVar16 - 2;
        } while (uVar10 != 0xffffffff);
        uVar16 = param_1[7];
LAB_01022da0:
        if (bVar6) {
          iVar9 = *(int *)(uVar16 + 0x10) + -1;
          if (-1 < iVar9) {
            do {
              while( true ) {
                bVar5 = (byte)iVar9;
                lVar20 = *plVar25;
                bVar7 = *(byte *)(plVar25 + 1);
                uVar16 = (ulong)bVar5;
                bVar8 = *(byte *)(lVar20 + uVar16);
                if ((bVar8 & bVar7) != 0) break;
                *(byte *)(lVar20 + uVar16) = bVar8 | bVar7;
                iVar9 = iVar9 + -1;
                *(byte *)((long)plVar25 + 9) = bVar5 + *(char *)((long)plVar25 + 9);
                if (iVar9 == -1) goto LAB_01022e10;
              }
              *(byte *)(lVar20 + uVar16) = bVar8 & (bVar7 ^ 0xff);
              iVar9 = iVar9 + -1;
              *(byte *)((long)plVar25 + 9) = *(char *)((long)plVar25 + 9) - bVar5;
            } while (iVar9 != -1);
LAB_01022e10:
            uVar16 = param_1[7];
          }
          uVar10 = *(uint *)(uVar16 + 0x28);
LAB_01022e18:
          if ((uVar10 >> 3 & 1) != 0) {
            *(byte *)(*plVar25 + 10) = *(byte *)(*plVar25 + 10) & (*(byte *)(plVar25 + 1) ^ 0xff);
            *(char *)((long)plVar25 + 9) = *(char *)((long)plVar25 + 9) + -10;
            uVar16 = param_1[7];
          }
        }
        iVar9 = *(int *)(uVar16 + 0x10);
LAB_01022e44:
        uVar19 = (ulong)iVar9;
        if (uVar19 == 0) {
LAB_01023124:
          iVar9 = *(int *)(uVar16 + 0x14);
          plVar23 = *(long **)(uVar16 + 0x18);
          plVar3 = plVar23 + (long)iVar9 * 4;
          if (plVar23 < plVar3) {
            plVar22 = plVar23;
            while ((*(char *)((long)plVar22 + 9) != *(char *)((long)plVar25 + 9) ||
                   (plVar25 == plVar22))) {
LAB_0102325c:
              plVar22 = plVar22 + 4;
              if (plVar3 <= plVar22) goto LAB_01023268;
            }
            if (uVar19 != 0) {
              pbVar13 = (byte *)*plVar25;
              if (((*(byte *)(plVar22 + 1) & *(byte *)*plVar22) != 0) ==
                  ((*(byte *)(plVar25 + 1) & *pbVar13) != 0)) {
                uVar15 = 0;
                do {
                  uVar15 = uVar15 + 1;
                  if (uVar19 == uVar15) {
                    uVar16 = 0;
                    if (plVar22 < plVar3) goto LAB_010231d8;
                    goto LAB_01023268;
                  }
                } while (((*(byte *)(plVar22 + 1) & ((byte *)*plVar22)[uVar15 & 0xff]) != 0) ==
                         ((*(byte *)(plVar25 + 1) & pbVar13[uVar15 & 0xff]) != 0));
              }
              goto LAB_0102325c;
            }
            if (plVar3 <= plVar22) goto LAB_01023220;
            goto LAB_01023208;
          }
LAB_01023268:
          goto LAB_01023220;
        }
        pbVar13 = (byte *)*plVar25;
        iVar9 = 0;
        bVar7 = *(byte *)(plVar25 + 1);
        uVar15 = 0;
        do {
          uVar21 = uVar15 & 0xff;
          uVar15 = uVar15 + 1;
          if ((bVar7 & pbVar13[uVar21]) != 0) {
            iVar9 = iVar9 + 1;
          }
        } while (uVar19 != uVar15);
        if (iVar9 != 1) goto LAB_01023124;
        uVar10 = 0;
        if ((bVar7 & *pbVar13) == 0) {
          uVar16 = 0;
          do {
            uVar16 = uVar16 + 1;
            if (uVar19 == uVar16) goto LAB_01022eb0;
          } while ((bVar7 & pbVar13[uVar16 & 0xff]) == 0);
          uVar10 = (uint)uVar16 & 0xff;
        }
LAB_01022eb0:
        FUN_010234dc(param_1,uVar10);
        uVar19 = param_1[7];
        uVar16 = 0;
        iVar1 = *(int *)(uVar19 + 0x10);
        lVar20 = *(long *)(uVar19 + 0x18);
        iVar9 = *(int *)(uVar19 + 0x14);
        if ((long)iVar1 != 0) {
          do {
            *(byte *)(*plVar25 + (uVar16 & 0xff)) =
                 *(byte *)(*plVar25 + (uVar16 & 0xff)) & (*(byte *)(plVar25 + 1) ^ 0xff);
            cVar4 = (char)uVar16;
            uVar16 = uVar16 + 1;
            *(char *)((long)plVar25 + 9) = *(char *)((long)plVar25 + 9) - cVar4;
          } while ((long)iVar1 != uVar16);
          if (plVar25 != (long *)(lVar20 + (long)iVar9 * 0x20 + -0x20)) {
            return;
          }
          goto LAB_01022a44;
        }
        goto LAB_01022a30;
      }
    }
    else {
      iVar1 = (int)param_1[6] + 8;
      *(int *)(param_1 + 6) = iVar1;
      uVar19 = (ulong)iVar1;
      if (0x7ffffffffffffff < uVar19) {
        pvVar17 = *(void **)(uVar16 + 0x18);
        goto LAB_010230e0;
      }
      __size = (uVar19 >> 3) * sVar27;
      pvVar17 = realloc(*(void **)(uVar16 + 0x18),uVar19 << 5);
      if (pvVar17 != (void *)0x0) {
        *(void **)(param_1[7] + 0x18) = pvVar17;
        pvVar17 = realloc(*(void **)(param_1[7] + 0x20),__size);
        if (pvVar17 != (void *)0x0) {
          lVar20 = 0;
          uVar18 = 0;
          *(void **)(param_1[7] + 0x20) = pvVar17;
          if (0 < (int)uVar10) {
            do {
              uVar11 = uVar18 + 7;
              if (-1 < (int)uVar18) {
                uVar11 = uVar18;
              }
              uVar18 = uVar18 + 1;
              *(long *)(*(long *)(param_1[7] + 0x18) + lVar20) =
                   *(long *)(param_1[7] + 0x20) + (long)((int)uVar11 >> 3) * (long)iVar9;
              lVar20 = lVar20 + 0x20;
            } while (uVar18 != uVar10);
          }
          memset((void *)(*(long *)(param_1[7] + 0x20) + (__size - sVar27)),0,sVar27);
          uVar16 = param_1[7];
          goto LAB_0102280c;
        }
      }
      pvVar17 = *(void **)(param_1[7] + 0x18);
    }
LAB_010230e0:
    free(pvVar17);
    *(undefined8 *)(param_1[7] + 0x18) = 0;
    free(*(void **)(param_1[7] + 0x20));
    *(undefined8 *)(param_1[7] + 0x20) = 0;
    if ((int)param_1[2] == 0) {
      *(undefined4 *)(param_1 + 2) = 0xc;
    }
    *param_1 = (ulong)&DAT_013fb610;
    param_1[1] = (ulong)&DAT_013fb610;
    return;
  }
  iVar9 = strncmp(pcVar24,"[:<:]]",6);
  if (iVar9 != 0) {
    iVar9 = strncmp(pcVar24,"[:>:]]",6);
    if (iVar9 != 0) goto LAB_0102272c;
    if ((int)param_1[2] != 0) goto LAB_010226f0;
    uVar19 = param_1[5];
    uVar16 = param_1[4];
    if ((long)uVar19 < (long)uVar16) {
LAB_01022a70:
      pvVar17 = (void *)param_1[3];
    }
    else {
      lVar20 = (long)(uVar16 + 1) / 2;
      uVar15 = lVar20 * 3;
      if ((long)uVar15 <= (long)uVar16) goto LAB_01022a70;
      if (0x1fffffffffffffff < uVar15) {
        *(undefined4 *)(param_1 + 2) = 0xc;
        *param_1 = (ulong)&DAT_013fb610;
        param_1[1] = (ulong)&DAT_013fb610;
        goto LAB_01022a70;
      }
      pvVar17 = realloc((void *)param_1[3],lVar20 * 0x18);
      if (pvVar17 == (void *)0x0) {
        if ((int)param_1[2] == 0) {
          *(undefined4 *)(param_1 + 2) = 0xc;
        }
        pvVar17 = (void *)param_1[3];
        uVar19 = param_1[5];
        *param_1 = (ulong)&DAT_013fb610;
        param_1[1] = (ulong)&DAT_013fb610;
      }
      else {
        uVar19 = param_1[5];
        param_1[3] = (ulong)pvVar17;
        param_1[4] = uVar15;
      }
    }
    param_1[5] = uVar19 + 1;
    *(undefined8 *)((long)pvVar17 + uVar19 * 8) = 0xa0000000;
    pcVar24 = (char *)*param_1;
    goto LAB_010226f0;
  }
  if ((int)param_1[2] != 0) goto LAB_010226f0;
  uVar19 = param_1[5];
  uVar16 = param_1[4];
  if ((long)uVar19 < (long)uVar16) {
LAB_0102306c:
    pvVar17 = (void *)param_1[3];
  }
  else {
    lVar20 = (long)(uVar16 + 1) / 2;
    uVar15 = lVar20 * 3;
    if ((long)uVar15 <= (long)uVar16) goto LAB_0102306c;
    if (0x1fffffffffffffff < uVar15) {
      *(undefined4 *)(param_1 + 2) = 0xc;
      *param_1 = (ulong)&DAT_013fb610;
      param_1[1] = (ulong)&DAT_013fb610;
      goto LAB_0102306c;
    }
    pvVar17 = realloc((void *)param_1[3],lVar20 * 0x18);
    if (pvVar17 == (void *)0x0) {
      if ((int)param_1[2] == 0) {
        *(undefined4 *)(param_1 + 2) = 0xc;
      }
      pvVar17 = (void *)param_1[3];
      uVar19 = param_1[5];
      *param_1 = (ulong)&DAT_013fb610;
      param_1[1] = (ulong)&DAT_013fb610;
    }
    else {
      uVar19 = param_1[5];
      param_1[3] = (ulong)pvVar17;
      param_1[4] = uVar15;
    }
  }
  param_1[5] = uVar19 + 1;
  *(undefined8 *)((long)pvVar17 + uVar19 * 8) = 0x98000000;
  pcVar24 = (char *)*param_1;
LAB_010226f0:
  *param_1 = (ulong)(pcVar24 + 6);
  return;
LAB_010231d8:
  while( true ) {
    pbVar13[uVar16 & 0xff] = pbVar13[uVar16 & 0xff] & (*(byte *)(plVar25 + 1) ^ 0xff);
    cVar4 = (char)uVar16;
    uVar16 = uVar16 + 1;
    *(char *)((long)plVar25 + 9) = *(char *)((long)plVar25 + 9) - cVar4;
    if (uVar19 == uVar16) break;
    pbVar13 = (byte *)*plVar25;
  }
  uVar16 = param_1[7];
LAB_01023208:
  if (plVar25 == plVar23 + (long)iVar9 * 4 + -4) {
    *(int *)(uVar16 + 0x14) = *(int *)(uVar16 + 0x14) + -1;
    uVar16 = param_1[7];
  }
  plVar23 = *(long **)(uVar16 + 0x18);
  plVar25 = plVar22;
LAB_01023220:
  if ((int)param_1[2] != 0) {
    return;
  }
  uVar19 = param_1[5];
  uVar16 = param_1[4];
  if ((long)uVar16 <= (long)uVar19) {
    lVar20 = (long)(uVar16 + 1) / 2;
    uVar15 = lVar20 * 3;
    if ((long)uVar16 < (long)uVar15) {
      if (uVar15 < 0x2000000000000000) {
        pvVar17 = realloc((void *)param_1[3],lVar20 * 0x18);
        if (pvVar17 == (void *)0x0) {
          if ((int)param_1[2] == 0) {
            *(undefined4 *)(param_1 + 2) = 0xc;
          }
          pvVar17 = (void *)param_1[3];
          uVar19 = param_1[5];
          *param_1 = (ulong)&DAT_013fb610;
          param_1[1] = (ulong)&DAT_013fb610;
        }
        else {
          uVar19 = param_1[5];
          param_1[3] = (ulong)pvVar17;
          param_1[4] = uVar15;
        }
        goto LAB_0102323c;
      }
      *(undefined4 *)(param_1 + 2) = 0xc;
      *param_1 = (ulong)&DAT_013fb610;
      param_1[1] = (ulong)&DAT_013fb610;
    }
  }
  pvVar17 = (void *)param_1[3];
LAB_0102323c:
  param_1[5] = uVar19 + 1;
  *(long *)((long)pvVar17 + uVar19 * 8) =
       (long)(int)((uint)((long)plVar25 - (long)plVar23 >> 5) | 0x30000000);
  return;
}

