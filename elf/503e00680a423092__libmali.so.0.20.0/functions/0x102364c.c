// 功能：功能未能确认；可见对 realloc、memmove 的调用。
// rea decompile_all
// name: FUN_0102364c
// address: 0x102364c
// body: available
// range: 0x102364c-0x10249a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102364c(long *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  byte *pbVar4;
  bool bVar5;
  char *pcVar6;
  ushort **ppuVar7;
  long lVar8;
  void *pvVar9;
  byte *pbVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  bool bVar14;
  int iVar15;
  byte *pbVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  uint uVar20;
  long lVar21;
  byte *pbVar22;
  int local_24;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5 [5];
  
  pbVar16 = (byte *)*param_1;
  pbVar22 = (byte *)param_1[1];
  lVar19 = param_1[5];
  lVar13 = lVar19;
  if ((pbVar16 < pbVar22) && (*pbVar16 == 0x5e)) {
    *param_1 = (long)(pbVar16 + 1);
    if ((int)param_1[2] == 0) {
      lVar13 = param_1[4];
      if (lVar19 < lVar13) {
LAB_010245e8:
        pvVar9 = (void *)param_1[3];
        lVar13 = lVar19;
      }
      else {
        lVar8 = (lVar13 + 1) / 2;
        uVar17 = lVar8 * 3;
        if ((long)uVar17 <= lVar13) goto LAB_010245e8;
        if (0x1fffffffffffffff < uVar17) {
          *(undefined4 *)(param_1 + 2) = 0xc;
          *param_1 = (long)&DAT_013fb610;
          param_1[1] = (long)&DAT_013fb610;
          goto LAB_010245e8;
        }
        pvVar9 = realloc((void *)param_1[3],lVar8 * 0x18);
        if (pvVar9 == (void *)0x0) {
          if ((int)param_1[2] == 0) {
            *(undefined4 *)(param_1 + 2) = 0xc;
          }
          pvVar9 = (void *)param_1[3];
          lVar13 = param_1[5];
          *param_1 = (long)&DAT_013fb610;
          param_1[1] = (long)&DAT_013fb610;
        }
        else {
          lVar13 = param_1[5];
          param_1[3] = (long)pvVar9;
          param_1[4] = uVar17;
        }
      }
      param_1[5] = lVar13 + 1;
      *(undefined8 *)((long)pvVar9 + lVar13 * 8) = 0x18000000;
    }
    *(uint *)(param_1[7] + 0x48) = *(uint *)(param_1[7] + 0x48) | 1;
    *(int *)(param_1[7] + 0x4c) = *(int *)(param_1[7] + 0x4c) + 1;
    lVar13 = param_1[5];
    pbVar16 = (byte *)*param_1;
    pbVar22 = (byte *)param_1[1];
  }
  bVar5 = false;
  bVar14 = true;
  if (pbVar16 < pbVar22) {
    do {
      pbVar10 = pbVar16 + 1;
      if (pbVar10 < pbVar22) {
        if ((*pbVar16 == param_2) && (pbVar16[1] == param_3)) break;
        *param_1 = (long)pbVar10;
        uVar20 = (uint)*pbVar16;
        if (*pbVar16 == 0x5c) goto LAB_01023a74;
LAB_010236ec:
        pbVar16 = pbVar10;
        if (uVar20 == 0x129) goto LAB_01023a90;
LAB_010236f4:
        if (0x128 < uVar20) {
          if (uVar20 == 0x17b) {
            if ((int)param_1[2] == 0) {
              *(undefined4 *)(param_1 + 2) = 0xd;
            }
            goto LAB_010237bc;
          }
          if (uVar20 < 0x17c) {
            if (uVar20 - 0x131 < 9) {
              uVar1 = uVar20 & 0xfffffeff;
              if (param_1[(long)(int)uVar1 + -0x1e] == 0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 6;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
              }
              else {
                if ((int)param_1[2] == 0) {
                  lVar8 = param_1[4];
                  if (lVar13 < lVar8) {
LAB_010240c0:
                    pvVar9 = (void *)param_1[3];
                    lVar8 = lVar13;
                  }
                  else {
                    lVar11 = (lVar8 + 1) / 2;
                    uVar17 = lVar11 * 3;
                    if ((long)uVar17 <= lVar8) goto LAB_010240c0;
                    if (0x1fffffffffffffff < uVar17) {
                      *param_1 = (long)&DAT_013fb610;
                      *(undefined4 *)(param_1 + 2) = 0xc;
                      param_1[1] = (long)&DAT_013fb610;
                      goto LAB_010240c0;
                    }
                    pvVar9 = realloc((void *)param_1[3],lVar11 * 0x18);
                    if (pvVar9 == (void *)0x0) {
                      if ((int)param_1[2] == 0) {
                        *(undefined4 *)(param_1 + 2) = 0xc;
                      }
                      *param_1 = (long)&DAT_013fb610;
                      param_1[1] = (long)&DAT_013fb610;
                      pvVar9 = (void *)param_1[3];
                      lVar8 = param_1[5];
                    }
                    else {
                      lVar8 = param_1[5];
                      param_1[3] = (long)pvVar9;
                      param_1[4] = uVar17;
                    }
                  }
                  param_1[5] = lVar8 + 1;
                  *(long *)((long)pvVar9 + lVar8 * 8) = (long)(int)(uVar1 - 0x30 | 0x38000000);
                  lVar8 = param_1[(long)(int)uVar1 + -0x28] + 1;
                  lVar11 = param_1[(long)(int)uVar1 + -0x1e] - lVar8;
                  if (lVar11 != 0) goto LAB_010240f0;
                }
                else {
                  lVar8 = param_1[(long)(int)uVar1 + -0x28] + 1;
                  lVar11 = param_1[(long)(int)uVar1 + -0x1e] - lVar8;
                  if (lVar11 == 0) goto LAB_01023920;
LAB_010240f0:
                  uVar17 = lVar11 + param_1[4];
                  if (param_1[4] < (long)uVar17) {
                    if ((0x1fffffffffffffff < uVar17) ||
                       (pvVar9 = realloc((void *)param_1[3],uVar17 * 8), pvVar9 == (void *)0x0)) {
                      if ((int)param_1[2] == 0) {
                        *(undefined4 *)(param_1 + 2) = 0xc;
                      }
                      *param_1 = (long)&DAT_013fb610;
                      param_1[1] = (long)&DAT_013fb610;
                      goto LAB_01024124;
                    }
                    param_1[3] = (long)pvVar9;
                    param_1[4] = uVar17;
                  }
                  else {
LAB_01024124:
                    pvVar9 = (void *)param_1[3];
                  }
                  memmove((void *)((long)pvVar9 + param_1[5] * 8),(void *)((long)pvVar9 + lVar8 * 8)
                          ,lVar11 << 3);
                  param_1[5] = param_1[5] + lVar11;
                }
                if ((int)param_1[2] == 0) {
                  lVar11 = param_1[5];
                  lVar8 = param_1[4];
                  if (lVar11 < lVar8) {
LAB_01024168:
                    pvVar9 = (void *)param_1[3];
                  }
                  else {
                    lVar21 = (lVar8 + 1) / 2;
                    uVar17 = lVar21 * 3;
                    if ((long)uVar17 <= lVar8) goto LAB_01024168;
                    if (0x1fffffffffffffff < uVar17) {
                      *param_1 = (long)&DAT_013fb610;
                      *(undefined4 *)(param_1 + 2) = 0xc;
                      param_1[1] = (long)&DAT_013fb610;
                      goto LAB_01024168;
                    }
                    pvVar9 = realloc((void *)param_1[3],lVar21 * 0x18);
                    if (pvVar9 == (void *)0x0) {
                      if ((int)param_1[2] == 0) {
                        *(undefined4 *)(param_1 + 2) = 0xc;
                      }
                      *param_1 = (long)&DAT_013fb610;
                      param_1[1] = (long)&DAT_013fb610;
                      pvVar9 = (void *)param_1[3];
                      lVar11 = param_1[5];
                    }
                    else {
                      lVar11 = param_1[5];
                      param_1[3] = (long)pvVar9;
                      param_1[4] = uVar17;
                    }
                  }
                  param_1[5] = lVar11 + 1;
                  *(long *)((long)pvVar9 + lVar11 * 8) = (long)(int)(uVar1 - 0x30 | 0x40000000);
                }
              }
LAB_01023920:
              *(undefined4 *)(param_1[7] + 0x78) = 1;
              pbVar16 = (byte *)*param_1;
              pbVar22 = (byte *)param_1[1];
              goto LAB_01023934;
            }
          }
          else if (uVar20 == 0x17d) {
            iVar12 = (int)param_1[2];
            goto joined_r0x01023a94;
          }
LAB_01023ac4:
          FUN_010234dc(param_1,(char)uVar20);
          pbVar16 = (byte *)*param_1;
          pbVar22 = (byte *)param_1[1];
          goto LAB_01023934;
        }
        if (uVar20 != 0x2e) {
          if (uVar20 < 0x2f) {
            if ((uVar20 == 0x2a) && (!bVar14)) {
              if ((int)param_1[2] == 0) {
                *(undefined4 *)(param_1 + 2) = 0xd;
              }
              *param_1 = (long)&DAT_013fb610;
              param_1[1] = (long)&DAT_013fb610;
            }
            goto LAB_01023ac4;
          }
          if (uVar20 == 0x5b) {
            FUN_010226a0(param_1);
            pbVar16 = (byte *)*param_1;
            pbVar22 = (byte *)param_1[1];
            goto LAB_01023934;
          }
          if (uVar20 != 0x128) goto LAB_01023ac4;
          *(long *)(param_1[7] + 0x70) = *(long *)(param_1[7] + 0x70) + 1;
          uVar17 = *(ulong *)(param_1[7] + 0x70);
          if ((long)uVar17 < 10) {
            param_1[uVar17 + 8] = param_1[5];
          }
          if ((int)param_1[2] == 0) {
            lVar11 = param_1[5];
            lVar8 = param_1[4];
            if (lVar11 < lVar8) {
LAB_01024060:
              pvVar9 = (void *)param_1[3];
            }
            else {
              lVar21 = (lVar8 + 1) / 2;
              uVar3 = lVar21 * 3;
              if ((long)uVar3 <= lVar8) goto LAB_01024060;
              if (0x1fffffffffffffff < uVar3) {
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
                goto LAB_01024060;
              }
              pvVar9 = realloc((void *)param_1[3],lVar21 * 0x18);
              if (pvVar9 == (void *)0x0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xc;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
                pvVar9 = (void *)param_1[3];
                lVar11 = param_1[5];
              }
              else {
                lVar11 = param_1[5];
                param_1[3] = (long)pvVar9;
                param_1[4] = uVar3;
              }
            }
            param_1[5] = lVar11 + 1;
            *(ulong *)((long)pvVar9 + lVar11 * 8) = uVar17 | 0x68000000;
          }
          pcVar6 = (char *)*param_1;
          if ((pcVar6 < (char *)param_1[1]) &&
             ((((char *)param_1[1] <= pcVar6 + 1 || (*pcVar6 != '\\')) || (pcVar6[1] != ')')))) {
            FUN_0102364c(param_1,0x5c,0x29);
          }
          if ((long)uVar17 < 10) {
            param_1[uVar17 + 0x12] = param_1[5];
          }
          if ((int)param_1[2] == 0) {
            lVar11 = param_1[5];
            lVar8 = param_1[4];
            if (lVar11 < lVar8) {
LAB_01023888:
              pvVar9 = (void *)param_1[3];
            }
            else {
              lVar21 = (lVar8 + 1) / 2;
              uVar3 = lVar21 * 3;
              if ((long)uVar3 <= lVar8) goto LAB_01023888;
              if (0x1fffffffffffffff < uVar3) {
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
                goto LAB_01023888;
              }
              pvVar9 = realloc((void *)param_1[3],lVar21 * 0x18);
              if (pvVar9 == (void *)0x0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xc;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
                pvVar9 = (void *)param_1[3];
                lVar11 = param_1[5];
              }
              else {
                lVar11 = param_1[5];
                param_1[3] = (long)pvVar9;
                param_1[4] = uVar3;
              }
            }
            param_1[5] = lVar11 + 1;
            *(ulong *)((long)pvVar9 + lVar11 * 8) = uVar17 | 0x70000000;
            pbVar16 = (byte *)*param_1;
            pbVar22 = (byte *)param_1[1];
            if ((pbVar16 < pbVar22) && (pbVar16 + 1 < pbVar22)) goto LAB_010238b8;
LAB_010238c4:
            if ((int)param_1[2] == 0) {
              lVar13 = param_1[5];
              *(undefined4 *)(param_1 + 2) = 8;
              goto LAB_010237bc;
            }
          }
          else {
            pbVar16 = (byte *)*param_1;
            pbVar22 = (byte *)param_1[1];
            if ((pbVar16 < pbVar22) && (pbVar16 + 1 < pbVar22)) {
LAB_010238b8:
              if ((*pbVar16 == 0x5c) && (pbVar16[1] == 0x29)) {
                pbVar16 = pbVar16 + 2;
                *param_1 = (long)pbVar16;
                goto LAB_01023934;
              }
              goto LAB_010238c4;
            }
          }
          lVar13 = param_1[5];
          goto LAB_010237bc;
        }
        if ((*(uint *)(param_1[7] + 0x28) >> 3 & 1) == 0) {
          if ((int)param_1[2] == 0) {
            lVar8 = param_1[4];
            if (lVar13 < lVar8) {
LAB_010242ec:
              pvVar9 = (void *)param_1[3];
              lVar8 = lVar13;
            }
            else {
              lVar11 = (lVar8 + 1) / 2;
              uVar17 = lVar11 * 3;
              if ((long)uVar17 <= lVar8) goto LAB_010242ec;
              if (0x1fffffffffffffff < uVar17) {
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
                goto LAB_010242ec;
              }
              pvVar9 = realloc((void *)param_1[3],lVar11 * 0x18);
              if (pvVar9 == (void *)0x0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xc;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
                pvVar9 = (void *)param_1[3];
                lVar8 = param_1[5];
              }
              else {
                lVar8 = param_1[5];
                param_1[3] = (long)pvVar9;
                param_1[4] = uVar17;
              }
            }
            param_1[5] = lVar8 + 1;
            *(undefined8 *)((long)pvVar9 + lVar8 * 8) = 0x28000000;
            pbVar16 = (byte *)*param_1;
            pbVar22 = (byte *)param_1[1];
          }
          else {
            pbVar22 = (byte *)param_1[1];
          }
        }
        else {
          *param_1 = (long)&local_8;
          pbVar22 = (byte *)param_1[1];
          local_7 = 10;
          param_1[1] = (long)local_5;
          local_8 = 0x5e;
          local_5[0] = 0;
          local_6 = 0x5d;
          FUN_010226a0(param_1);
          param_1[1] = (long)pbVar22;
          *param_1 = (long)pbVar16;
        }
LAB_01023934:
        if (pbVar22 <= pbVar16) {
LAB_0102395c:
          lVar13 = param_1[5];
          goto LAB_010237cc;
        }
        if (*pbVar16 == 0x2a) {
          lVar8 = param_1[5];
          *param_1 = (long)(pbVar16 + 1);
          if ((int)param_1[2] == 0) {
            lVar11 = param_1[4];
            if (lVar8 < lVar11) {
LAB_01023b14:
              pvVar9 = (void *)param_1[3];
              lVar11 = lVar8;
            }
            else {
              lVar21 = (lVar11 + 1) / 2;
              uVar17 = lVar21 * 3;
              if ((long)uVar17 <= lVar11) goto LAB_01023b14;
              if (0x1fffffffffffffff < uVar17) {
                *param_1 = (long)&DAT_013fb610;
                *(undefined4 *)(param_1 + 2) = 0xc;
                param_1[1] = (long)&DAT_013fb610;
                goto LAB_01023b14;
              }
              pvVar9 = realloc((void *)param_1[3],lVar21 * 0x18);
              if (pvVar9 == (void *)0x0) {
                if ((int)param_1[2] == 0) {
                  *(undefined4 *)(param_1 + 2) = 0xc;
                }
                *param_1 = (long)&DAT_013fb610;
                param_1[1] = (long)&DAT_013fb610;
                pvVar9 = (void *)param_1[3];
                lVar11 = param_1[5];
              }
              else {
                lVar11 = param_1[5];
                param_1[3] = (long)pvVar9;
                param_1[4] = uVar17;
              }
            }
            param_1[5] = lVar11 + 1;
            *(ulong *)((long)pvVar9 + lVar11 * 8) = (lVar8 - lVar13) + 1U | 0x48000000;
            lVar11 = param_1[3];
            uVar18 = *(undefined8 *)(lVar11 + lVar8 * 8);
            if (lVar13 <= param_1[9]) {
              param_1[9] = param_1[9] + 1;
            }
            if (lVar13 <= param_1[0x13]) {
              param_1[0x13] = param_1[0x13] + 1;
            }
            if (lVar13 <= param_1[10]) {
              param_1[10] = param_1[10] + 1;
            }
            if (lVar13 <= param_1[0x14]) {
              param_1[0x14] = param_1[0x14] + 1;
            }
            if (lVar13 <= param_1[0xb]) {
              param_1[0xb] = param_1[0xb] + 1;
            }
            if (lVar13 <= param_1[0x15]) {
              param_1[0x15] = param_1[0x15] + 1;
            }
            if (lVar13 <= param_1[0xc]) {
              param_1[0xc] = param_1[0xc] + 1;
            }
            if (lVar13 <= param_1[0x16]) {
              param_1[0x16] = param_1[0x16] + 1;
            }
            if (lVar13 <= param_1[0xd]) {
              param_1[0xd] = param_1[0xd] + 1;
            }
            if (lVar13 <= param_1[0x17]) {
              param_1[0x17] = param_1[0x17] + 1;
            }
            if (lVar13 <= param_1[0xe]) {
              param_1[0xe] = param_1[0xe] + 1;
            }
            if (lVar13 <= param_1[0x18]) {
              param_1[0x18] = param_1[0x18] + 1;
            }
            if (lVar13 <= param_1[0xf]) {
              param_1[0xf] = param_1[0xf] + 1;
            }
            if (lVar13 <= param_1[0x19]) {
              param_1[0x19] = param_1[0x19] + 1;
            }
            if (lVar13 <= param_1[0x10]) {
              param_1[0x10] = param_1[0x10] + 1;
            }
            if (lVar13 <= param_1[0x1a]) {
              param_1[0x1a] = param_1[0x1a] + 1;
            }
            if (lVar13 <= param_1[0x11]) {
              param_1[0x11] = param_1[0x11] + 1;
            }
            if (lVar13 <= param_1[0x1b]) {
              param_1[0x1b] = param_1[0x1b] + 1;
            }
            lVar8 = (lVar13 + 1) * 8;
            lVar21 = lVar8 + -8;
            memmove((void *)(lVar11 + lVar8),(void *)(lVar11 + lVar21),
                    ((param_1[5] - lVar13) + -1) * 8);
            *(undefined8 *)(param_1[3] + lVar21) = uVar18;
            lVar8 = param_1[5];
            if ((int)param_1[2] == 0) {
              lVar11 = param_1[4];
              if (lVar8 < lVar11) {
LAB_01023d60:
                pvVar9 = (void *)param_1[3];
                lVar11 = lVar8;
              }
              else {
                lVar21 = (lVar11 + 1) / 2;
                uVar17 = lVar21 * 3;
                if ((long)uVar17 <= lVar11) goto LAB_01023d60;
                if (0x1fffffffffffffff < uVar17) {
                  *param_1 = (long)&DAT_013fb610;
                  *(undefined4 *)(param_1 + 2) = 0xc;
                  param_1[1] = (long)&DAT_013fb610;
                  goto LAB_01023d60;
                }
                pvVar9 = realloc((void *)param_1[3],lVar21 * 0x18);
                if (pvVar9 == (void *)0x0) {
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 0xc;
                  }
                  *param_1 = (long)&DAT_013fb610;
                  param_1[1] = (long)&DAT_013fb610;
                  pvVar9 = (void *)param_1[3];
                  lVar11 = param_1[5];
                }
                else {
                  lVar11 = param_1[5];
                  param_1[3] = (long)pvVar9;
                  param_1[4] = uVar17;
                }
              }
              param_1[5] = lVar11 + 1;
              *(ulong *)((long)pvVar9 + lVar11 * 8) = lVar8 - lVar13 | 0x50000000;
              lVar8 = param_1[5];
              if ((int)param_1[2] != 0) goto LAB_01023cd4;
              lVar11 = param_1[4];
              if (lVar8 < lVar11) {
LAB_01023dd8:
                pvVar9 = (void *)param_1[3];
                lVar11 = lVar8;
              }
              else {
                lVar21 = (lVar11 + 1) / 2;
                uVar17 = lVar21 * 3;
                if ((long)uVar17 <= lVar11) goto LAB_01023dd8;
                if (0x1fffffffffffffff < uVar17) {
                  *param_1 = (long)&DAT_013fb610;
                  *(undefined4 *)(param_1 + 2) = 0xc;
                  param_1[1] = (long)&DAT_013fb610;
                  goto LAB_01023dd8;
                }
                pvVar9 = realloc((void *)param_1[3],lVar21 * 0x18);
                if (pvVar9 == (void *)0x0) {
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 0xc;
                  }
                  *param_1 = (long)&DAT_013fb610;
                  param_1[1] = (long)&DAT_013fb610;
                  pvVar9 = (void *)param_1[3];
                  lVar11 = param_1[5];
                }
                else {
                  lVar11 = param_1[5];
                  param_1[3] = (long)pvVar9;
                  param_1[4] = uVar17;
                }
              }
              param_1[5] = lVar11 + 1;
              *(ulong *)((long)pvVar9 + lVar11 * 8) = (lVar8 - lVar13) + 1U | 0x58000000;
              lVar11 = param_1[3];
              uVar18 = *(undefined8 *)(lVar11 + lVar8 * 8);
              if (lVar13 <= param_1[9]) {
                param_1[9] = param_1[9] + 1;
              }
              if (lVar13 <= param_1[0x13]) {
                param_1[0x13] = param_1[0x13] + 1;
              }
              if (lVar13 <= param_1[10]) {
                param_1[10] = param_1[10] + 1;
              }
              if (lVar13 <= param_1[0x14]) {
                param_1[0x14] = param_1[0x14] + 1;
              }
              if (lVar13 <= param_1[0xb]) {
                param_1[0xb] = param_1[0xb] + 1;
              }
              if (lVar13 <= param_1[0x15]) {
                param_1[0x15] = param_1[0x15] + 1;
              }
              if (lVar13 <= param_1[0xc]) {
                param_1[0xc] = param_1[0xc] + 1;
              }
              if (lVar13 <= param_1[0x16]) {
                param_1[0x16] = param_1[0x16] + 1;
              }
              if (lVar13 <= param_1[0xd]) {
                param_1[0xd] = param_1[0xd] + 1;
              }
              if (lVar13 <= param_1[0x17]) {
                param_1[0x17] = param_1[0x17] + 1;
              }
              if (lVar13 <= param_1[0xe]) {
                param_1[0xe] = param_1[0xe] + 1;
              }
              if (lVar13 <= param_1[0x18]) {
                param_1[0x18] = param_1[0x18] + 1;
              }
              if (lVar13 <= param_1[0xf]) {
                param_1[0xf] = param_1[0xf] + 1;
              }
              if (lVar13 <= param_1[0x19]) {
                param_1[0x19] = param_1[0x19] + 1;
              }
              if (lVar13 <= param_1[0x10]) {
                param_1[0x10] = param_1[0x10] + 1;
              }
              if (lVar13 <= param_1[0x1a]) {
                param_1[0x1a] = param_1[0x1a] + 1;
              }
              if (lVar13 <= param_1[0x11]) {
                param_1[0x11] = param_1[0x11] + 1;
              }
              if (lVar13 <= param_1[0x1b]) {
                param_1[0x1b] = param_1[0x1b] + 1;
              }
              lVar8 = (lVar13 + 1) * 8;
              lVar21 = lVar8 + -8;
              memmove((void *)(lVar11 + lVar8),(void *)(lVar11 + lVar21),
                      ((param_1[5] - lVar13) + -1) * 8);
              *(undefined8 *)(param_1[3] + lVar21) = uVar18;
              lVar8 = param_1[5];
              if ((int)param_1[2] != 0) goto LAB_01023cd4;
              lVar11 = param_1[4];
              if (lVar8 < lVar11) {
LAB_01023fa8:
                pvVar9 = (void *)param_1[3];
                lVar11 = lVar8;
              }
              else {
                lVar21 = (lVar11 + 1) / 2;
                uVar17 = lVar21 * 3;
                if ((long)uVar17 <= lVar11) goto LAB_01023fa8;
                if (0x1fffffffffffffff < uVar17) {
                  *param_1 = (long)&DAT_013fb610;
                  *(undefined4 *)(param_1 + 2) = 0xc;
                  param_1[1] = (long)&DAT_013fb610;
                  goto LAB_01023fa8;
                }
                pvVar9 = realloc((void *)param_1[3],lVar21 * 0x18);
                if (pvVar9 == (void *)0x0) {
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 0xc;
                  }
                  *param_1 = (long)&DAT_013fb610;
                  param_1[1] = (long)&DAT_013fb610;
                  pvVar9 = (void *)param_1[3];
                  lVar11 = param_1[5];
                }
                else {
                  lVar11 = param_1[5];
                  param_1[3] = (long)pvVar9;
                  param_1[4] = uVar17;
                }
              }
              param_1[5] = lVar11 + 1;
              *(ulong *)((long)pvVar9 + lVar11 * 8) = lVar8 - lVar13 | 0x60000000;
              bVar5 = false;
              lVar8 = param_1[5];
              pbVar16 = (byte *)*param_1;
              pbVar22 = (byte *)param_1[1];
              goto LAB_010237dc;
            }
          }
LAB_01023cd4:
          pbVar16 = (byte *)*param_1;
          pbVar22 = (byte *)param_1[1];
          bVar5 = false;
        }
        else {
          if (((pbVar22 <= pbVar16 + 1) || (*pbVar16 != 0x5c)) || (pbVar16[1] != 0x7b))
          goto LAB_0102395c;
          pbVar16 = pbVar16 + 2;
          *param_1 = (long)pbVar16;
          if (pbVar16 < pbVar22) {
            ppuVar7 = __ctype_b_loc();
            iVar15 = 0;
            iVar12 = 0;
            do {
              pbVar10 = pbVar16 + 1;
              if (((*ppuVar7)[*pbVar16] >> 0xb & 1) == 0) break;
              if (0xff < iVar12) goto LAB_01024188;
              *param_1 = (long)pbVar10;
              iVar15 = iVar15 + 1;
              iVar12 = (*pbVar16 - 0x30) + iVar12 * 10;
              pbVar16 = pbVar10;
            } while (pbVar10 != pbVar22);
            if ((0xff < iVar12) || (iVar15 < 1)) goto LAB_01024188;
            pbVar16 = (byte *)*param_1;
            if (pbVar22 <= pbVar16) goto LAB_010241a0;
            local_24 = iVar12;
            if (*pbVar16 == 0x2c) {
              *param_1 = (long)(pbVar16 + 1);
              local_24 = 0x100;
              if (pbVar16 + 1 < pbVar22) {
                local_24 = 0x100;
                ppuVar7 = __ctype_b_loc();
                if (((*ppuVar7)[pbVar16[1]] >> 0xb & 1) != 0) {
                  pbVar16 = pbVar16 + 2;
                  local_24 = 0;
                  do {
                    *param_1 = (long)pbVar16;
                    local_24 = (pbVar16[-1] - 0x30) + local_24 * 10;
                    if ((pbVar16 == pbVar22) ||
                       (bVar2 = *pbVar16, pbVar16 = pbVar16 + 1, ((*ppuVar7)[bVar2] >> 0xb & 1) == 0
                       )) {
                      if (local_24 < 0x100) goto LAB_010242bc;
                      break;
                    }
                  } while (local_24 < 0x100);
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 10;
                  }
                  *param_1 = (long)&DAT_013fb610;
                  param_1[1] = (long)&DAT_013fb610;
LAB_010242bc:
                  if (local_24 < iVar12) {
                    if ((int)param_1[2] == 0) {
                      *(undefined4 *)(param_1 + 2) = 10;
                    }
                    *param_1 = (long)&DAT_013fb610;
                    param_1[1] = (long)&DAT_013fb610;
                  }
                }
              }
            }
            FUN_01021710(param_1,lVar13,iVar12,local_24);
            pbVar16 = (byte *)*param_1;
            pbVar22 = (byte *)param_1[1];
            if (pbVar16 < pbVar22) goto LAB_010241c0;
          }
          else {
            iVar12 = 0;
LAB_01024188:
            if ((int)param_1[2] == 0) {
              *(undefined4 *)(param_1 + 2) = 10;
            }
            *param_1 = (long)&DAT_013fb610;
            param_1[1] = (long)&DAT_013fb610;
LAB_010241a0:
            FUN_01021710(param_1,lVar13,iVar12,iVar12);
            pbVar16 = (byte *)*param_1;
            pbVar22 = (byte *)param_1[1];
            if (pbVar16 < pbVar22) {
LAB_010241c0:
              pbVar10 = pbVar16 + 1;
              if (((pbVar10 < pbVar22) && (*pbVar16 == 0x5c)) && (pbVar16[1] == 0x7d)) {
                lVar8 = param_1[5];
                pbVar16 = pbVar16 + 2;
                bVar5 = false;
                *param_1 = (long)pbVar16;
                goto LAB_010237dc;
              }
              while (pbVar4 = pbVar10, pbVar4 != pbVar22) {
                if ((pbVar4[-1] == 0x5c) && (*pbVar4 == 0x7d)) {
                  if (pbVar22 <= pbVar16) goto LAB_01023a18;
                  if ((int)param_1[2] == 0) {
                    *(undefined4 *)(param_1 + 2) = 10;
                  }
                  goto LAB_01023a28;
                }
                *param_1 = (long)pbVar4;
                pbVar16 = pbVar4;
                pbVar10 = pbVar4 + 1;
              }
              *param_1 = (long)pbVar4;
            }
          }
