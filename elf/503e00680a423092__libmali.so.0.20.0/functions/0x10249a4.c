// 功能：功能未能确认；可见对 realloc、memmove 的调用。
// rea decompile_all
// name: FUN_010249a4
// address: 0x10249a4
// body: available
// range: 0x10249a4-0x1025f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010249a4(long *param_1,uint param_2)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  ushort **ppuVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  byte bVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  long local_38;
  long local_30;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5 [5];
  
  lVar12 = param_1[5];
  bVar3 = true;
  local_30 = 0;
  local_38 = 0;
  lVar9 = lVar12;
LAB_01024a04:
  do {
    pbVar16 = (byte *)*param_1;
    pbVar15 = (byte *)param_1[1];
    lVar7 = lVar9;
    if (pbVar15 <= pbVar16) goto LAB_01024a94;
LAB_01024a18:
    if (*pbVar16 != 0x7c) {
      if (*pbVar16 != param_2) {
        pbVar17 = pbVar16 + 1;
        *param_1 = (long)pbVar17;
        bVar8 = *pbVar16;
        switch(bVar8) {
        case 0x24:
          if ((int)param_1[2] == 0) {
            lVar12 = param_1[4];
            if (lVar7 < lVar12) {
LAB_010253d8:
              pvVar6 = (void *)param_1[3];
              lVar12 = lVar7;
            }
            else {
              lVar5 = (lVar12 + 1) / 2;
              uVar14 = lVar5 * 3;
              if ((long)uVar14 <= lVar12) goto LAB_010253d8;
              if (0x1fffffffffffffff < uVar14) {
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
                goto LAB_010253d8;
              }
              pvVar6 = realloc((void *)param_1[3],lVar5 * 0x18);
              if (pvVar6 == (void *)0x0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xc;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
                pvVar6 = (void *)param_1[3];
                lVar12 = param_1[5];
              }
              else {
                lVar12 = param_1[5];
                param_1[3] = (long)pvVar6;
                param_1[4] = uVar14;
              }
            }
            param_1[5] = lVar12 + 1;
            *(undefined8 *)((long)pvVar6 + lVar12 * 8) = 0x20000000;
          }
          bVar2 = false;
          *(uint *)(param_1[7] + 0x48) = *(uint *)(param_1[7] + 0x48) | 2;
          *(int *)(param_1[7] + 0x50) = *(int *)(param_1[7] + 0x50) + 1;
          pbVar17 = (byte *)*param_1;
          pbVar15 = (byte *)param_1[1];
          break;
        case 0x28:
          if (pbVar15 <= pbVar17) {
            if ((int)param_1[2] == 0) {
              *(undefined4 *)(param_1 + 2) = 8;
            }
            *param_1 = (long)&DAT_013fb610;
            param_1[1] = (long)&DAT_013fb610;
          }
          *(long *)(param_1[7] + 0x70) = *(long *)(param_1[7] + 0x70) + 1;
          uVar14 = *(ulong *)(param_1[7] + 0x70);
          if ((long)uVar14 < 10) {
            param_1[uVar14 + 8] = param_1[5];
          }
          if ((int)param_1[2] == 0) {
            lVar5 = param_1[5];
            lVar12 = param_1[4];
            if (lVar5 < lVar12) {
LAB_01025404:
              pvVar6 = (void *)param_1[3];
            }
            else {
              lVar10 = (lVar12 + 1) / 2;
              uVar1 = lVar10 * 3;
              if ((long)uVar1 <= lVar12) goto LAB_01025404;
              if (0x1fffffffffffffff < uVar1) {
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
                goto LAB_01025404;
              }
              pvVar6 = realloc((void *)param_1[3],lVar10 * 0x18);
              if (pvVar6 == (void *)0x0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xc;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
                pvVar6 = (void *)param_1[3];
                lVar5 = param_1[5];
              }
              else {
                lVar5 = param_1[5];
                param_1[3] = (long)pvVar6;
                param_1[4] = uVar1;
              }
            }
            param_1[5] = lVar5 + 1;
            *(ulong *)((long)pvVar6 + lVar5 * 8) = uVar14 | 0x68000000;
          }
          if (((char *)param_1[1] <= (char *)*param_1) || (*(char *)*param_1 != ')')) {
            FUN_010249a4(param_1,0x29);
          }
          if ((long)uVar14 < 10) {
            param_1[uVar14 + 0x12] = param_1[5];
          }
          if ((int)param_1[2] == 0) {
            lVar5 = param_1[5];
            lVar12 = param_1[4];
            if (lVar5 < lVar12) {
LAB_01025288:
              pvVar6 = (void *)param_1[3];
            }
            else {
              lVar10 = (lVar12 + 1) / 2;
              uVar1 = lVar10 * 3;
              if ((long)uVar1 <= lVar12) goto LAB_01025288;
              if (0x1fffffffffffffff < uVar1) {
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
                goto LAB_01025288;
              }
              pvVar6 = realloc((void *)param_1[3],lVar10 * 0x18);
              if (pvVar6 == (void *)0x0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xc;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
                pvVar6 = (void *)param_1[3];
                lVar5 = param_1[5];
              }
              else {
                lVar5 = param_1[5];
                param_1[3] = (long)pvVar6;
                param_1[4] = uVar1;
              }
            }
            param_1[5] = lVar5 + 1;
            *(ulong *)((long)pvVar6 + lVar5 * 8) = uVar14 | 0x70000000;
            pbVar16 = (byte *)*param_1;
            pbVar15 = (byte *)param_1[1];
            if (pbVar16 < pbVar15) goto LAB_010252ac;
          }
          else {
            pbVar16 = (byte *)*param_1;
            pbVar15 = (byte *)param_1[1];
            if (pbVar15 <= pbVar16) {
              lVar12 = param_1[5];
              goto LAB_01024cc0;
            }
LAB_010252ac:
            pbVar17 = pbVar16 + 1;
            *param_1 = (long)pbVar17;
            if (*pbVar16 == 0x29) {
LAB_01024e50:
              bVar2 = false;
              break;
            }
          }
          iVar13 = (int)param_1[2];
          lVar12 = param_1[5];
          goto joined_r0x01024cdc;
        case 0x29:
          iVar13 = (int)param_1[2];
joined_r0x01024cdc:
          if (iVar13 == 0) {
            *(undefined4 *)(param_1 + 2) = 8;
          }
          goto LAB_01024cc0;
        case 0x2a:
        case 0x2b:
        case 0x3f:
          goto switchD_01024bf8_caseD_2a;
        case 0x2e:
          if ((*(uint *)(param_1[7] + 0x28) >> 3 & 1) == 0) {
            if ((int)param_1[2] != 0) goto LAB_01024e50;
            lVar12 = param_1[4];
            if (lVar7 < lVar12) {
LAB_01024f08:
              pvVar6 = (void *)param_1[3];
              lVar12 = lVar7;
            }
            else {
              lVar5 = (lVar12 + 1) / 2;
              uVar14 = lVar5 * 3;
              if ((long)uVar14 <= lVar12) goto LAB_01024f08;
              if (0x1fffffffffffffff < uVar14) {
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
                goto LAB_01024f08;
              }
              pvVar6 = realloc((void *)param_1[3],lVar5 * 0x18);
              if (pvVar6 == (void *)0x0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xc;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
                pvVar6 = (void *)param_1[3];
                lVar12 = param_1[5];
              }
              else {
                lVar12 = param_1[5];
                param_1[3] = (long)pvVar6;
                param_1[4] = uVar14;
              }
            }
            param_1[5] = lVar12 + 1;
            *(undefined8 *)((long)pvVar6 + lVar12 * 8) = 0x28000000;
            bVar2 = false;
            pbVar17 = (byte *)*param_1;
            pbVar15 = (byte *)param_1[1];
          }
          else {
            *param_1 = (long)&local_8;
            param_1[1] = (long)local_5;
            local_7 = 10;
            local_8 = 0x5e;
            bVar2 = false;
            local_5[0] = 0;
            local_6 = 0x5d;
            FUN_010226a0(param_1);
            *param_1 = (long)pbVar17;
            param_1[1] = (long)pbVar15;
          }
          break;
        case 0x5b:
          bVar2 = false;
          FUN_010226a0(param_1);
          pbVar17 = (byte *)*param_1;
          pbVar15 = (byte *)param_1[1];
          break;
        case 0x5c:
          if (pbVar15 <= pbVar17) {
            if ((int)param_1[2] == 0) {
              *(undefined4 *)(param_1 + 2) = 5;
            }
            param_1[1] = (long)&DAT_013fb610;
            pbVar17 = &DAT_013fb610;
          }
          *param_1 = (long)(pbVar17 + 1);
          bVar8 = *pbVar17;
          if (8 < (byte)(bVar8 - 0x31)) goto switchD_01024bf8_caseD_25;
          if (param_1[(ulong)bVar8 - 0x1e] == 0) {
            if ((int)param_1[2] == 0) {
              *(undefined4 *)(param_1 + 2) = 6;
            }
            goto LAB_01024cc0;
          }
          if ((int)param_1[2] == 0) {
            lVar12 = param_1[4];
            if (lVar7 < lVar12) {
LAB_01025600:
              pvVar6 = (void *)param_1[3];
              lVar12 = lVar7;
            }
            else {
              lVar5 = (lVar12 + 1) / 2;
              uVar14 = lVar5 * 3;
              if ((long)uVar14 <= lVar12) goto LAB_01025600;
              if (0x1fffffffffffffff < uVar14) {
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
                goto LAB_01025600;
              }
              pvVar6 = realloc((void *)param_1[3],lVar5 * 0x18);
              if (pvVar6 == (void *)0x0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xc;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
                pvVar6 = (void *)param_1[3];
                lVar12 = param_1[5];
              }
              else {
                lVar12 = param_1[5];
                param_1[3] = (long)pvVar6;
                param_1[4] = uVar14;
              }
            }
            param_1[5] = lVar12 + 1;
            *(long *)((long)pvVar6 + lVar12 * 8) = (long)(int)(bVar8 - 0x30 | 0x38000000);
            lVar12 = param_1[(ulong)bVar8 - 0x28] + 1;
            lVar5 = param_1[(ulong)bVar8 - 0x1e] - lVar12;
            if (lVar5 != 0) goto LAB_01025634;
LAB_0102568c:
            if ((int)param_1[2] == 0) {
              lVar5 = param_1[5];
              lVar12 = param_1[4];
              if (lVar5 < lVar12) {
LAB_010256a4:
                pvVar6 = (void *)param_1[3];
              }
              else {
                lVar10 = (lVar12 + 1) / 2;
                uVar14 = lVar10 * 3;
                if ((long)uVar14 <= lVar12) goto LAB_010256a4;
                if (0x1fffffffffffffff < uVar14) {
                  *param_1 = (long)&DAT_013fb610;
                  *(undefined4 *)(param_1 + 2) = 0xc;
                  param_1[1] = (long)&DAT_013fb610;
                  goto LAB_010256a4;
                }
                pvVar6 = realloc((void *)param_1[3],lVar10 * 0x18);
                if (pvVar6 == (void *)0x0) {
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 0xc;
                  }
                  *param_1 = (long)&DAT_013fb610;
                  param_1[1] = (long)&DAT_013fb610;
                  pvVar6 = (void *)param_1[3];
                  lVar5 = param_1[5];
                }
                else {
                  lVar5 = param_1[5];
                  param_1[3] = (long)pvVar6;
                  param_1[4] = uVar14;
                }
              }
              param_1[5] = lVar5 + 1;
              *(long *)((long)pvVar6 + lVar5 * 8) = (long)(int)(bVar8 - 0x30 | 0x40000000);
            }
          }
          else {
            lVar12 = param_1[(ulong)bVar8 - 0x28] + 1;
            lVar5 = param_1[(ulong)bVar8 - 0x1e] - lVar12;
            if (lVar5 != 0) {
LAB_01025634:
              uVar14 = lVar5 + param_1[4];
              if (param_1[4] < (long)uVar14) {
                if ((0x1fffffffffffffff < uVar14) ||
                   (pvVar6 = realloc((void *)param_1[3],uVar14 * 8), pvVar6 == (void *)0x0)) {
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 0xc;
                  }
                  *param_1 = (long)&DAT_013fb610;
                  param_1[1] = (long)&DAT_013fb610;
                  goto LAB_01025668;
                }
                param_1[3] = (long)pvVar6;
                param_1[4] = uVar14;
              }
              else {
LAB_01025668:
                pvVar6 = (void *)param_1[3];
              }
              memmove((void *)((long)pvVar6 + param_1[5] * 8),(void *)((long)pvVar6 + lVar12 * 8),
                      lVar5 << 3);
              param_1[5] = param_1[5] + lVar5;
              goto LAB_0102568c;
            }
          }
          bVar2 = false;
          *(undefined4 *)(param_1[7] + 0x78) = 1;
          pbVar17 = (byte *)*param_1;
          pbVar15 = (byte *)param_1[1];
          break;
        case 0x5e:
          if ((int)param_1[2] == 0) {
            lVar12 = param_1[4];
            if (lVar7 < lVar12) {
LAB_01025468:
              pvVar6 = (void *)param_1[3];
              lVar12 = lVar7;
            }
            else {
              lVar5 = (lVar12 + 1) / 2;
              uVar14 = lVar5 * 3;
              if ((long)uVar14 <= lVar12) goto LAB_01025468;
              if (0x1fffffffffffffff < uVar14) {
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
                goto LAB_01025468;
              }
              pvVar6 = realloc((void *)param_1[3],lVar5 * 0x18);
              if (pvVar6 == (void *)0x0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xc;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
                pvVar6 = (void *)param_1[3];
                lVar12 = param_1[5];
              }
              else {
                lVar12 = param_1[5];
                param_1[3] = (long)pvVar6;
                param_1[4] = uVar14;
              }
            }
            param_1[5] = lVar12 + 1;
            *(undefined8 *)((long)pvVar6 + lVar12 * 8) = 0x18000000;
          }
          bVar2 = true;
          *(uint *)(param_1[7] + 0x48) = *(uint *)(param_1[7] + 0x48) | 1;
          *(int *)(param_1[7] + 0x4c) = *(int *)(param_1[7] + 0x4c) + 1;
          pbVar17 = (byte *)*param_1;
          pbVar15 = (byte *)param_1[1];
          break;
        case 0x7b:
          if ((pbVar17 < pbVar15) &&
             (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[pbVar16[1]] >> 0xb & 1) != 0)) {
            if ((int)param_1[2] == 0) {
              *(undefined4 *)(param_1 + 2) = 0xd;
            }
            *param_1 = (long)&DAT_013fb610;
            param_1[1] = (long)&DAT_013fb610;
          }
        default:
switchD_01024bf8_caseD_25:
          bVar2 = false;
          FUN_010234dc(param_1,bVar8);
          pbVar17 = (byte *)*param_1;
          pbVar15 = (byte *)param_1[1];
          break;
        case 0x7c:
          if ((int)param_1[2] == 0) {
            *(undefined4 *)(param_1 + 2) = 0xe;
          }
          goto LAB_01024cc0;
        }
        if (pbVar17 < pbVar15) {
          bVar8 = *pbVar17;
          if ((1 < (byte)(bVar8 - 0x2a)) && (bVar8 != 0x3f)) {
            if ((bVar8 != 0x7b) ||
               ((pbVar15 <= pbVar17 + 1 ||
                (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[pbVar17[1]] >> 0xb & 1) == 0))))
            goto LAB_01024a84;
            *param_1 = (long)(pbVar17 + 1);
            if (bVar2) goto LAB_01024f3c;
LAB_01024b00:
            ppuVar4 = __ctype_b_loc();
            iVar13 = 0;
            iVar11 = 0;
            pbVar16 = pbVar17 + 1;
            do {
              if (((*ppuVar4)[*pbVar16] >> 0xb & 1) == 0) {
                if ((0xff < iVar11) || (iVar13 < 1)) goto LAB_01024f78;
                pbVar16 = (byte *)*param_1;
                iVar13 = iVar11;
                if ((pbVar15 <= pbVar16) || (*pbVar16 != 0x2c)) goto LAB_01024b78;
                pbVar17 = pbVar16 + 1;
                *param_1 = (long)pbVar17;
                ppuVar4 = __ctype_b_loc();
                iVar13 = 0x100;
                if (((*ppuVar4)[pbVar16[1]] >> 0xb & 1) == 0) goto LAB_01024b78;
                iVar13 = 0;
                if (pbVar15 <= pbVar17) goto LAB_01025878;
                goto LAB_0102572c;
              }
              if (0xff < iVar11) goto LAB_01024f78;
              pbVar17 = pbVar16 + 1;
              *param_1 = (long)pbVar17;
              iVar13 = iVar13 + 1;
              iVar11 = (*pbVar16 - 0x30) + iVar11 * 10;
              pbVar16 = pbVar17;
            } while (pbVar17 != pbVar15);
            iVar13 = iVar11;
            if (0xff < iVar11) {
LAB_01024f78:
              if ((int)param_1[2] == 0) {
                *(undefined4 *)(param_1 + 2) = 10;
              }
              *param_1 = (long)&DAT_013fb610;
              param_1[1] = (long)&DAT_013fb610;
              iVar13 = iVar11;
            }
            goto LAB_01024b78;
          }
          pbVar16 = pbVar17 + 1;
          *param_1 = (long)pbVar16;
          if (!bVar2) {
            if (bVar8 == 0x2b) goto LAB_010251c0;
            if (bVar8 < 0x2c) {
              if (bVar8 == 0x2a) goto LAB_01024c04;
            }
            else {
              if (bVar8 == 0x3f) goto LAB_01025000;
              if (bVar8 == 0x7b) {
                if (pbVar16 < pbVar15) goto LAB_01024b00;
                iVar11 = 0;
                goto LAB_01024f78;
              }
            }
LAB_01024ff8:
            lVar12 = param_1[5];
          }
          else {
LAB_01024f3c:
            if ((int)param_1[2] == 0) {
              *(undefined4 *)(param_1 + 2) = 0xd;
            }
            *param_1 = (long)&DAT_013fb610;
            param_1[1] = (long)&DAT_013fb610;
            if (bVar8 == 0x2b) {
LAB_010251c0:
              FUN_01021490(param_1,0x48000000,(param_1[5] - lVar7) + 1,lVar7);
              lVar12 = param_1[5];
              if ((int)param_1[2] != 0) goto LAB_01024c50;
              lVar5 = param_1[4];
              if (lVar12 < lVar5) {
LAB_010251f4:
                pvVar6 = (void *)param_1[3];
                lVar5 = lVar12;
              }
              else {
                lVar10 = (lVar5 + 1) / 2;
                uVar14 = lVar10 * 3;
                if ((long)uVar14 <= lVar5) goto LAB_010251f4;
                if (0x1fffffffffffffff < uVar14) {
                  *param_1 = (long)&DAT_013fb610;
                  *(undefined4 *)(param_1 + 2) = 0xc;
                  param_1[1] = (long)&DAT_013fb610;
                  goto LAB_010251f4;
                }
                pvVar6 = realloc((void *)param_1[3],lVar10 * 0x18);
                if (pvVar6 == (void *)0x0) {
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 0xc;
                  }
                  *param_1 = (long)&DAT_013fb610;
                  param_1[1] = (long)&DAT_013fb610;
                  pvVar6 = (void *)param_1[3];
                  lVar5 = param_1[5];
                }
                else {
                  lVar5 = param_1[5];
                  param_1[3] = (long)pvVar6;
                  param_1[4] = uVar14;
                }
              }
              param_1[5] = lVar5 + 1;
              *(ulong *)((long)pvVar6 + lVar5 * 8) = lVar12 - lVar7 | 0x50000000;
              pbVar16 = (byte *)*param_1;
              pbVar15 = (byte *)param_1[1];
              lVar12 = param_1[5];
            }
            else {
              if (bVar8 < 0x2c) {
                if (bVar8 != 0x2a) goto LAB_0102522c;
LAB_01024c04:
                FUN_01021490(param_1,0x48000000,(param_1[5] - lVar7) + 1,lVar7);
                lVar12 = param_1[5];
                uVar14 = lVar12 - lVar7;
                if ((int)param_1[2] == 0) {
                  lVar5 = param_1[4];
                  if (lVar12 < lVar5) {
LAB_010254d0:
                    pvVar6 = (void *)param_1[3];
                  }
                  else {
                    lVar10 = (lVar5 + 1) / 2;
                    uVar1 = lVar10 * 3;
                    if ((long)uVar1 <= lVar5) goto LAB_010254d0;
                    if (0x1fffffffffffffff < uVar1) {
                      *param_1 = (long)&DAT_013fb610;
                      *(undefined4 *)(param_1 + 2) = 0xc;
                      param_1[1] = (long)&DAT_013fb610;
                      goto LAB_010254d0;
                    }
                    pvVar6 = realloc((void *)param_1[3],lVar10 * 0x18);
                    if (pvVar6 == (void *)0x0) {
                      if ((int)param_1[2] == 0) {
                        *(undefined4 *)(param_1 + 2) = 0xc;
                      }
                      *param_1 = (long)&DAT_013fb610;
                      param_1[1] = (long)&DAT_013fb610;
                      pvVar6 = (void *)param_1[3];
                      lVar12 = param_1[5];
                    }
                    else {
                      lVar12 = param_1[5];
                      param_1[3] = (long)pvVar6;
                      param_1[4] = uVar1;
                    }
                  }
                  param_1[5] = lVar12 + 1;
                  *(ulong *)((long)pvVar6 + lVar12 * 8) = uVar14 | 0x50000000;
                  uVar14 = param_1[5] - lVar7;
                }
                FUN_01021490(param_1,0x58000000,uVar14 + 1,lVar7);
                lVar12 = param_1[5];
                if ((int)param_1[2] != 0) goto LAB_01024c50;
                lVar5 = param_1[4];
                if (lVar12 < lVar5) {
LAB_01024fd4:
                  pvVar6 = (void *)param_1[3];
                  lVar5 = lVar12;
                }
                else {
                  lVar10 = (lVar5 + 1) / 2;
                  uVar14 = lVar10 * 3;
                  if ((long)uVar14 <= lVar5) goto LAB_01024fd4;
                  if (0x1fffffffffffffff < uVar14) {
                    *param_1 = (long)&DAT_013fb610;
                    *(undefined4 *)(param_1 + 2) = 0xc;
                    param_1[1] = (long)&DAT_013fb610;
                    goto LAB_01024fd4;
                  }
                  pvVar6 = realloc((void *)param_1[3],lVar10 * 0x18);
                  if (pvVar6 == (void *)0x0) {
                    if ((int)param_1[2] == 0) {
                      *(undefined4 *)(param_1 + 2) = 0xc;
                    }
                    *param_1 = (long)&DAT_013fb610;
                    param_1[1] = (long)&DAT_013fb610;
                    pvVar6 = (void *)param_1[3];
                    lVar5 = param_1[5];
                  }
                  else {
                    lVar5 = param_1[5];
                    param_1[3] = (long)pvVar6;
                    param_1[4] = uVar14;
                  }
                }
                param_1[5] = lVar5 + 1;
                *(ulong *)((long)pvVar6 + lVar5 * 8) = lVar12 - lVar7 | 0x60000000;
                pbVar16 = (byte *)*param_1;
                pbVar15 = (byte *)param_1[1];
                goto LAB_01024ff8;
              }
              if (bVar8 != 0x3f) {
                iVar11 = 0;
                if (bVar8 == 0x7b) goto LAB_01024f78;
LAB_0102522c:
                lVar12 = param_1[5];
                pbVar15 = &DAT_013fb610;
                pbVar16 = &DAT_013fb610;
                goto LAB_01024a8c;
              }
LAB_01025000:
              FUN_01021490(param_1,0x78000000,(param_1[5] - lVar7) + 1,lVar7);
              lVar12 = param_1[5];
              uVar14 = lVar12 - lVar7;
              if ((int)param_1[2] != 0) goto LAB_01024c50;
              lVar5 = param_1[4];
              if (lVar12 < lVar5) {
LAB_0102503c:
                pvVar6 = (void *)param_1[3];
              }
              else {
                lVar10 = (lVar5 + 1) / 2;
                uVar1 = lVar10 * 3;
                if ((long)uVar1 <= lVar5) goto LAB_0102503c;
                if (0x1fffffffffffffff < uVar1) {
                  *param_1 = (long)&DAT_013fb610;
                  *(undefined4 *)(param_1 + 2) = 0xc;
                  param_1[1] = (long)&DAT_013fb610;
                  goto LAB_0102503c;
                }
                pvVar6 = realloc((void *)param_1[3],lVar10 * 0x18);
                if (pvVar6 == (void *)0x0) {
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 0xc;
                  }
                  *param_1 = (long)&DAT_013fb610;
                  param_1[1] = (long)&DAT_013fb610;
                  pvVar6 = (void *)param_1[3];
                  lVar12 = param_1[5];
                }
                else {
                  lVar12 = param_1[5];
                  param_1[3] = (long)pvVar6;
                  param_1[4] = uVar1;
                }
              }
              param_1[5] = lVar12 + 1;
              *(ulong *)((long)pvVar6 + lVar12 * 8) = uVar14 | 0x80000000;
              lVar12 = param_1[5];
              if ((int)param_1[2] == 0) {
                *(ulong *)(param_1[3] + lVar7 * 8) =
                     *(ulong *)(param_1[3] + lVar7 * 8) & 0xf8000000 | lVar12 - lVar7;
                lVar12 = param_1[5];
                if ((int)param_1[2] == 0) {
                  lVar7 = param_1[4];
                  if (lVar12 < lVar7) {
LAB_01025090:
                    pvVar6 = (void *)param_1[3];
                  }
                  else {
                    lVar5 = (lVar7 + 1) / 2;
                    uVar14 = lVar5 * 3;
                    if ((long)uVar14 <= lVar7) goto LAB_01025090;
                    if (0x1fffffffffffffff < uVar14) {
                      *param_1 = (long)&DAT_013fb610;
                      *(undefined4 *)(param_1 + 2) = 0xc;
                      param_1[1] = (long)&DAT_013fb610;
                      goto LAB_01025090;
                    }
                    pvVar6 = realloc((void *)param_1[3],lVar5 * 0x18);
                    if (pvVar6 == (void *)0x0) {
                      if ((int)param_1[2] == 0) {
                        *(undefined4 *)(param_1 + 2) = 0xc;
                      }
                      *param_1 = (long)&DAT_013fb610;
                      param_1[1] = (long)&DAT_013fb610;
                      pvVar6 = (void *)param_1[3];
                      lVar12 = param_1[5];
                    }
                    else {
                      lVar12 = param_1[5];
                      param_1[3] = (long)pvVar6;
                      param_1[4] = uVar14;
                    }
                  }
                  param_1[5] = lVar12 + 1;
                  *(undefined8 *)((long)pvVar6 + lVar12 * 8) = 0x88000000;
                  lVar12 = param_1[5];
                  if ((int)param_1[2] != 0) goto LAB_01024c50;
                  *(ulong *)(param_1[3] + (lVar12 + -1) * 8) =
                       *(ulong *)(param_1[3] + (lVar12 + -1) * 8) & 0xf8000000 | 1;
                  if ((int)param_1[2] != 0) {
                    lVar12 = param_1[5];
                    goto LAB_01024c50;
                  }
                  lVar7 = param_1[5];
                  lVar12 = param_1[4];
                  if (lVar7 < lVar12) {
LAB_01025160:
                    pvVar6 = (void *)param_1[3];
                  }
                  else {
                    lVar5 = (lVar12 + 1) / 2;
                    uVar14 = lVar5 * 3;
                    if ((long)uVar14 <= lVar12) goto LAB_01025160;
                    if (0x1fffffffffffffff < uVar14) {
                      *param_1 = (long)&DAT_013fb610;
                      *(undefined4 *)(param_1 + 2) = 0xc;
                      param_1[1] = (long)&DAT_013fb610;
                      goto LAB_01025160;
                    }
                    pvVar6 = realloc((void *)param_1[3],lVar5 * 0x18);
                    if (pvVar6 == (void *)0x0) {
                      if ((int)param_1[2] == 0) {
                        *(undefined4 *)(param_1 + 2) = 0xc;
                      }
                      *param_1 = (long)&DAT_013fb610;
                      param_1[1] = (long)&DAT_013fb610;
                      pvVar6 = (void *)param_1[3];
                      lVar7 = param_1[5];
                    }
                    else {
                      lVar7 = param_1[5];
                      param_1[3] = (long)pvVar6;
                      param_1[4] = uVar14;
                    }
                  }
                  param_1[5] = lVar7 + 1;
                  *(undefined8 *)((long)pvVar6 + lVar7 * 8) = 0x90000002;
                  pbVar16 = (byte *)*param_1;
                  pbVar15 = (byte *)param_1[1];
                  lVar12 = param_1[5];
                  goto LAB_01024c58;
                }
              }
