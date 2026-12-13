// 功能：功能未能确认；可见对 fegetround、fesetround 的调用。
// rea decompile_all
// name: FUN_0034e980
// address: 0x34e980
// body: available
// range: 0x34e980-0x34fddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0034e980(ulong param_1,ulong *param_2,ulong param_3,ulong param_4)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  char cVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  ulong uVar12;
  undefined2 uVar15;
  uint uVar13;
  uint uVar14;
  undefined2 uVar16;
  undefined1 uVar17;
  uint uVar18;
  long lVar19;
  uint uVar20;
  byte bVar21;
  undefined1 uVar22;
  byte bVar24;
  byte bVar25;
  float fVar23;
  byte bVar26;
  undefined1 uVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  undefined1 uVar32;
  byte bVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  ulong local_18;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  param_4 = param_4 & 0xffffffff;
  lVar19 = param_4 * 0x10;
  lVar1 = param_1 + lVar19;
  if (((*(int *)(lVar1 + 4) == 0 && *(int *)(param_1 + lVar19) == 0) && *(int *)(lVar1 + 8) == 0) &&
      *(int *)(lVar1 + 0xc) == 0) {
    return param_1;
  }
  uVar20 = (uint)(param_3 >> 0xc) & 0xff;
  local_18 = param_3;
  cVar4 = FUN_00394a60(&local_18);
  switch(uVar20) {
  case 0x83:
    uVar20 = *(uint *)(param_1 + lVar19);
    uVar12 = (ulong)uVar20;
    if (uVar20 != 0) {
      if (0xff < uVar20) {
        uVar20 = 0xff;
      }
      uVar12 = (ulong)uVar20;
    }
    goto LAB_0034ef7c;
  case 0x84:
    uVar20 = *(uint *)(param_1 + lVar19);
    uVar12 = 0;
    if (uVar20 != 0) {
      if (0xffff < uVar20) {
        uVar20 = 0xffff;
      }
      uVar12 = (ulong)uVar20;
    }
    goto LAB_0034ef7c;
  case 0x85:
  case 0xc5:
    uVar20 = *(uint *)(param_1 + lVar19);
    uVar12 = (ulong)uVar20;
    *(uint *)param_2 = uVar20;
    *(uint *)((long)param_2 + 0xc) = uVar20;
    *(uint *)(param_2 + 1) = uVar20;
    *(uint *)((long)param_2 + 4) = uVar20;
    break;
  default:
    cVar4 = FUN_003947c0(&local_18);
    if (cVar4 != '\0') {
      fVar23 = *(float *)(param_1 + param_4 * 0x10 + 0xc);
      if (fVar23 <= 0.0) {
        fVar38 = 0.0;
      }
      else {
        fVar38 = 255.0;
        if (fVar23 <= 1.0) {
          fVar38 = fVar23 * 255.0;
        }
      }
      iVar8 = fegetround();
      if (iVar8 != 0) {
        fesetround(0);
        fesetround(iVar8);
      }
      fVar23 = *(float *)(param_1 + param_4 * 0x10 + 8);
      if (fVar23 <= 0.0) {
        fVar39 = 0.0;
      }
      else {
        fVar39 = 255.0;
        if (fVar23 <= 1.0) {
          fVar39 = fVar23 * 255.0;
        }
      }
      iVar8 = fegetround();
      if (iVar8 != 0) {
        fesetround(0);
        fesetround(iVar8);
      }
      fVar23 = *(float *)(param_1 + param_4 * 0x10 + 4);
      if (fVar23 <= 0.0) {
        fVar40 = 0.0;
      }
      else {
        fVar40 = 255.0;
        if (fVar23 <= 1.0) {
          fVar40 = fVar23 * 255.0;
        }
      }
      iVar8 = fegetround();
      if (iVar8 != 0) {
        fesetround(0);
        fesetround(iVar8);
      }
      fVar23 = *(float *)(param_1 + lVar19);
      iVar8 = (int)(float)(int)fVar40;
      if (fVar23 <= 0.0) {
        fVar23 = 0.0;
      }
      else if (fVar23 <= 1.0) {
        fVar23 = fVar23 * 255.0;
      }
      else {
        fVar23 = 255.0;
      }
      iVar9 = fegetround();
      if (iVar9 == 0) {
        uVar20 = 0;
      }
      else {
        fesetround(0);
        uVar20 = fesetround(iVar9);
      }
      fVar23 = (float)(int)fVar23;
      iVar9 = (int)fVar23;
      iVar34 = (int)fVar23;
      iVar35 = (int)fVar23;
      iVar37 = (int)fVar23;
      bVar29 = (byte)(int)(float)(int)fVar38;
      bVar26 = (byte)(int)(float)(int)fVar39;
      bVar28 = (byte)((uint)(int)(float)(int)fVar39 >> 8);
      bVar21 = (byte)iVar8;
      bVar24 = (byte)((uint)iVar8 >> 8);
      bVar25 = (byte)((uint)iVar8 >> 0x10);
      param_2[1] = CONCAT17(bVar29 | (byte)((uint)iVar37 >> 0x18) | bVar28 | bVar25,
                            CONCAT16((byte)((uint)iVar37 >> 0x10) | bVar26 | bVar24,
                                     CONCAT15((byte)((uint)iVar37 >> 8) | bVar21,
                                              CONCAT14((char)iVar37,
                                                       CONCAT13(bVar29 | (byte)((uint)iVar35 >> 0x18
                                                                               ) | bVar28 | bVar25,
                                                                CONCAT12((byte)((uint)iVar35 >> 0x10
                                                                               ) | bVar26 | bVar24,
                                                                         CONCAT11((byte)((uint)
                                                  iVar35 >> 8) | bVar21,(char)iVar35)))))));
      *param_2 = CONCAT17(bVar29 | (byte)((uint)iVar34 >> 0x18) | bVar28 | bVar25,
                          CONCAT16((byte)((uint)iVar34 >> 0x10) | bVar26 | bVar24,
                                   CONCAT15((byte)((uint)iVar34 >> 8) | bVar21,
                                            CONCAT14((char)iVar34,
                                                     CONCAT13(bVar29 | (byte)((uint)iVar9 >> 0x18) |
                                                              bVar28 | bVar25,
                                                              CONCAT12((byte)((uint)iVar9 >> 0x10) |
                                                                       bVar26 | bVar24,
                                                                       CONCAT11((byte)((uint)iVar9
                                                                                      >> 8) | bVar21
                                                                                ,(char)iVar9)))))));
      return (ulong)uVar20;
    }
    if (uVar20 < 0x45) {
      if (uVar20 < 0x43) {
        if (uVar20 == 0x1a) {
          fVar23 = *(float *)(param_1 + lVar19);
          if (fVar23 <= 0.0) {
            fVar23 = 0.0;
          }
          else if (1.0 < fVar23) {
            fVar23 = 1.0;
          }
          iVar8 = fegetround();
          if (iVar8 != 0) {
            fesetround(0);
            fesetround(iVar8);
          }
          uVar20 = (uint)(float)(int)(fVar23 * 255.0);
          *(uint *)((long)param_2 + 0xc) = uVar20 & 0xff;
          *(uint *)(param_2 + 1) = uVar20 & 0xff;
          *(uint *)((long)param_2 + 4) = uVar20 & 0xff;
          *(uint *)param_2 = uVar20 & 0xff;
          return (ulong)(byte)uVar20;
        }
        if (uVar20 < 0x1b) {
          if (0x17 < uVar20) {
            fVar23 = *(float *)(param_1 + lVar19);
            if (fVar23 <= 0.0) {
              fVar23 = 0.0;
            }
            else if (1.0 < fVar23) {
              fVar23 = 1.0;
            }
            fVar38 = *(float *)(param_1 + param_4 * 0x10 + 4);
            if (fVar38 <= 0.0) {
              fVar38 = 0.0;
            }
            else if (1.0 < fVar38) {
              fVar38 = 1.0;
            }
            iVar8 = fegetround();
            if (iVar8 != 0) {
              fesetround(0);
              fesetround(iVar8);
            }
            iVar8 = fegetround();
            if (iVar8 != 0) {
              fesetround(0);
              fesetround(iVar8);
            }
            uVar20 = ((int)(float)(int)(fVar38 * 255.0) & 0xffU) << 8 |
                     (int)(float)(int)(fVar23 * 255.0) & 0xffU;
            *(uint *)((long)param_2 + 0xc) = uVar20;
            *(uint *)(param_2 + 1) = uVar20;
            *(uint *)((long)param_2 + 4) = uVar20;
            *(uint *)param_2 = uVar20;
            return (ulong)uVar20;
          }
          goto LAB_0034fae0;
        }
        if (uVar20 == 0x40) {
          fVar23 = *(float *)(param_1 + lVar19);
          if (fVar23 <= 0.0) {
            fVar23 = 0.0;
          }
          else if (1.0 < fVar23) {
            fVar23 = 1.0;
          }
          fVar38 = *(float *)(param_1 + param_4 * 0x10 + 4);
          if (fVar38 <= 0.0) {
            fVar38 = 0.0;
          }
          else if (1.0 < fVar38) {
            fVar38 = 1.0;
          }
          fVar39 = *(float *)(param_1 + param_4 * 0x10 + 8);
          if (fVar39 <= 0.0) {
            fVar39 = 0.0;
          }
          else if (1.0 < fVar39) {
            fVar39 = 1.0;
          }
          fVar40 = *(float *)(param_1 + param_4 * 0x10 + 0xc);
          if (fVar40 <= 0.0) {
            fVar40 = 0.0;
          }
          else if (1.0 < fVar40) {
            fVar40 = 1.0;
          }
          iVar8 = fegetround();
          if (iVar8 != 0) {
            fesetround(0);
            fesetround(iVar8);
          }
          iVar9 = (int)(float)(int)(fVar23 * 992.0);
          iVar8 = fegetround();
          if (iVar8 != 0) {
            fesetround(0);
            fesetround(iVar8);
          }
          iVar34 = (int)(float)(int)(fVar38 * 1008.0);
          iVar8 = fegetround();
          if (iVar8 != 0) {
            fesetround(0);
            fesetround(iVar8);
          }
          iVar35 = (int)(float)(int)(fVar39 * 992.0);
          iVar8 = fegetround();
          if (iVar8 == 0) {
            uVar20 = 0;
          }
          else {
            fesetround(0);
            uVar20 = fesetround(iVar8);
          }
          uVar12 = (ulong)uVar20;
          fVar23 = (float)(int)(fVar40 * 0.0);
        }
        else {
          if (uVar20 < 0x40) goto LAB_0034fae0;
          fVar23 = *(float *)(param_1 + lVar19);
          if (fVar23 <= 0.0) {
            fVar23 = 0.0;
          }
          else if (1.0 < fVar23) {
            fVar23 = 1.0;
          }
          fVar38 = *(float *)(param_1 + param_4 * 0x10 + 4);
          if (fVar38 <= 0.0) {
            fVar38 = 0.0;
          }
          else if (1.0 < fVar38) {
            fVar38 = 1.0;
          }
          fVar39 = *(float *)(param_1 + param_4 * 0x10 + 8);
          if (fVar39 <= 0.0) {
            fVar39 = 0.0;
          }
          else if (1.0 < fVar39) {
            fVar39 = 1.0;
          }
          fVar40 = *(float *)(param_1 + param_4 * 0x10 + 0xc);
          if (fVar40 <= 0.0) {
            fVar40 = 0.0;
          }
          else if (1.0 < fVar40) {
            fVar40 = 1.0;
          }
          iVar8 = fegetround();
          if (iVar8 != 0) {
            fesetround(0);
            fesetround(iVar8);
          }
          iVar9 = (int)(float)(int)(fVar23 * 992.0);
          iVar8 = fegetround();
          if (iVar8 != 0) {
            fesetround(0);
            fesetround(iVar8);
          }
          iVar34 = (int)(float)(int)(fVar38 * 992.0);
          iVar8 = fegetround();
          if (iVar8 != 0) {
            fesetround(0);
            fesetround(iVar8);
          }
          iVar35 = (int)(float)(int)(fVar39 * 992.0);
          iVar8 = fegetround();
          if (iVar8 == 0) {
            uVar20 = 0;
          }
          else {
            fesetround(0);
            uVar20 = fesetround(iVar8);
          }
          uVar12 = (ulong)uVar20;
          fVar23 = (float)(int)(fVar40 + fVar40);
        }
      }
      else {
        fVar23 = *(float *)(param_1 + lVar19);
        if (fVar23 <= 0.0) {
          fVar23 = 0.0;
        }
        else if (1.0 < fVar23) {
          fVar23 = 1.0;
        }
        fVar38 = *(float *)(param_1 + param_4 * 0x10 + 4);
        if (fVar38 <= 0.0) {
          fVar38 = 0.0;
        }
        else if (1.0 < fVar38) {
          fVar38 = 1.0;
        }
        fVar39 = *(float *)(param_1 + param_4 * 0x10 + 8);
        if (fVar39 <= 0.0) {
          fVar39 = 0.0;
        }
        else if (1.0 < fVar39) {
          fVar39 = 1.0;
        }
        fVar40 = *(float *)(param_1 + param_4 * 0x10 + 0xc);
        if (fVar40 <= 0.0) {
          fVar40 = 0.0;
        }
        else if (1.0 < fVar40) {
          fVar40 = 1.0;
        }
        fVar41 = 1023.0;
        fVar23 = fVar23 * 1023.0;
        iVar8 = fegetround();
joined_r0x0034f7fc:
        if (iVar8 != 0) {
          fesetround(0);
          fesetround(iVar8);
        }
        iVar9 = (int)(float)(int)fVar23;
        iVar8 = fegetround();
        if (iVar8 != 0) {
          fesetround(0);
          fesetround(iVar8);
        }
        iVar34 = (int)(float)(int)(fVar38 * fVar41);
        iVar8 = fegetround();
        if (iVar8 != 0) {
          fesetround(0);
          fesetround(iVar8);
        }
        iVar35 = (int)(float)(int)(fVar39 * fVar41);
        iVar8 = fegetround();
        if (iVar8 == 0) {
          uVar20 = 0;
        }
        else {
          fesetround(0);
          uVar20 = fesetround(iVar8);
        }
        uVar12 = (ulong)uVar20;
        fVar23 = (float)(int)(fVar40 * 3.0);
      }
      iVar8 = iVar34 << 10;
      iVar37 = iVar34 << 10;
      iVar36 = iVar34 << 10;
      iVar34 = iVar34 << 10;
      uVar22 = (undefined1)iVar9;
      bVar21 = (byte)((uint)iVar9 >> 8);
      bVar24 = (byte)((uint)iVar9 >> 0x10);
      bVar25 = (byte)((uint)iVar9 >> 0x18);
      param_2[1] = CONCAT17((byte)((uint)(iVar35 << 0x14) >> 0x18) | (byte)((uint)iVar34 >> 0x18) |
                            bVar25 | (byte)((uint)((int)fVar23 << 0x1e) >> 0x18),
                            CONCAT16((byte)((uint)(iVar35 << 0x14) >> 0x10) |
                                     (byte)((uint)iVar34 >> 0x10) | bVar24,
                                     CONCAT15((byte)((uint)iVar34 >> 8) | bVar21,
                                              CONCAT14(uVar22,CONCAT13((byte)((uint)(iVar35 << 0x14)
                                                                             >> 0x18) |
                                                                       (byte)((uint)iVar36 >> 0x18)
                                                                       | bVar25 |
                                                                       (byte)((uint)((int)fVar23 <<
                                                                                    0x1e) >> 0x18),
                                                                       CONCAT12((byte)((uint)(iVar35
                                                                                             << 0x14
                                                  ) >> 0x10) | (byte)((uint)iVar36 >> 0x10) | bVar24
                                                  ,CONCAT11((byte)((uint)iVar36 >> 8) | bVar21,
                                                            uVar22)))))));
      *param_2 = CONCAT17((byte)((uint)(iVar35 << 0x14) >> 0x18) | (byte)((uint)iVar37 >> 0x18) |
                          bVar25 | (byte)((uint)((int)fVar23 << 0x1e) >> 0x18),
                          CONCAT16((byte)((uint)(iVar35 << 0x14) >> 0x10) |
                                   (byte)((uint)iVar37 >> 0x10) | bVar24,
                                   CONCAT15((byte)((uint)iVar37 >> 8) | bVar21,
                                            CONCAT14(uVar22,CONCAT13((byte)((uint)(iVar35 << 0x14)
                                                                           >> 0x18) |
                                                                     (byte)((uint)iVar8 >> 0x18) |
                                                                     bVar25 | (byte)((uint)((int)
                                                  fVar23 << 0x1e) >> 0x18),
                                                  CONCAT12((byte)((uint)(iVar35 << 0x14) >> 0x10) |
                                                           (byte)((uint)iVar8 >> 0x10) | bVar24,
                                                           CONCAT11((byte)((uint)iVar8 >> 8) |
                                                                    bVar21,uVar22)))))));
    }
    else {
      if (uVar20 == 0x59) {
        lVar1 = param_1 + param_4 * 0x10;
        local_c = *(undefined4 *)(param_1 + lVar19);
        local_4 = *(undefined4 *)(lVar1 + 8);
        local_8 = *(undefined4 *)(lVar1 + 4);
        uVar20 = FUN_003b1660(&local_c);
        uVar11 = FUN_003b1660(&local_8);
        iVar8 = FUN_003b1740(&local_4);
        uVar20 = uVar20 & 0x7ff | iVar8 << 0x16 | (uVar11 & 0x7ff) << 0xb;
        *(uint *)param_2 = uVar20;
        *(uint *)((long)param_2 + 4) = uVar20;
        *(uint *)(param_2 + 1) = uVar20;
        *(uint *)((long)param_2 + 0xc) = uVar20;
        return (ulong)uVar20;
      }
      if (uVar20 < 0x5a) {
        if (uVar20 - 0x47 < 2) {
          uVar20 = *(uint *)(param_1 + lVar19);
          uVar11 = 0;
          if (uVar20 != 0) {
            if (0x3ff < uVar20) {
              uVar20 = 0x3ff;
            }
            uVar11 = uVar20;
          }
          uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 4);
          uVar13 = 0;
          if (uVar20 != 0) {
            if (0x3ff < uVar20) {
              uVar20 = 0x3ff;
            }
            uVar13 = uVar20;
          }
          uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 8);
          uVar18 = 0;
          if (uVar20 != 0) {
            if (0x3ff < uVar20) {
              uVar20 = 0x3ff;
            }
            uVar18 = uVar20;
          }
          uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 0xc);
          uVar12 = (ulong)uVar20;
          uVar14 = 0;
          if (uVar20 != 0) {
            if (3 < uVar20) {
              uVar20 = 3;
            }
            uVar14 = uVar20;
          }
          iVar8 = uVar13 << 10;
          iVar9 = uVar13 << 10;
          iVar34 = uVar13 << 10;
          iVar35 = uVar13 << 10;
          uVar22 = (undefined1)uVar11;
          bVar21 = (byte)(uVar11 >> 8);
          bVar24 = (byte)(uVar11 >> 0x10);
          bVar25 = (byte)(uVar11 >> 0x18);
          param_2[1] = CONCAT17((byte)((uVar14 << 0x1e) >> 0x18) | (byte)((uVar18 << 0x14) >> 0x18)
                                | bVar25 | (byte)((uint)iVar35 >> 0x18),
                                CONCAT16((byte)((uVar18 << 0x14) >> 0x10) | bVar24 |
                                         (byte)((uint)iVar35 >> 0x10),
                                         CONCAT15(bVar21 | (byte)((uint)iVar35 >> 8),
                                                  CONCAT14(uVar22,CONCAT13((byte)((uVar14 << 0x1e)
                                                                                 >> 0x18) |
                                                                           (byte)((uVar18 << 0x14)
                                                                                 >> 0x18) | bVar25 |
                                                                           (byte)((uint)iVar34 >>
                                                                                 0x18),
                                                                           CONCAT12((byte)((uVar18 
                                                  << 0x14) >> 0x10) | bVar24 |
                                                  (byte)((uint)iVar34 >> 0x10),
                                                  CONCAT11(bVar21 | (byte)((uint)iVar34 >> 8),uVar22
                                                          )))))));
          *param_2 = CONCAT17((byte)((uVar14 << 0x1e) >> 0x18) | (byte)((uVar18 << 0x14) >> 0x18) |
                              bVar25 | (byte)((uint)iVar9 >> 0x18),
                              CONCAT16((byte)((uVar18 << 0x14) >> 0x10) | bVar24 |
                                       (byte)((uint)iVar9 >> 0x10),
                                       CONCAT15(bVar21 | (byte)((uint)iVar9 >> 8),
                                                CONCAT14(uVar22,CONCAT13((byte)((uVar14 << 0x1e) >>
                                                                               0x18) |
                                                                         (byte)((uVar18 << 0x14) >>
                                                                               0x18) | bVar25 |
                                                                         (byte)((uint)iVar8 >> 0x18)
                                                                         ,CONCAT12((byte)((uVar18 <<
                                                                                          0x14) >> 
                                                  0x10) | bVar24 | (byte)((uint)iVar8 >> 0x10),
                                                  CONCAT11(bVar21 | (byte)((uint)iVar8 >> 8),uVar22)
                                                  ))))));
          return uVar12;
        }
      }
      else if (uVar20 - 0xf1 < 2) {
        fVar23 = *(float *)(param_1 + lVar19);
        if (fVar23 <= 0.0) {
          fVar23 = 0.0;
        }
        else if (1.0 < fVar23) {
          fVar23 = 1.0;
        }
        fVar38 = *(float *)(param_1 + param_4 * 0x10 + 4);
        if (fVar38 <= 0.0) {
          fVar38 = 0.0;
        }
        else if (1.0 < fVar38) {
          fVar38 = 1.0;
        }
        fVar39 = *(float *)(param_1 + param_4 * 0x10 + 8);
        if (fVar39 <= 0.0) {
          fVar39 = 0.0;
        }
        else if (1.0 < fVar39) {
          fVar39 = 1.0;
        }
        fVar40 = *(float *)(param_1 + param_4 * 0x10 + 0xc);
        if (fVar40 <= 0.0) {
          fVar40 = 0.0;
        }
        else if (1.0 < fVar40) {
          fVar40 = 1.0;
        }
        fVar41 = 1020.0;
        fVar23 = fVar23 * 1020.0;
        iVar8 = fegetround();
        goto joined_r0x0034f7fc;
      }