LAB_01023a18:
          if ((int)param_1[2] == 0) {
            *(undefined4 *)(param_1 + 2) = 9;
          }
LAB_01023a28:
          lVar8 = param_1[5];
          pbVar22 = &DAT_013fb610;
          *param_1 = (long)&DAT_013fb610;
          pbVar16 = &DAT_013fb610;
          param_1[1] = (long)&DAT_013fb610;
          bVar5 = false;
        }
      }
      else {
        *param_1 = (long)pbVar10;
        uVar20 = (uint)*pbVar16;
        if (uVar20 != 0x5c) goto LAB_010236ec;
        if ((int)param_1[2] == 0) {
          *(undefined4 *)(param_1 + 2) = 5;
        }
        param_1[1] = (long)&DAT_013fb610;
        pbVar10 = &DAT_013fb610;
LAB_01023a74:
        pbVar16 = pbVar10 + 1;
        *param_1 = (long)pbVar16;
        uVar20 = *pbVar10 | 0x100;
        if (uVar20 != 0x129) goto LAB_010236f4;
LAB_01023a90:
        iVar12 = (int)param_1[2];
joined_r0x01023a94:
        if (iVar12 == 0) {
          *(undefined4 *)(param_1 + 2) = 8;
        }
LAB_010237bc:
        *param_1 = (long)&DAT_013fb610;
        pbVar16 = &DAT_013fb610;
        param_1[1] = (long)&DAT_013fb610;
        pbVar22 = &DAT_013fb610;
LAB_010237cc:
        bVar5 = uVar20 == 0x24;
        lVar8 = lVar13;
      }