LAB_01024c50:
              pbVar16 = (byte *)*param_1;
              pbVar15 = (byte *)param_1[1];
            }
          }
          goto LAB_01024c58;
        }
LAB_01024a84:
        lVar12 = param_1[5];
        pbVar16 = pbVar17;
        goto LAB_01024a8c;
      }
      goto LAB_01024a94;
    }
    if (lVar7 == lVar9) goto LAB_01025360;
    *param_1 = (long)(pbVar16 + 1);
    if (!bVar3) {
      if ((int)param_1[2] == 0) {
        lVar9 = local_30;
        lVar12 = lVar7;
LAB_01025548:
        lVar7 = param_1[4];
        if (lVar12 < lVar7) {
LAB_01025554:
          pvVar6 = (void *)param_1[3];
          lVar7 = lVar12;
        }
        else {
          lVar5 = (lVar7 + 1) / 2;
          uVar14 = lVar5 * 3;
          if ((long)uVar14 <= lVar7) goto LAB_01025554;
          if (0x1fffffffffffffff < uVar14) {
            *param_1 = (long)&DAT_013fb610;
            *(undefined4 *)(param_1 + 2) = 0xc;
            param_1[1] = (long)&DAT_013fb610;
            goto LAB_01025554;
          }
          pvVar6 = realloc((void *)param_1[3],lVar5 * 0x18);
          if (pvVar6 == (void *)0x0) {
            if ((int)param_1[2] == 0) {
              *(undefined4 *)(param_1 + 2) = 0xc;
            }
            *param_1 = (long)&DAT_013fb610;
            param_1[1] = (long)&DAT_013fb610;
            pvVar6 = (void *)param_1[3];
            lVar7 = param_1[5];
          }
          else {
            lVar7 = param_1[5];
            param_1[3] = (long)pvVar6;
            param_1[4] = uVar14;
          }
        }
        param_1[5] = lVar7 + 1;
        *(ulong *)((long)pvVar6 + lVar7 * 8) = lVar12 - local_38 | 0x80000000;
        local_30 = param_1[5];
        local_38 = local_30 + -1;
        lVar12 = local_30;
        if ((int)param_1[2] == 0) {
          *(ulong *)(param_1[3] + lVar9 * 8) =
               local_30 - lVar9 | *(ulong *)(param_1[3] + lVar9 * 8) & 0xf8000000;
          local_30 = param_1[5];
          lVar12 = local_30;
          if ((int)param_1[2] == 0) {
            lVar9 = param_1[4];
            if (local_30 < lVar9) {
              pvVar6 = (void *)param_1[3];
            }
            else {
              lVar7 = (lVar9 + 1) / 2;
              uVar14 = lVar7 * 3;
              if (lVar9 < (long)uVar14) {
                if (uVar14 < 0x2000000000000000) {
                  pvVar6 = realloc((void *)param_1[3],lVar7 * 0x18);
                  if (pvVar6 == (void *)0x0) {
                    if ((int)param_1[2] == 0) {
                      *(undefined4 *)(param_1 + 2) = 0xc;
                    }
                    *param_1 = (long)&DAT_013fb610;
                    param_1[1] = (long)&DAT_013fb610;
                    pvVar6 = (void *)param_1[3];
                    lVar12 = param_1[5];
                  }
                  else {
                    lVar12 = param_1[5];
                    param_1[3] = (long)pvVar6;
                    param_1[4] = uVar14;
                  }
                  goto LAB_010255d0;
                }
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
              }
              pvVar6 = (void *)param_1[3];
            }
LAB_010255d0:
            param_1[5] = lVar12 + 1;
            *(undefined8 *)((long)pvVar6 + lVar12 * 8) = 0x88000000;
            bVar3 = false;
            lVar12 = param_1[5];
            lVar9 = lVar12;
            goto LAB_01024a04;
          }
        }
      }
      else {
        local_38 = lVar7 + -1;
        local_30 = lVar7;
      }
      bVar3 = false;
      lVar9 = local_30;
      goto LAB_01024a04;
    }
    FUN_01021490(param_1,0x78000000,(lVar7 - lVar9) + 1,lVar9);
    lVar12 = param_1[5];
    if ((int)param_1[2] == 0) {
      local_38 = lVar9;
      goto LAB_01025548;
    }
    local_38 = lVar12 + -1;
    bVar3 = false;
    lVar9 = lVar12;
    local_30 = lVar12;
  } while( true );
  while (pbVar17 = pbVar16, iVar13 < 0x100) {
LAB_0102572c:
    pbVar16 = pbVar17 + 1;
    *param_1 = (long)pbVar16;
    iVar13 = (*pbVar17 - 0x30) + iVar13 * 10;
    if ((pbVar15 == pbVar16) || (((*ppuVar4)[*pbVar16] >> 0xb & 1) == 0)) {
      if (iVar13 < 0x100) goto LAB_01025750;
      break;
    }
  }