LAB_0034fae0:
      param_2[1] = 0;
      *param_2 = 0;
      uVar12 = 0;
    }
    break;
  case 0x8b:
    uVar20 = *(uint *)(param_1 + lVar19);
    uVar11 = 0;
    if (uVar20 != 0) {
      if (0xff < uVar20) {
        uVar20 = 0xff;
      }
      uVar11 = uVar20;
    }
    uVar20 = 0;
    uVar13 = *(uint *)(param_1 + param_4 * 0x10 + 4);
    uVar12 = (ulong)uVar13;
    if (uVar13 != 0) {
      if (0xff < uVar13) {
        uVar13 = 0xff;
      }
      uVar12 = (ulong)uVar13;
      uVar20 = uVar13 << 8;
    }
    goto LAB_0034eedc;
  case 0x8c:
    uVar20 = *(uint *)(param_1 + lVar19);
    uVar11 = 0;
    if (uVar20 != 0) {
      if (0xffff < uVar20) {
        uVar20 = 0xffff;
      }
      uVar11 = uVar20;
    }
    uVar20 = 0;
    uVar13 = *(uint *)(param_1 + param_4 * 0x10 + 4);
    uVar12 = (ulong)uVar13;
    if (uVar13 != 0) {
      if (0xffff < uVar13) {
        uVar13 = 0xffff;
      }
      uVar12 = (ulong)uVar13;
      uVar20 = uVar13 << 0x10;
    }
    goto LAB_0034eedc;
  case 0x8d:
  case 0xcd:
    uVar20 = *(uint *)(param_1 + lVar19);
    *(uint *)(param_2 + 1) = uVar20;
    *(uint *)param_2 = uVar20;
    uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 4);
    uVar12 = (ulong)uVar20;
    *(uint *)((long)param_2 + 0xc) = uVar20;
    *(uint *)((long)param_2 + 4) = uVar20;
    break;
  case 0x9b:
    uVar20 = *(uint *)(param_1 + lVar19);
    uVar11 = 0;
    if (uVar20 != 0) {
      if (0xff < uVar20) {
        uVar20 = 0xff;
      }
      uVar11 = uVar20;
    }
    iVar8 = 0;
    uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 4);
    if (uVar20 != 0) {
      if (0xff < uVar20) {
        uVar20 = 0xff;
      }
      iVar8 = uVar20 << 8;
    }
    uVar5 = 0;
    uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 8);
    if (uVar20 != 0) {
      if (0xff < uVar20) {
        uVar20 = 0xff;
      }
      uVar5 = (undefined2)uVar20;
    }
    bVar21 = 0;
    uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 0xc);
    if (uVar20 != 0) {
      if (0xff < uVar20) {
        uVar20 = 0xff;
      }
      bVar21 = (byte)uVar20;
    }
    uVar12 = (ulong)uVar20;
    bVar28 = (byte)uVar5;
    bVar29 = (byte)((ushort)uVar5 >> 8);
    bVar24 = (byte)((uint)iVar8 >> 8);
    bVar25 = (byte)((uint)iVar8 >> 0x10);
    bVar26 = (byte)((uint)iVar8 >> 0x18);
    uVar22 = (undefined1)uVar11;
    bVar30 = (byte)(uVar11 >> 8);
    bVar31 = (byte)(uVar11 >> 0x10);
    bVar33 = (byte)(uVar11 >> 0x18);
    param_2[1] = CONCAT17(bVar29 | bVar21 | bVar26 | bVar33,
                          CONCAT16(bVar28 | bVar25 | bVar31,
                                   CONCAT15(bVar24 | bVar30,
                                            CONCAT14(uVar22,CONCAT13(bVar29 | bVar21 | bVar26 |
                                                                     bVar33,CONCAT12(bVar28 | bVar25
                                                                                     | bVar31,
                                                  CONCAT11(bVar24 | bVar30,uVar22)))))));
    *param_2 = CONCAT17(bVar29 | bVar21 | bVar26 | bVar33,
                        CONCAT16(bVar28 | bVar25 | bVar31,
                                 CONCAT15(bVar24 | bVar30,
                                          CONCAT14(uVar22,CONCAT13(bVar29 | bVar21 | bVar26 | bVar33
                                                                   ,CONCAT12(bVar28 | bVar25 |
                                                                             bVar31,CONCAT11(bVar24 
                                                  | bVar30,uVar22)))))));
    break;
  case 0x9c:
    uVar20 = *(uint *)(param_1 + lVar19);
    uVar11 = 0;
    if (uVar20 != 0) {
      if (0xffff < uVar20) {
        uVar20 = 0xffff;
      }
      uVar11 = uVar20;
    }
    uVar5 = 0;
    uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 4);
    if (uVar20 != 0) {
      if (0xffff < uVar20) {
        uVar20 = 0xffff;
      }
      uVar5 = (undefined2)uVar20;
    }
    uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 8);
    uVar13 = 0;
    if (uVar20 != 0) {
      if (0xffff < uVar20) {
        uVar20 = 0xffff;
      }
      uVar13 = uVar20;
    }
    uVar6 = 0;
    uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 0xc);
    if (uVar20 != 0) {
      if (0xffff < uVar20) {
        uVar20 = 0xffff;
      }
      uVar6 = (undefined2)uVar20;
    }
    uVar12 = (ulong)uVar20;
    bVar25 = (byte)(uVar11 >> 0x10);
    bVar21 = (byte)((ushort)uVar5 >> 8);
    bVar26 = (byte)(uVar11 >> 0x18);
    uVar22 = (undefined1)(uVar13 >> 8);
    bVar24 = (byte)((ushort)uVar6 >> 8);
    bVar28 = (byte)(uVar13 >> 0x10);
    bVar29 = (byte)(uVar13 >> 0x18);
    param_2[1] = CONCAT17(bVar24 | bVar29,
                          CONCAT16((byte)uVar6 | bVar28,
                                   CONCAT15(uVar22,CONCAT14((char)uVar13,
                                                            CONCAT13(bVar21 | bVar26,
                                                                     CONCAT12((byte)uVar5 | bVar25,
                                                                              (short)uVar11))))));
    *param_2 = CONCAT17(bVar24 | bVar29,
                        CONCAT16((byte)uVar6 | bVar28,
                                 CONCAT15(uVar22,CONCAT14((char)uVar13,
                                                          CONCAT13(bVar21 | bVar26,
                                                                   CONCAT12((byte)uVar5 | bVar25,
                                                                            (short)uVar11))))));
    break;
  case 0x9d:
  case 0xdd:
    lVar1 = param_1 + param_4 * 0x10;
    *(uint *)param_2 = *(uint *)(param_1 + lVar19);
    *(uint *)((long)param_2 + 4) = *(uint *)(lVar1 + 4);
    *(uint *)(param_2 + 1) = *(uint *)(lVar1 + 8);
    uVar12 = (ulong)*(uint *)(lVar1 + 0xc);
    *(uint *)((long)param_2 + 0xc) = *(uint *)(lVar1 + 0xc);
    break;
  case 0xa3:
    uVar20 = 0;
    goto LAB_0034ebb4;
  case 0xa7:
    uVar20 = *(uint *)(param_1 + param_4 * 0x10);
    uVar12 = (ulong)uVar20;
    *(uint *)param_2 = uVar20;
    *(uint *)((long)param_2 + 0xc) = uVar20;
    *(uint *)(param_2 + 1) = uVar20;
    *(uint *)((long)param_2 + 4) = uVar20;
    break;
  case 0xab:
    uVar20 = 0;
    goto LAB_0034eb78;
  case 0xaf:
    *param_2 = *(ulong *)(param_1 + param_4 * 0x10);
    uVar12 = *(ulong *)(param_1 + param_4 * 0x10);
    param_2[1] = uVar12;
    break;
  case 0xb3:
    uVar20 = 0;
    goto LAB_0034eb3c;
  case 0xba:
    fVar23 = *(float *)(param_1 + lVar19);
    if (fVar23 <= 0.0) {
      fVar38 = 0.0;
    }
    else {
      fVar38 = 240.0;
      if (fVar23 <= 1.0) {
        fVar38 = fVar23 * 240.0;
      }
    }
    fVar23 = *(float *)(param_1 + param_4 * 0x10 + 4);
    if (fVar23 <= 0.0) {
      fVar23 = 0.0;
    }
    else if (1.0 < fVar23) {
      fVar23 = 1.0;
    }
    fVar39 = *(float *)(param_1 + param_4 * 0x10 + 8);
    if (fVar39 <= 0.0) {
      fVar39 = 0.0;
    }
    else if (1.0 < fVar39) {
      fVar39 = 1.0;
    }
    fVar40 = *(float *)(param_1 + param_4 * 0x10 + 0xc);
    if (fVar40 <= 0.0) {
      fVar40 = 0.0;
    }
    else if (1.0 < fVar40) {
      fVar40 = 1.0;
    }
    iVar8 = fegetround();
    if (iVar8 != 0) {
      fesetround(0);
      fesetround(iVar8);
    }
    iVar9 = (int)(float)(int)fVar38;
    iVar8 = fegetround();
    if (iVar8 != 0) {
      fesetround(0);
      fesetround(iVar8);
    }
    iVar34 = (int)(float)(int)(fVar23 * 240.0);
    iVar8 = fegetround();
    if (iVar8 != 0) {
      fesetround(0);
      fesetround(iVar8);
    }
    iVar8 = fegetround();
    if (iVar8 == 0) {
      uVar20 = 0;
    }
    else {
      fesetround(0);
      uVar20 = fesetround(iVar8);
    }
    uVar12 = (ulong)uVar20;
    fVar23 = (float)(int)(fVar40 * 240.0);
    bVar29 = (byte)iVar34;
    bVar26 = (byte)(int)(float)(int)(fVar39 * 240.0);
    bVar30 = (byte)((uint)iVar34 >> 8);
    bVar28 = (byte)((uint)(int)(float)(int)(fVar39 * 240.0) >> 8);
    bVar31 = (byte)((uint)iVar34 >> 0x10);
    uVar22 = (undefined1)iVar9;
    bVar21 = (byte)((uint)iVar9 >> 8);
    bVar24 = (byte)((uint)iVar9 >> 0x10);
    bVar25 = (byte)((uint)iVar9 >> 0x18);
    param_2[1] = CONCAT17(bVar28 | bVar31 | bVar25 | (byte)(int)fVar23,
                          CONCAT16(bVar26 | bVar30 | bVar24,
                                   CONCAT15(bVar29 | bVar21,
                                            CONCAT14(uVar22,CONCAT13(bVar28 | bVar31 | bVar25 |
                                                                     (byte)(int)fVar23,
                                                                     CONCAT12(bVar26 | bVar30 |
                                                                              bVar24,CONCAT11(bVar29
                                                                                              | 
                                                  bVar21,uVar22)))))));
    *param_2 = CONCAT17(bVar28 | bVar31 | bVar25 | (byte)(int)fVar23,
                        CONCAT16(bVar26 | bVar30 | bVar24,
                                 CONCAT15(bVar29 | bVar21,
                                          CONCAT14(uVar22,CONCAT13(bVar28 | bVar31 | bVar25 |
                                                                   (byte)(int)fVar23,
                                                                   CONCAT12(bVar26 | bVar30 | bVar24
                                                                            ,CONCAT11(bVar29 | 
                                                  bVar21,uVar22)))))));
    break;
  case 0xbb:
    fVar23 = *(float *)(param_1 + param_4 * 0x10 + 0xc);
    if (fVar23 <= 0.0) {
      fVar38 = 0.0;
    }
    else {
      fVar38 = 255.0;
      if (fVar23 <= 1.0) {
        fVar38 = fVar23 * 255.0;
      }
    }
    iVar8 = fegetround();
    if (iVar8 != 0) {
      fesetround(0);
      fesetround(iVar8);
    }
    uVar20 = (int)(float)(int)fVar38 << 0x18;