LAB_010237dc:
      bVar14 = false;
      lVar13 = lVar8;
    } while (pbVar16 < pbVar22);
  }
  if (!bVar5) goto LAB_0102381c;
  lVar13 = lVar13 + -1;
  param_1[5] = lVar13;
  if ((int)param_1[2] == 0) {
    lVar8 = param_1[4];
    if (lVar13 < lVar8) {
LAB_01024458:
      pvVar9 = (void *)param_1[3];
    }
    else {
      lVar11 = (lVar8 + 1) / 2;
      uVar17 = lVar11 * 3;
      if ((long)uVar17 <= lVar8) goto LAB_01024458;
      if (0x1fffffffffffffff < uVar17) {
        *(undefined4 *)(param_1 + 2) = 0xc;
        *param_1 = (long)&DAT_013fb610;
        param_1[1] = (long)&DAT_013fb610;
        goto LAB_01024458;
      }
      pvVar9 = realloc((void *)param_1[3],lVar11 * 0x18);
      if (pvVar9 == (void *)0x0) {
        if ((int)param_1[2] == 0) {
          *(undefined4 *)(param_1 + 2) = 0xc;
        }
        pvVar9 = (void *)param_1[3];
        lVar13 = param_1[5];
        *param_1 = (long)&DAT_013fb610;
        param_1[1] = (long)&DAT_013fb610;
      }
      else {
        lVar13 = param_1[5];
        param_1[3] = (long)pvVar9;
        param_1[4] = uVar17;
      }
    }
    param_1[5] = lVar13 + 1;
    *(undefined8 *)((long)pvVar9 + lVar13 * 8) = 0x20000000;
  }
  *(uint *)(param_1[7] + 0x48) = *(uint *)(param_1[7] + 0x48) | 2;
  *(int *)(param_1[7] + 0x50) = *(int *)(param_1[7] + 0x50) + 1;
  lVar13 = param_1[5];
LAB_0102381c:
  if (lVar19 != lVar13) {
    return;
  }
  if ((int)param_1[2] == 0) {
    *(undefined4 *)(param_1 + 2) = 0xe;
  }
  *param_1 = (long)&DAT_013fb610;
  param_1[1] = (long)&DAT_013fb610;
  return;
}