LAB_01025878:
  if ((int)param_1[2] == 0) {
    *(undefined4 *)(param_1 + 2) = 10;
  }
  *param_1 = (long)&DAT_013fb610;
  param_1[1] = (long)&DAT_013fb610;
LAB_01025750:
  if (iVar13 < iVar11) {
    if ((int)param_1[2] == 0) {
      *(undefined4 *)(param_1 + 2) = 10;
    }
    *param_1 = (long)&DAT_013fb610;
    param_1[1] = (long)&DAT_013fb610;
  }
LAB_01024b78:
  FUN_01021710(param_1,lVar7,iVar11,iVar13);
  pbVar15 = (byte *)param_1[1];
  pbVar17 = (byte *)*param_1;
  if (pbVar17 < pbVar15) {
    pbVar16 = pbVar17 + 1;
    if (*pbVar17 == 0x7d) {
      lVar12 = param_1[5];
      *param_1 = (long)pbVar16;
LAB_01024c58:
      if ((pbVar16 < pbVar15) &&
         (((bVar8 = *pbVar16, (byte)(bVar8 - 0x2a) < 2 || (bVar8 == 0x3f)) ||
          ((bVar8 == 0x7b &&
           ((pbVar16 + 1 < pbVar15 &&
            (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[pbVar16[1]] >> 0xb & 1) != 0)))))))) {
switchD_01024bf8_caseD_2a:
        if ((int)param_1[2] == 0) {
          *(undefined4 *)(param_1 + 2) = 0xd;
        }
LAB_01024cc0:
        *param_1 = (long)&DAT_013fb610;
        pbVar15 = &DAT_013fb610;
        param_1[1] = (long)&DAT_013fb610;
        pbVar16 = &DAT_013fb610;
      }
      goto LAB_01024a8c;
    }
    do {
      *param_1 = (long)pbVar16;
      if (pbVar16 == pbVar15) goto LAB_01024bbc;
      bVar8 = *pbVar16;
      pbVar16 = pbVar16 + 1;
    } while (bVar8 != 0x7d);
    if ((int)param_1[2] == 0) {
      *(undefined4 *)(param_1 + 2) = 10;
    }
  }
  else {
LAB_01024bbc:
    if ((int)param_1[2] == 0) {
      *(undefined4 *)(param_1 + 2) = 9;
    }
  }
  *param_1 = (long)&DAT_013fb610;
  pbVar15 = &DAT_013fb610;
  param_1[1] = (long)&DAT_013fb610;
  pbVar16 = &DAT_013fb610;
  lVar12 = param_1[5];