LAB_0034eb3c:
    fVar23 = *(float *)(param_1 + param_4 * 0x10 + 8);
    if (cVar4 == '\0') {
      if (fVar23 <= 0.0) goto LAB_0034f430;
      fVar38 = 255.0;
      if (fVar23 <= 1.0) {
        fVar38 = fVar23 * 255.0;
      }
    }
    else if (fVar23 <= 0.0) {
LAB_0034f430:
      fVar38 = 0.0;
    }
    else {
      if (fVar23 <= 1.0) {
        if (fVar23 <= 0.0031308) {
          fVar38 = fVar23 * 12.92 * 255.0;
          goto LAB_0034eb60;
        }
      }
      else {
        fVar23 = 1.0;
      }
      fVar23 = powf(fVar23,0.41666);
      fVar38 = (fVar23 * 1.055 - 0.055) * 255.0;
    }
LAB_0034eb60:
    iVar8 = fegetround();
    if (iVar8 != 0) {
      fesetround(0);
      fesetround(iVar8);
    }
    uVar20 = uVar20 | (int)(float)(int)fVar38 << 0x10;
LAB_0034eb78:
    fVar23 = *(float *)(param_1 + param_4 * 0x10 + 4);
    if (cVar4 == '\0') {
      if (fVar23 <= 0.0) goto LAB_0034f3cc;
      fVar38 = 255.0;
      if (fVar23 <= 1.0) {
        fVar38 = fVar23 * 255.0;
      }
    }
    else if (fVar23 <= 0.0) {
LAB_0034f3cc:
      fVar38 = 0.0;
    }
    else {
      if (fVar23 <= 1.0) {
        if (fVar23 <= 0.0031308) {
          fVar38 = fVar23 * 12.92 * 255.0;
          goto LAB_0034eb9c;
        }
      }
      else {
        fVar23 = 1.0;
      }
      fVar23 = powf(fVar23,0.41666);
      fVar38 = (fVar23 * 1.055 - 0.055) * 255.0;
    }
LAB_0034eb9c:
    iVar8 = fegetround();
    if (iVar8 != 0) {
      fesetround(0);
      fesetround(iVar8);
    }
    uVar20 = uVar20 | (int)(float)(int)fVar38 << 8;
LAB_0034ebb4:
    fVar23 = *(float *)(param_1 + lVar19);
    if (cVar4 == '\0') {
      if (fVar23 <= 0.0) goto LAB_0034f370;
      fVar38 = 255.0;
      if (fVar23 <= 1.0) {
        fVar38 = fVar23 * 255.0;
      }
    }
    else if (fVar23 <= 0.0) {
LAB_0034f370:
      fVar38 = 0.0;
    }
    else {
      if (fVar23 <= 1.0) {
        if (fVar23 <= 0.0031308) {
          fVar38 = fVar23 * 12.92 * 255.0;
          goto LAB_0034ebd4;
        }
      }
      else {
        fVar23 = 1.0;
      }
      fVar23 = powf(fVar23,0.41666);
      fVar38 = (fVar23 * 1.055 - 0.055) * 255.0;
    }
LAB_0034ebd4:
    iVar8 = fegetround();
    if (iVar8 == 0) {
      uVar11 = 0;
    }
    else {
      fesetround(0);
      uVar11 = fesetround(iVar8);
    }
    uVar12 = (ulong)uVar11;
    fVar23 = (float)(int)fVar38;
    iVar8 = (int)fVar23;
    iVar9 = (int)fVar23;
    iVar34 = (int)fVar23;
    iVar35 = (int)fVar23;
    bVar21 = (byte)(uVar20 >> 8);
    bVar24 = (byte)(uVar20 >> 0x10);
    bVar25 = (byte)(uVar20 >> 0x18);
    param_2[1] = CONCAT17((byte)((uint)iVar35 >> 0x18) | bVar25,
                          CONCAT16((byte)((uint)iVar35 >> 0x10) | bVar24,
                                   CONCAT15((byte)((uint)iVar35 >> 8) | bVar21,
                                            CONCAT14((char)iVar35,
                                                     CONCAT13((byte)((uint)iVar34 >> 0x18) | bVar25,
                                                              CONCAT12((byte)((uint)iVar34 >> 0x10)
                                                                       | bVar24,CONCAT11((byte)((
                                                  uint)iVar34 >> 8) | bVar21,(char)iVar34)))))));
    *param_2 = CONCAT17((byte)((uint)iVar9 >> 0x18) | bVar25,
                        CONCAT16((byte)((uint)iVar9 >> 0x10) | bVar24,
                                 CONCAT15((byte)((uint)iVar9 >> 8) | bVar21,
                                          CONCAT14((char)iVar9,
                                                   CONCAT13((byte)((uint)iVar8 >> 0x18) | bVar25,
                                                            CONCAT12((byte)((uint)iVar8 >> 0x10) |
                                                                     bVar24,CONCAT11((byte)((uint)
                                                  iVar8 >> 8) | bVar21,(char)iVar8)))))));
    break;
  case 0xbf:
    puVar2 = (ulong *)(param_1 + param_4 * 0x10);
    uVar12 = *puVar2;
    uVar3 = puVar2[1];
    *param_2 = uVar12;
    param_2[1] = uVar3;
    break;
  case 0xc3:
    uVar20 = *(uint *)(param_1 + lVar19);
    uVar12 = 0x80;
    if (-0x80 < (int)uVar20) {
      if (0x7f < (int)uVar20) {
        uVar20 = 0x7f;
      }
      uVar12 = (ulong)(uVar20 & 0xff);
    }
    goto LAB_0034ef7c;
  case 0xc4:
    uVar20 = *(uint *)(param_1 + lVar19);
    uVar12 = 0xffff8000;
    if (-0x8000 < (int)uVar20) {
      if (0x7fff < (int)uVar20) {
        uVar20 = 0x7fff;
      }
      uVar12 = (ulong)uVar20;
    }