LAB_01024a8c:
  lVar7 = lVar12;
  if (pbVar15 <= pbVar16) goto LAB_01024a94;
  goto LAB_01024a18;
LAB_01024a94:
  if (lVar7 == lVar9) {
    lVar7 = lVar9;
LAB_01025360:
    if ((int)param_1[2] == 0) {
      *(undefined4 *)(param_1 + 2) = 0xe;
    }
    *param_1 = (long)&DAT_013fb610;
    param_1[1] = (long)&DAT_013fb610;
  }
  if ((bVar3) || ((int)param_1[2] != 0)) {
    return;
  }
  *(ulong *)(param_1[3] + local_30 * 8) =
       *(ulong *)(param_1[3] + local_30 * 8) & 0xf8000000 | lVar7 - local_30;
  lVar12 = param_1[5];
  if ((int)param_1[2] != 0) {
    return;
  }
  lVar9 = param_1[4];
  if (lVar9 <= lVar12) {
    lVar7 = (lVar9 + 1) / 2;
    uVar14 = lVar7 * 3;
    if (lVar9 < (long)uVar14) {
      if (uVar14 < 0x2000000000000000) {
        pvVar6 = realloc((void *)param_1[3],lVar7 * 0x18);
        if (pvVar6 == (void *)0x0) {
          if ((int)param_1[2] == 0) {
            *(undefined4 *)(param_1 + 2) = 0xc;
          }
          pvVar6 = (void *)param_1[3];
          lVar9 = param_1[5];
          *param_1 = (long)&DAT_013fb610;
          param_1[1] = (long)&DAT_013fb610;
        }
        else {
          lVar9 = param_1[5];
          param_1[3] = (long)pvVar6;
          param_1[4] = uVar14;
        }
        goto LAB_01025a18;
      }
      *(undefined4 *)(param_1 + 2) = 0xc;
      *param_1 = (long)&DAT_013fb610;
      param_1[1] = (long)&DAT_013fb610;
    }
  }
  pvVar6 = (void *)param_1[3];
  lVar9 = lVar12;
LAB_01025a18:
  param_1[5] = lVar9 + 1;
  *(ulong *)((long)pvVar6 + lVar9 * 8) = lVar12 - local_38 | 0x90000000;
  return;
}