LAB_0034ef7c:
    uVar10 = (undefined4)uVar12;
    param_2[1] = CONCAT44(uVar10,uVar10);
    *param_2 = CONCAT44(uVar10,uVar10);
    break;
  case 199:
    uVar20 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(param_1 + lVar19));
    uVar20 = uVar20 & 0xffff | uVar20 << 0x10;
    uVar12 = (ulong)uVar20;
    *(uint *)param_2 = uVar20;
    *(uint *)((long)param_2 + 4) = uVar20;
    *(uint *)(param_2 + 1) = uVar20;
    *(uint *)((long)param_2 + 0xc) = uVar20;
    break;
  case 0xcb:
    uVar20 = *(uint *)(param_1 + lVar19);
    uVar11 = 0x80;
    if (-0x80 < (int)uVar20) {
      if (0x7f < (int)uVar20) {
        uVar20 = 0x7f;
      }
      uVar11 = uVar20 & 0xff;
    }
    uVar20 = 0x8000;
    uVar13 = *(uint *)(param_1 + param_4 * 0x10 + 4);
    uVar12 = (ulong)uVar13;
    if (-0x80 < (int)uVar13) {
      if (0x7f < (int)uVar13) {
        uVar13 = 0x7f;
      }
      uVar12 = (ulong)uVar13;
      uVar20 = (uVar13 & 0xff) << 8;
    }
    goto LAB_0034eedc;
  case 0xcc:
    uVar11 = *(uint *)(param_1 + lVar19);
    uVar20 = 0x8000;
    if (-0x8000 < (int)uVar11) {
      if (0x7fff < (int)uVar11) {
        uVar11 = 0x7fff;
      }
      uVar20 = uVar11 & 0xffff;
    }
    uVar11 = 0x80000000;
    uVar13 = *(uint *)(param_1 + param_4 * 0x10 + 4);
    uVar12 = (ulong)uVar13;
    if (-0x8000 < (int)uVar13) {
      if (0x7fff < (int)uVar13) {
        uVar13 = 0x7fff;
      }
      uVar12 = (ulong)uVar13;
      uVar11 = uVar13 << 0x10;
    }
LAB_0034eedc:
    bVar21 = (byte)uVar11;
    bVar28 = (byte)uVar20;
    bVar24 = (byte)(uVar11 >> 8);
    bVar29 = (byte)(uVar20 >> 8);
    bVar25 = (byte)(uVar11 >> 0x10);
    bVar30 = (byte)(uVar20 >> 0x10);
    bVar26 = (byte)(uVar11 >> 0x18);
    bVar31 = (byte)(uVar20 >> 0x18);
    param_2[1] = CONCAT17(bVar26 | bVar31,
                          CONCAT16(bVar25 | bVar30,
                                   CONCAT15(bVar24 | bVar29,
                                            CONCAT14(bVar21 | bVar28,
                                                     CONCAT13(bVar26 | bVar31,
                                                              CONCAT12(bVar25 | bVar30,
                                                                       CONCAT11(bVar24 | bVar29,
                                                                                bVar21 | bVar28)))))
                                  ));
    *param_2 = CONCAT17(bVar26 | bVar31,
                        CONCAT16(bVar25 | bVar30,
                                 CONCAT15(bVar24 | bVar29,
                                          CONCAT14(bVar21 | bVar28,
                                                   CONCAT13(bVar26 | bVar31,
                                                            CONCAT12(bVar25 | bVar30,
                                                                     CONCAT11(bVar24 | bVar29,
                                                                              bVar21 | bVar28)))))))
    ;
    break;
  case 0xcf:
    uVar7 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(param_1 + lVar19));
    iVar8 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(param_1 + param_4 * 0x10 + 4));
    uVar20 = (uint)uVar7 | iVar8 << 0x10;
    uVar12 = (ulong)uVar20;
    *(uint *)param_2 = uVar20;
    *(uint *)((long)param_2 + 4) = uVar20;
    *(uint *)(param_2 + 1) = uVar20;
    *(uint *)((long)param_2 + 0xc) = uVar20;
    break;
  case 0xd7:
    lVar1 = param_1 + param_4 * 0x10;
    uVar5 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(param_1 + lVar19));
    uVar6 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(lVar1 + 4));
    uVar20 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(lVar1 + 8));
    *(uint *)param_2 = CONCAT22(uVar6,uVar5);
    uVar20 = uVar20 & 0xffff | uVar20 << 0x10;
    uVar12 = (ulong)uVar20;
    *(uint *)(param_2 + 1) = CONCAT22(uVar6,uVar5);
    *(uint *)((long)param_2 + 4) = uVar20;
    *(uint *)((long)param_2 + 0xc) = uVar20;
    break;
  case 0xdb:
    iVar8 = *(int *)(param_1 + lVar19);
    uVar22 = 0x80;
    if (-0x80 < iVar8) {
      if (0x7f < iVar8) {
        iVar8 = 0x7f;
      }
      uVar22 = (undefined1)iVar8;
    }
    uVar27 = 0x80;
    iVar8 = *(int *)(param_1 + param_4 * 0x10 + 4);
    if (-0x80 < iVar8) {
      if (0x7f < iVar8) {
        iVar8 = 0x7f;
      }
      uVar27 = (undefined1)iVar8;
    }
    uVar32 = 0x80;
    iVar8 = *(int *)(param_1 + param_4 * 0x10 + 8);
    if (-0x80 < iVar8) {
      if (0x7f < iVar8) {
        iVar8 = 0x7f;
      }
      uVar32 = (undefined1)iVar8;
    }
    uVar17 = 0x80;
    uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 0xc);
    if (-0x80 < (int)uVar20) {
      if (0x7f < (int)uVar20) {
        uVar20 = 0x7f;
      }
      uVar17 = (undefined1)uVar20;
    }
    uVar12 = (ulong)uVar20;
    param_2[1] = CONCAT17(uVar17,CONCAT16(uVar32,CONCAT15(uVar27,CONCAT14(uVar22,CONCAT13(uVar17,
                                                  CONCAT12(uVar32,CONCAT11(uVar27,uVar22)))))));
    *param_2 = CONCAT17(uVar17,CONCAT16(uVar32,CONCAT15(uVar27,CONCAT14(uVar22,CONCAT13(uVar17,
                                                  CONCAT12(uVar32,CONCAT11(uVar27,uVar22)))))));
    break;
  case 0xdc:
    iVar8 = *(int *)(param_1 + lVar19);
    uVar5 = 0x8000;
    if (-0x8000 < iVar8) {
      if (0x7fff < iVar8) {
        iVar8 = 0x7fff;
      }
      uVar5 = (undefined2)iVar8;
    }
    uVar6 = 0x8000;
    iVar8 = *(int *)(param_1 + param_4 * 0x10 + 4);
    if (-0x8000 < iVar8) {
      if (0x7fff < iVar8) {
        iVar8 = 0x7fff;
      }
      uVar6 = (undefined2)iVar8;
    }
    uVar16 = 0x8000;
    iVar8 = *(int *)(param_1 + param_4 * 0x10 + 8);
    if (-0x8000 < iVar8) {
      if (0x7fff < iVar8) {
        iVar8 = 0x7fff;
      }
      uVar16 = (undefined2)iVar8;
    }
    uVar15 = 0x8000;
    uVar20 = *(uint *)(param_1 + param_4 * 0x10 + 0xc);
    if (-0x8000 < (int)uVar20) {
      if (0x7fff < (int)uVar20) {
        uVar20 = 0x7fff;
      }
      uVar15 = (undefined2)uVar20;
    }
    uVar12 = (ulong)uVar20;
    uVar22 = (undefined1)((ushort)uVar6 >> 8);
    uVar32 = (undefined1)((ushort)uVar16 >> 8);
    uVar27 = (undefined1)((ushort)uVar15 >> 8);
    param_2[1] = CONCAT17(uVar27,CONCAT16((char)uVar15,
                                          CONCAT15(uVar32,CONCAT14((char)uVar16,
                                                                   CONCAT13(uVar22,CONCAT12((char)
                                                  uVar6,uVar5))))));
    *param_2 = CONCAT17(uVar27,CONCAT16((char)uVar15,
                                        CONCAT15(uVar32,CONCAT14((char)uVar16,
                                                                 CONCAT13(uVar22,CONCAT12((char)
                                                  uVar6,uVar5))))));
    break;
  case 0xdf:
    lVar1 = param_1 + param_4 * 0x10;
    uVar5 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(param_1 + lVar19));
    uVar6 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(lVar1 + 4));
    uVar7 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(lVar1 + 8));
    iVar8 = stdlibp_neon_hard_f32_to_f16(*(undefined4 *)(lVar1 + 0xc));
    uVar20 = (uint)uVar7 | iVar8 << 0x10;
    uVar12 = (ulong)uVar20;
    *(uint *)((long)param_2 + 4) = uVar20;
    *(uint *)param_2 = CONCAT22(uVar6,uVar5);
    *(uint *)((long)param_2 + 0xc) = uVar20;
    *(uint *)(param_2 + 1) = CONCAT22(uVar6,uVar5);
  }
  return uVar12;
}

