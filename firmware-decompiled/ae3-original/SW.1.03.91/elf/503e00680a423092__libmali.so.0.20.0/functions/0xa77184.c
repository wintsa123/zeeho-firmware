// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00a77184
// address: 0xa77184
// body: available
// range: 0xa77184-0xa78347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00a77184(ulong *param_1,long param_2,ulong *param_3,ulong *param_4)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  size_t sVar12;
  ulong *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  ulong *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  if (param_2 == 0) {
    uVar21 = (long)param_3 - (long)param_1;
    uVar7 = param_1[0xf];
    if (4 < uVar21 - 4) {
      if (uVar21 - 9 < 8) {
        uVar16 = *(ulong *)((long)param_1 + (uVar21 - 8));
        uVar10 = uVar16 + uVar21;
        uVar21 = uVar10 >> (uVar21 & 0x3f) | uVar10 << 0x40 - (uVar21 & 0x3f);
        uVar7 = (uVar7 ^ *param_1 ^ uVar21) * -0x622015f714c7d297;
        uVar21 = (uVar7 ^ uVar21 ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
        return (uVar21 ^ uVar21 >> 0x2f) * -0x622015f714c7d297 ^ uVar16;
      }
      if (uVar21 - 0x11 < 0x10) {
        lVar18 = *(long *)((long)param_1 + (uVar21 - 8));
        uVar17 = *param_1 * -0x4b6d499041670d8d - param_1[1];
        uVar10 = param_1[1] ^ 0xc949d7c7509e6557;
        uVar16 = lVar18 * -0x651e95c4d06fbfb1 ^ uVar7;
        uVar7 = uVar21 + *param_1 * -0x4b6d499041670d8d + uVar7 + (uVar10 >> 0x14 | uVar10 << 0x2c)
                + lVar18 * 0x651e95c4d06fbfb1;
        uVar21 = ((uVar17 >> 0x2b | uVar17 * 0x200000) +
                  *(long *)((long)param_1 + (uVar21 - 0x10)) * -0x3c5a37a36834ced9 +
                  (uVar16 >> 0x1e | uVar16 << 0x22) ^ uVar7) * -0x622015f714c7d297;
        uVar21 = (uVar21 ^ uVar7 ^ uVar21 >> 0x2f) * -0x622015f714c7d297;
        return (uVar21 ^ uVar21 >> 0x2f) * -0x622015f714c7d297;
      }
      if (0x20 < uVar21) {
        lVar18 = *(long *)((long)param_1 + (uVar21 - 0x10));
        lVar20 = *(long *)((long)param_1 + (uVar21 - 8));
        uVar10 = param_1[2] + *(long *)((long)param_1 + (uVar21 - 0x20));
        uVar9 = *param_1 + (lVar18 + uVar21) * -0x3c5a37a36834ced9;
        uVar16 = uVar10 + lVar20;
        uVar17 = uVar9 + param_1[1];
        uVar6 = uVar9 + param_1[3];
        uVar21 = uVar10 + *(long *)((long)param_1 + (uVar21 - 0x18));
        uVar1 = uVar21 + lVar18;
        uVar19 = uVar17 + param_1[2];
        lVar18 = (uVar6 >> 0x34 | uVar6 * 0x1000) + (uVar17 >> 7 | uVar17 << 0x39) +
                 (uVar9 >> 0x25 | uVar9 * 0x8000000) + (uVar19 >> 0x1f | uVar19 << 0x21);
        uVar21 = ((uVar10 >> 0x25 | uVar10 * 0x8000000) + param_1[3] +
                  (uVar16 >> 0x34 | uVar16 * 0x1000) + (uVar21 >> 7 | uVar21 << 0x39) +
                  (uVar1 >> 0x1f | uVar1 << 0x21) + uVar19) * -0x651e95c4d06fbfb1 +
                 (uVar1 + lVar20 + lVar18) * -0x3c5a37a36834ced9;
        uVar21 = ((uVar21 ^ uVar21 >> 0x2f) * -0x3c5a37a36834ced9 ^ uVar7) + lVar18;
        return (uVar21 ^ uVar21 >> 0x2f) * -0x651e95c4d06fbfb1;
      }
      if (uVar21 == 0) {
        return uVar7 ^ 0x9ae16a3b2f90404f;
      }
      uVar7 = (ulong)CONCAT11(*(undefined1 *)((long)param_1 + (uVar21 >> 1)),(char)*param_1) *
              -0x651e95c4d06fbfb1 ^
              (ulong)((int)uVar21 + (uint)*(byte *)((long)param_1 + (uVar21 - 1)) * 4) *
              -0x36b62838af619aa9 ^ uVar7;
      return (uVar7 ^ uVar7 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
    uVar7 = *(uint *)((long)param_1 + (uVar21 - 4)) ^ uVar7;
    uVar21 = uVar21 + (ulong)(uint)*param_1 * 8;
    goto LAB_00a7724c;
  }
  if ((param_3 == param_4) || (param_3 == param_1)) {
    uVar21 = (long)param_3 - (long)param_1;
  }
  else {
    uVar21 = (long)param_3 - (long)param_1;
    uVar7 = (long)param_4 - (long)param_1;
    if (uVar21 * 2 == uVar7) {
      puVar22 = (ulong *)((long)param_1 + 1);
      uVar7 = (long)param_3 + (1 - (long)puVar22);
      if ((param_3 < param_1 + 2 && param_1 < param_3 + 2) || (uVar7 < 0x14)) {
        uVar7 = 0;
        do {
          uVar2 = *(undefined1 *)((long)param_1 + uVar7);
          *(undefined1 *)((long)param_1 + uVar7) = *(undefined1 *)((long)param_3 + uVar7);
          *(undefined1 *)((long)param_3 + uVar7) = uVar2;
          uVar7 = uVar7 + 1;
        } while (uVar7 != uVar21);
      }
      else {
        uVar10 = -(long)param_1 & 0xfU;
        if (uVar7 < (-(long)param_1 & 0xfU)) {
          uVar10 = uVar7;
        }
        if (uVar10 == 0) {
          puVar11 = param_1;
          puVar13 = param_3;
        }
        else {
          uVar16 = *param_1;
          *(char *)param_1 = (char)*param_3;
          *(char *)param_3 = (char)uVar16;
          puVar11 = puVar22;
          puVar13 = (ulong *)((long)param_3 + 1);
          if (uVar10 != 1) {
            uVar2 = *(undefined1 *)((long)param_1 + 1);
            *(undefined1 *)((long)param_1 + 1) = *(undefined1 *)((long)param_3 + 1);
            *(undefined1 *)((long)param_3 + 1) = uVar2;
            puVar11 = (ulong *)((long)param_1 + 2);
            puVar13 = (ulong *)((long)param_3 + 2);
            if (uVar10 != 2) {
              uVar2 = *(undefined1 *)((long)param_1 + 2);
              *(undefined1 *)((long)param_1 + 2) = *(undefined1 *)((long)param_3 + 2);
              *(undefined1 *)((long)param_3 + 2) = uVar2;
              puVar11 = (ulong *)((long)param_1 + 3);
              puVar13 = (ulong *)((long)param_3 + 3);
              if (uVar10 != 3) {
                uVar2 = *(undefined1 *)((long)param_1 + 3);
                *(undefined1 *)((long)param_1 + 3) = *(undefined1 *)((long)param_3 + 3);
                *(undefined1 *)((long)param_3 + 3) = uVar2;
                puVar11 = (ulong *)((long)param_1 + 4);
                puVar13 = (ulong *)((long)param_3 + 4);
                if (uVar10 != 4) {
                  uVar2 = *(undefined1 *)((long)param_1 + 4);
                  *(undefined1 *)((long)param_1 + 4) = *(undefined1 *)((long)param_3 + 4);
                  *(undefined1 *)((long)param_3 + 4) = uVar2;
                  puVar11 = (ulong *)((long)param_1 + 5);
                  puVar13 = (ulong *)((long)param_3 + 5);
                  if (uVar10 != 5) {
                    uVar2 = *(undefined1 *)((long)param_1 + 5);
                    *(undefined1 *)((long)param_1 + 5) = *(undefined1 *)((long)param_3 + 5);
                    *(undefined1 *)((long)param_3 + 5) = uVar2;
                    puVar11 = (ulong *)((long)param_1 + 6);
                    puVar13 = (ulong *)((long)param_3 + 6);
                    if (uVar10 != 6) {
                      uVar2 = *(undefined1 *)((long)param_1 + 6);
                      *(undefined1 *)((long)param_1 + 6) = *(undefined1 *)((long)param_3 + 6);
                      *(undefined1 *)((long)param_3 + 6) = uVar2;
                      puVar11 = (ulong *)((long)param_1 + 7);
                      puVar13 = (ulong *)((long)param_3 + 7);
                      if (uVar10 != 7) {
                        uVar2 = *(undefined1 *)((long)param_1 + 7);
                        *(undefined1 *)((long)param_1 + 7) = *(undefined1 *)((long)param_3 + 7);
                        *(undefined1 *)((long)param_3 + 7) = uVar2;
                        puVar11 = param_1 + 1;
                        puVar13 = param_3 + 1;
                        if (uVar10 != 8) {
                          uVar16 = param_1[1];
                          *(char *)(param_1 + 1) = (char)param_3[1];
                          *(char *)(param_3 + 1) = (char)uVar16;
                          puVar11 = (ulong *)((long)param_1 + 9);
                          puVar13 = (ulong *)((long)param_3 + 9);
                          if (uVar10 != 9) {
                            uVar2 = *(undefined1 *)((long)param_1 + 9);
                            *(undefined1 *)((long)param_1 + 9) = *(undefined1 *)((long)param_3 + 9);
                            *(undefined1 *)((long)param_3 + 9) = uVar2;
                            puVar11 = (ulong *)((long)param_1 + 10);
                            puVar13 = (ulong *)((long)param_3 + 10);
                            if (uVar10 != 10) {
                              uVar2 = *(undefined1 *)((long)param_1 + 10);
                              *(undefined1 *)((long)param_1 + 10) =
                                   *(undefined1 *)((long)param_3 + 10);
                              *(undefined1 *)((long)param_3 + 10) = uVar2;
                              puVar11 = (ulong *)((long)param_1 + 0xb);
                              puVar13 = (ulong *)((long)param_3 + 0xb);
                              if (uVar10 != 0xb) {
                                uVar2 = *(undefined1 *)((long)param_1 + 0xb);
                                *(undefined1 *)((long)param_1 + 0xb) =
                                     *(undefined1 *)((long)param_3 + 0xb);
                                *(undefined1 *)((long)param_3 + 0xb) = uVar2;
                                puVar11 = (ulong *)((long)param_1 + 0xc);
                                puVar13 = (ulong *)((long)param_3 + 0xc);
                                if (uVar10 != 0xc) {
                                  uVar2 = *(undefined1 *)((long)param_1 + 0xc);
                                  *(undefined1 *)((long)param_1 + 0xc) =
                                       *(undefined1 *)((long)param_3 + 0xc);
                                  *(undefined1 *)((long)param_3 + 0xc) = uVar2;
                                  puVar11 = (ulong *)((long)param_1 + 0xd);
                                  puVar13 = (ulong *)((long)param_3 + 0xd);
                                  if (uVar10 != 0xd) {
                                    uVar2 = *(undefined1 *)((long)param_1 + 0xd);
                                    *(undefined1 *)((long)param_1 + 0xd) =
                                         *(undefined1 *)((long)param_3 + 0xd);
                                    *(undefined1 *)((long)param_3 + 0xd) = uVar2;
                                    puVar11 = (ulong *)((long)param_1 + 0xe);
                                    puVar13 = (ulong *)((long)param_3 + 0xe);
                                    if (uVar10 == 0xf) {
                                      uVar2 = *(undefined1 *)((long)param_1 + 0xe);
                                      *(undefined1 *)((long)param_1 + 0xe) =
                                           *(undefined1 *)((long)param_3 + 0xe);
                                      *(undefined1 *)((long)param_3 + 0xe) = uVar2;
                                      puVar11 = (ulong *)((long)param_1 + 0xf);
                                      puVar13 = (ulong *)((long)param_3 + 0xf);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar16 = ((uVar7 - uVar10) - 0x10 >> 4) + 1;
        if (0xe < (long)param_3 + (-uVar10 - (long)puVar22)) {
          lVar18 = 0;
          uVar17 = 0;
          do {
            puVar3 = (undefined8 *)((long)param_3 + lVar18 + uVar10);
            uVar25 = *puVar3;
            uVar17 = uVar17 + 1;
            puVar4 = (undefined8 *)((long)param_1 + lVar18 + uVar10);
            uVar24 = puVar4[1];
            uVar23 = *puVar4;
            puVar4 = (undefined8 *)((long)param_1 + lVar18 + uVar10);
            puVar4[1] = puVar3[1];
            *puVar4 = uVar25;
            puVar3 = (undefined8 *)((long)param_3 + lVar18 + uVar10);
            puVar3[1] = uVar24;
            *puVar3 = uVar23;
            lVar18 = lVar18 + 0x10;
          } while (uVar17 < uVar16);
          puVar11 = puVar11 + uVar16 * 2;
          puVar13 = puVar13 + uVar16 * 2;
          if (uVar7 - uVar10 == uVar16 * 0x10) goto LAB_00a771b4;
        }
        uVar7 = *puVar11;
        *(char *)puVar11 = (char)*puVar13;
        *(char *)puVar13 = (char)uVar7;
        if (param_3 != (ulong *)((long)puVar11 + 1)) {
          uVar2 = *(undefined1 *)((long)puVar11 + 1);
          *(undefined1 *)((long)puVar11 + 1) = *(undefined1 *)((long)puVar13 + 1);
          *(undefined1 *)((long)puVar13 + 1) = uVar2;
          if (param_3 != (ulong *)((long)puVar11 + 2)) {
            uVar2 = *(undefined1 *)((long)puVar11 + 2);
            *(undefined1 *)((long)puVar11 + 2) = *(undefined1 *)((long)puVar13 + 2);
            *(undefined1 *)((long)puVar13 + 2) = uVar2;
            if (param_3 != (ulong *)((long)puVar11 + 3)) {
              uVar2 = *(undefined1 *)((long)puVar11 + 3);
              *(undefined1 *)((long)puVar11 + 3) = *(undefined1 *)((long)puVar13 + 3);
              *(undefined1 *)((long)puVar13 + 3) = uVar2;
              if (param_3 != (ulong *)((long)puVar11 + 4)) {
                uVar2 = *(undefined1 *)((long)puVar11 + 4);
                *(undefined1 *)((long)puVar11 + 4) = *(undefined1 *)((long)puVar13 + 4);
                *(undefined1 *)((long)puVar13 + 4) = uVar2;
                if (param_3 != (ulong *)((long)puVar11 + 5)) {
                  uVar2 = *(undefined1 *)((long)puVar11 + 5);
                  *(undefined1 *)((long)puVar11 + 5) = *(undefined1 *)((long)puVar13 + 5);
                  *(undefined1 *)((long)puVar13 + 5) = uVar2;
                  if (param_3 != (ulong *)((long)puVar11 + 6)) {
                    uVar2 = *(undefined1 *)((long)puVar11 + 6);
                    *(undefined1 *)((long)puVar11 + 6) = *(undefined1 *)((long)puVar13 + 6);
                    *(undefined1 *)((long)puVar13 + 6) = uVar2;
                    if (param_3 != (ulong *)((long)puVar11 + 7)) {
                      uVar2 = *(undefined1 *)((long)puVar11 + 7);
                      *(undefined1 *)((long)puVar11 + 7) = *(undefined1 *)((long)puVar13 + 7);
                      *(undefined1 *)((long)puVar13 + 7) = uVar2;
                      if (param_3 != puVar11 + 1) {
                        uVar7 = puVar11[1];
                        *(char *)(puVar11 + 1) = (char)puVar13[1];
                        *(char *)(puVar13 + 1) = (char)uVar7;
                        if (param_3 != (ulong *)((long)puVar11 + 9)) {
                          uVar2 = *(undefined1 *)((long)puVar11 + 9);
                          *(undefined1 *)((long)puVar11 + 9) = *(undefined1 *)((long)puVar13 + 9);
                          *(undefined1 *)((long)puVar13 + 9) = uVar2;
                          if (param_3 != (ulong *)((long)puVar11 + 10)) {
                            uVar2 = *(undefined1 *)((long)puVar11 + 10);
                            *(undefined1 *)((long)puVar11 + 10) =
                                 *(undefined1 *)((long)puVar13 + 10);
                            *(undefined1 *)((long)puVar13 + 10) = uVar2;
                            if (param_3 != (ulong *)((long)puVar11 + 0xb)) {
                              uVar2 = *(undefined1 *)((long)puVar11 + 0xb);
                              *(undefined1 *)((long)puVar11 + 0xb) =
                                   *(undefined1 *)((long)puVar13 + 0xb);
                              *(undefined1 *)((long)puVar13 + 0xb) = uVar2;
                              if (param_3 != (ulong *)((long)puVar11 + 0xc)) {
                                uVar2 = *(undefined1 *)((long)puVar11 + 0xc);
                                *(undefined1 *)((long)puVar11 + 0xc) =
                                     *(undefined1 *)((long)puVar13 + 0xc);
                                *(undefined1 *)((long)puVar13 + 0xc) = uVar2;
                                if (param_3 != (ulong *)((long)puVar11 + 0xd)) {
                                  uVar2 = *(undefined1 *)((long)puVar11 + 0xd);
                                  *(undefined1 *)((long)puVar11 + 0xd) =
                                       *(undefined1 *)((long)puVar13 + 0xd);
                                  *(undefined1 *)((long)puVar13 + 0xd) = uVar2;
                                  if (param_3 != (ulong *)((long)puVar11 + 0xe)) {
                                    uVar2 = *(undefined1 *)((long)puVar11 + 0xe);
                                    *(undefined1 *)((long)puVar11 + 0xe) =
                                         *(undefined1 *)((long)puVar13 + 0xe);
                                    *(undefined1 *)((long)puVar13 + 0xe) = uVar2;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar17 = uVar7 - uVar21;
      uVar10 = uVar21;
      uVar16 = uVar21;
      uVar6 = uVar7;
      puVar22 = param_1;
      if ((long)uVar17 <= (long)uVar21) goto LAB_00a7774c;
      while (uVar10 != 1) {
        puVar11 = (ulong *)((long)puVar22 + uVar10);
        if (0 < (long)uVar17) {
          if (((long)(uVar10 + 0x10) < 1 || puVar22 + 2 <= puVar11) && (0x13 < uVar17)) {
            uVar16 = uVar17;
            if ((-(long)puVar22 & 0xfU) < uVar17) {
              uVar16 = -(long)puVar22 & 0xfU;
            }
            if (uVar16 == 0) {
              uVar6 = 0;
              puVar13 = puVar22;
            }
            else {
              uVar6 = *puVar22;
              puVar13 = (ulong *)((long)puVar22 + 1);
              *(char *)puVar22 = (char)*puVar11;
              puVar5 = (ulong *)((long)puVar11 + 1);
              *(char *)puVar11 = (char)uVar6;
              if (uVar16 != 1) {
                uVar2 = *(undefined1 *)((long)puVar22 + 1);
                *(undefined1 *)((long)puVar22 + 1) = *(undefined1 *)((long)puVar11 + 1);
                puVar13 = (ulong *)((long)puVar22 + 2);
                *(undefined1 *)((long)puVar11 + 1) = uVar2;
                puVar5 = (ulong *)((long)puVar11 + 2);
                if (uVar16 != 2) {
                  uVar2 = *(undefined1 *)((long)puVar22 + 2);
                  *(undefined1 *)((long)puVar22 + 2) = *(undefined1 *)((long)puVar11 + 2);
                  puVar13 = (ulong *)((long)puVar22 + 3);
                  *(undefined1 *)((long)puVar11 + 2) = uVar2;
                  puVar5 = (ulong *)((long)puVar11 + 3);
                  if (uVar16 != 3) {
                    uVar2 = *(undefined1 *)((long)puVar22 + 3);
                    *(undefined1 *)((long)puVar22 + 3) = *(undefined1 *)((long)puVar11 + 3);
                    *(undefined1 *)((long)puVar11 + 3) = uVar2;
                    if (uVar16 == 4) {
                      uVar6 = 4;
                      puVar11 = (ulong *)((long)puVar11 + 4);
                      puVar13 = (ulong *)((long)puVar22 + 4);
                      goto LAB_00a77520;
                    }
                    uVar2 = *(undefined1 *)((long)puVar22 + 4);
                    *(undefined1 *)((long)puVar22 + 4) = *(undefined1 *)((long)puVar11 + 4);
                    puVar13 = (ulong *)((long)puVar22 + 5);
                    *(undefined1 *)((long)puVar11 + 4) = uVar2;
                    puVar5 = (ulong *)((long)puVar11 + 5);
                    if (uVar16 != 5) {
                      uVar2 = *(undefined1 *)((long)puVar22 + 5);
                      *(undefined1 *)((long)puVar22 + 5) = *(undefined1 *)((long)puVar11 + 5);
                      puVar13 = (ulong *)((long)puVar22 + 6);
                      *(undefined1 *)((long)puVar11 + 5) = uVar2;
                      puVar5 = (ulong *)((long)puVar11 + 6);
                      if (uVar16 != 6) {
                        uVar2 = *(undefined1 *)((long)puVar22 + 6);
                        *(undefined1 *)((long)puVar22 + 6) = *(undefined1 *)((long)puVar11 + 6);
                        puVar13 = (ulong *)((long)puVar22 + 7);
                        *(undefined1 *)((long)puVar11 + 6) = uVar2;
                        puVar5 = (ulong *)((long)puVar11 + 7);
                        if (uVar16 != 7) {
                          uVar2 = *(undefined1 *)((long)puVar22 + 7);
                          *(undefined1 *)((long)puVar22 + 7) = *(undefined1 *)((long)puVar11 + 7);
                          puVar13 = puVar22 + 1;
                          *(undefined1 *)((long)puVar11 + 7) = uVar2;
                          puVar5 = puVar11 + 1;
                          if (uVar16 != 8) {
                            uVar6 = puVar22[1];
                            *(char *)(puVar22 + 1) = (char)puVar11[1];
                            puVar13 = (ulong *)((long)puVar22 + 9);
                            *(char *)(puVar11 + 1) = (char)uVar6;
                            puVar5 = (ulong *)((long)puVar11 + 9);
                            if (uVar16 != 9) {
                              uVar2 = *(undefined1 *)((long)puVar22 + 9);
                              *(undefined1 *)((long)puVar22 + 9) =
                                   *(undefined1 *)((long)puVar11 + 9);
                              puVar13 = (ulong *)((long)puVar22 + 10);
                              *(undefined1 *)((long)puVar11 + 9) = uVar2;
                              puVar5 = (ulong *)((long)puVar11 + 10);
                              if (uVar16 != 10) {
                                uVar2 = *(undefined1 *)((long)puVar22 + 10);
                                *(undefined1 *)((long)puVar22 + 10) =
                                     *(undefined1 *)((long)puVar11 + 10);
                                puVar13 = (ulong *)((long)puVar22 + 0xb);
                                *(undefined1 *)((long)puVar11 + 10) = uVar2;
                                puVar5 = (ulong *)((long)puVar11 + 0xb);
                                if (uVar16 != 0xb) {
                                  uVar2 = *(undefined1 *)((long)puVar22 + 0xb);
                                  *(undefined1 *)((long)puVar22 + 0xb) =
                                       *(undefined1 *)((long)puVar11 + 0xb);
                                  puVar13 = (ulong *)((long)puVar22 + 0xc);
                                  *(undefined1 *)((long)puVar11 + 0xb) = uVar2;
                                  puVar5 = (ulong *)((long)puVar11 + 0xc);
                                  if (uVar16 != 0xc) {
                                    uVar2 = *(undefined1 *)((long)puVar22 + 0xc);
                                    *(undefined1 *)((long)puVar22 + 0xc) =
                                         *(undefined1 *)((long)puVar11 + 0xc);
                                    puVar13 = (ulong *)((long)puVar22 + 0xd);
                                    *(undefined1 *)((long)puVar11 + 0xc) = uVar2;
                                    puVar5 = (ulong *)((long)puVar11 + 0xd);
                                    if (uVar16 != 0xd) {
                                      uVar2 = *(undefined1 *)((long)puVar22 + 0xd);
                                      *(undefined1 *)((long)puVar22 + 0xd) =
                                           *(undefined1 *)((long)puVar11 + 0xd);
                                      *(undefined1 *)((long)puVar11 + 0xd) = uVar2;
                                      if (uVar16 == 0xf) {
                                        uVar2 = *(undefined1 *)((long)puVar22 + 0xe);
                                        *(undefined1 *)((long)puVar22 + 0xe) =
                                             *(undefined1 *)((long)puVar11 + 0xe);
                                        *(undefined1 *)((long)puVar11 + 0xe) = uVar2;
                                        uVar6 = 0xf;
                                        puVar11 = (ulong *)((long)puVar11 + 0xf);
                                        puVar13 = (ulong *)((long)puVar22 + 0xf);
                                      }
                                      else {
                                        uVar6 = 0xe;
                                        puVar11 = (ulong *)((long)puVar11 + 0xe);
                                        puVar13 = (ulong *)((long)puVar22 + 0xe);
                                      }
                                      goto LAB_00a77520;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar6 = uVar16;
              puVar11 = puVar5;
            }
LAB_00a77520:
            uVar1 = ((uVar17 - uVar16) - 0x10 >> 4) + 1;
            if (0xe < (uVar17 - 1) - uVar16) {
              lVar18 = 0;
              uVar19 = 0;
              do {
                puVar3 = (undefined8 *)((long)puVar22 + lVar18 + uVar10 + uVar16);
                uVar25 = *puVar3;
                uVar19 = uVar19 + 1;
                puVar4 = (undefined8 *)((long)puVar22 + lVar18 + uVar16);
                uVar24 = puVar4[1];
                uVar23 = *puVar4;
                puVar4 = (undefined8 *)((long)puVar22 + lVar18 + uVar16);
                puVar4[1] = puVar3[1];
                *puVar4 = uVar25;
                puVar3 = (undefined8 *)((long)puVar22 + lVar18 + uVar10 + uVar16);
                puVar3[1] = uVar24;
                *puVar3 = uVar23;
                lVar18 = lVar18 + 0x10;
              } while (uVar19 < uVar1);
              puVar13 = puVar13 + uVar1 * 2;
              puVar11 = puVar11 + uVar1 * 2;
              uVar6 = uVar6 + uVar1 * 0x10;
              if (uVar17 - uVar16 == uVar1 * 0x10) goto LAB_00a77724;
            }
            uVar16 = *puVar13;
            *(char *)puVar13 = (char)*puVar11;
            *(char *)puVar11 = (char)uVar16;
            if ((long)(uVar6 + 1) < (long)uVar17) {
              uVar2 = *(undefined1 *)((long)puVar13 + 1);
              *(undefined1 *)((long)puVar13 + 1) = *(undefined1 *)((long)puVar11 + 1);
              *(undefined1 *)((long)puVar11 + 1) = uVar2;
              if ((long)(uVar6 + 2) < (long)uVar17) {
                uVar2 = *(undefined1 *)((long)puVar13 + 2);
                *(undefined1 *)((long)puVar13 + 2) = *(undefined1 *)((long)puVar11 + 2);
                *(undefined1 *)((long)puVar11 + 2) = uVar2;
                if ((long)(uVar6 + 3) < (long)uVar17) {
                  uVar2 = *(undefined1 *)((long)puVar13 + 3);
                  *(undefined1 *)((long)puVar13 + 3) = *(undefined1 *)((long)puVar11 + 3);
                  *(undefined1 *)((long)puVar11 + 3) = uVar2;
                  if ((long)(uVar6 + 4) < (long)uVar17) {
                    uVar2 = *(undefined1 *)((long)puVar13 + 4);
                    *(undefined1 *)((long)puVar13 + 4) = *(undefined1 *)((long)puVar11 + 4);
                    *(undefined1 *)((long)puVar11 + 4) = uVar2;
                    if ((long)(uVar6 + 5) < (long)uVar17) {
                      uVar2 = *(undefined1 *)((long)puVar13 + 5);
                      *(undefined1 *)((long)puVar13 + 5) = *(undefined1 *)((long)puVar11 + 5);
                      *(undefined1 *)((long)puVar11 + 5) = uVar2;
                      if ((long)(uVar6 + 6) < (long)uVar17) {
                        uVar2 = *(undefined1 *)((long)puVar13 + 6);
                        *(undefined1 *)((long)puVar13 + 6) = *(undefined1 *)((long)puVar11 + 6);
                        *(undefined1 *)((long)puVar11 + 6) = uVar2;
                        if ((long)(uVar6 + 7) < (long)uVar17) {
                          uVar2 = *(undefined1 *)((long)puVar13 + 7);
                          *(undefined1 *)((long)puVar13 + 7) = *(undefined1 *)((long)puVar11 + 7);
                          *(undefined1 *)((long)puVar11 + 7) = uVar2;
                          if ((long)(uVar6 + 8) < (long)uVar17) {
                            uVar16 = puVar13[1];
                            *(char *)(puVar13 + 1) = (char)puVar11[1];
                            *(char *)(puVar11 + 1) = (char)uVar16;
                            if ((long)(uVar6 + 9) < (long)uVar17) {
                              uVar2 = *(undefined1 *)((long)puVar13 + 9);
                              *(undefined1 *)((long)puVar13 + 9) =
                                   *(undefined1 *)((long)puVar11 + 9);
                              *(undefined1 *)((long)puVar11 + 9) = uVar2;
                              if ((long)(uVar6 + 10) < (long)uVar17) {
                                uVar2 = *(undefined1 *)((long)puVar13 + 10);
                                *(undefined1 *)((long)puVar13 + 10) =
                                     *(undefined1 *)((long)puVar11 + 10);
                                *(undefined1 *)((long)puVar11 + 10) = uVar2;
                                if ((long)(uVar6 + 0xb) < (long)uVar17) {
                                  uVar2 = *(undefined1 *)((long)puVar13 + 0xb);
                                  *(undefined1 *)((long)puVar13 + 0xb) =
                                       *(undefined1 *)((long)puVar11 + 0xb);
                                  *(undefined1 *)((long)puVar11 + 0xb) = uVar2;
                                  if ((long)(uVar6 + 0xc) < (long)uVar17) {
                                    uVar2 = *(undefined1 *)((long)puVar13 + 0xc);
                                    *(undefined1 *)((long)puVar13 + 0xc) =
                                         *(undefined1 *)((long)puVar11 + 0xc);
                                    *(undefined1 *)((long)puVar11 + 0xc) = uVar2;
                                    if ((long)(uVar6 + 0xd) < (long)uVar17) {
                                      uVar2 = *(undefined1 *)((long)puVar13 + 0xd);
                                      *(undefined1 *)((long)puVar13 + 0xd) =
                                           *(undefined1 *)((long)puVar11 + 0xd);
                                      *(undefined1 *)((long)puVar11 + 0xd) = uVar2;
                                      if ((long)(uVar6 + 0xe) < (long)uVar17) {
                                        uVar2 = *(undefined1 *)((long)puVar13 + 0xe);
                                        *(undefined1 *)((long)puVar13 + 0xe) =
                                             *(undefined1 *)((long)puVar11 + 0xe);
                                        *(undefined1 *)((long)puVar11 + 0xe) = uVar2;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            uVar16 = 0;
            do {
              uVar2 = *(undefined1 *)((long)puVar22 + uVar16);
              *(undefined1 *)((long)puVar22 + uVar16) = *(undefined1 *)((long)puVar11 + uVar16);
              *(undefined1 *)((long)puVar11 + uVar16) = uVar2;
              uVar16 = uVar16 + 1;
            } while (uVar16 != uVar17);
          }
LAB_00a77724:
          puVar22 = (ulong *)((long)puVar22 + uVar17);
        }
        lVar18 = 0;
        if (uVar10 != 0) {
          lVar18 = (long)uVar7 / (long)uVar10;
        }
        lVar18 = uVar7 - lVar18 * uVar10;
        if (lVar18 == 0) goto LAB_00a771b4;
        uVar16 = uVar10 - lVar18;
        uVar7 = uVar10;
        while( true ) {
          uVar17 = uVar7 - uVar16;
          uVar10 = uVar16;
          uVar6 = uVar7;
          if ((long)uVar16 < (long)uVar17) break;
LAB_00a7774c:
          uVar7 = uVar17;
          if (uVar7 == 1) {
            sVar12 = uVar6 - 1;
            uVar2 = *(undefined1 *)((long)puVar22 + sVar12);
            if (sVar12 != 0) {
              memmove((void *)((long)puVar22 + 1),puVar22,sVar12);
            }
            *(undefined1 *)puVar22 = uVar2;
            goto LAB_00a771b4;
          }
          puVar14 = (undefined1 *)((long)puVar22 + uVar6);
          puVar11 = (ulong *)(puVar14 + -uVar7);
          if ((long)uVar16 < 1) {
            puVar22 = puVar11;
          }
          else {
            lVar18 = uVar6 - 0x10;
            lVar20 = lVar18 - uVar7;
            if ((lVar20 < (long)uVar6 && lVar18 < (long)(uVar6 - uVar7)) || (uVar16 < 0x14)) {
              puVar22 = (ulong *)((long)puVar11 - uVar16);
              do {
                puVar11 = (ulong *)((long)puVar11 + -1);
                uVar2 = *(undefined1 *)puVar11;
                puVar14 = puVar14 + -1;
                *(undefined1 *)puVar11 = *puVar14;
                *puVar14 = uVar2;
              } while (puVar11 != puVar22);
            }
            else {
              uVar17 = (long)puVar22 + lVar20 & 0xf;
              uVar10 = uVar16;
              if (uVar17 < uVar16) {
                uVar10 = uVar17;
              }
              if (uVar10 == 0) {
                uVar17 = 0;
                puVar13 = puVar11;
              }
              else {
                uVar2 = *(undefined1 *)((long)puVar11 + -1);
                *(undefined1 *)((long)puVar11 + -1) = puVar14[-1];
                puVar13 = (ulong *)((long)puVar11 + -1);
                puVar14[-1] = uVar2;
                puVar15 = puVar14 + -1;
                if (uVar10 != 1) {
                  uVar2 = *(undefined1 *)((long)puVar11 + -2);
                  *(undefined1 *)((long)puVar11 + -2) = puVar14[-2];
                  puVar13 = (ulong *)((long)puVar11 + -2);
                  puVar14[-2] = uVar2;
                  puVar15 = puVar14 + -2;
                  if (uVar10 != 2) {
                    uVar2 = *(undefined1 *)((long)puVar11 + -3);
                    *(undefined1 *)((long)puVar11 + -3) = puVar14[-3];
                    puVar13 = (ulong *)((long)puVar11 + -3);
                    puVar14[-3] = uVar2;
                    puVar15 = puVar14 + -3;
                    if (uVar10 != 3) {
                      uVar2 = *(undefined1 *)((long)puVar11 + -4);
                      *(undefined1 *)((long)puVar11 + -4) = puVar14[-4];
                      puVar14[-4] = uVar2;
                      if (uVar10 == 4) {
                        uVar17 = 4;
                        puVar14 = puVar14 + -4;
                        puVar13 = (ulong *)((long)puVar11 + -4);
                        goto LAB_00a77980;
                      }
                      uVar2 = *(undefined1 *)((long)puVar11 + -5);
                      *(undefined1 *)((long)puVar11 + -5) = puVar14[-5];
                      puVar13 = (ulong *)((long)puVar11 + -5);
                      puVar14[-5] = uVar2;
                      puVar15 = puVar14 + -5;
                      if (uVar10 != 5) {
                        uVar2 = *(undefined1 *)((long)puVar11 + -6);
                        *(undefined1 *)((long)puVar11 + -6) = puVar14[-6];
                        puVar13 = (ulong *)((long)puVar11 + -6);
                        puVar14[-6] = uVar2;
                        puVar15 = puVar14 + -6;
                        if (uVar10 != 6) {
                          uVar2 = *(undefined1 *)((long)puVar11 + -7);
                          *(undefined1 *)((long)puVar11 + -7) = puVar14[-7];
                          puVar13 = (ulong *)((long)puVar11 + -7);
                          puVar14[-7] = uVar2;
                          puVar15 = puVar14 + -7;
                          if (uVar10 != 7) {
                            uVar17 = puVar11[-1];
                            *(undefined1 *)(puVar11 + -1) = puVar14[-8];
                            puVar13 = puVar11 + -1;
                            puVar14[-8] = (char)uVar17;
                            puVar15 = puVar14 + -8;
                            if (uVar10 != 8) {
                              uVar2 = *(undefined1 *)((long)puVar11 + -9);
                              *(undefined1 *)((long)puVar11 + -9) = puVar14[-9];
                              puVar13 = (ulong *)((long)puVar11 + -9);
                              puVar14[-9] = uVar2;
                              puVar15 = puVar14 + -9;
                              if (uVar10 != 9) {
                                uVar2 = *(undefined1 *)((long)puVar11 + -10);
                                *(undefined1 *)((long)puVar11 + -10) = puVar14[-10];
                                puVar13 = (ulong *)((long)puVar11 + -10);
                                puVar14[-10] = uVar2;
                                puVar15 = puVar14 + -10;
                                if (uVar10 != 10) {
                                  uVar2 = *(undefined1 *)((long)puVar11 + -0xb);
                                  *(undefined1 *)((long)puVar11 + -0xb) = puVar14[-0xb];
                                  puVar13 = (ulong *)((long)puVar11 + -0xb);
                                  puVar14[-0xb] = uVar2;
                                  puVar15 = puVar14 + -0xb;
                                  if (uVar10 != 0xb) {
                                    uVar2 = *(undefined1 *)((long)puVar11 + -0xc);
                                    *(undefined1 *)((long)puVar11 + -0xc) = puVar14[-0xc];
                                    puVar13 = (ulong *)((long)puVar11 + -0xc);
                                    puVar14[-0xc] = uVar2;
                                    puVar15 = puVar14 + -0xc;
                                    if (uVar10 != 0xc) {
                                      uVar2 = *(undefined1 *)((long)puVar11 + -0xd);
                                      *(undefined1 *)((long)puVar11 + -0xd) = puVar14[-0xd];
                                      puVar13 = (ulong *)((long)puVar11 + -0xd);
                                      puVar14[-0xd] = uVar2;
                                      puVar15 = puVar14 + -0xd;
                                      if (uVar10 != 0xd) {
                                        uVar2 = *(undefined1 *)((long)puVar11 + -0xe);
                                        *(undefined1 *)((long)puVar11 + -0xe) = puVar14[-0xe];
                                        puVar14[-0xe] = uVar2;
                                        if (uVar10 == 0xf) {
                                          uVar2 = *(undefined1 *)((long)puVar11 + -0xf);
                                          *(undefined1 *)((long)puVar11 + -0xf) = puVar14[-0xf];
                                          puVar14[-0xf] = uVar2;
                                          puVar14 = puVar14 + -0xf;
                                          puVar13 = (ulong *)((long)puVar11 + -0xf);
                                          uVar17 = 0xf;
                                        }
                                        else {
                                          puVar14 = puVar14 + -0xe;
                                          puVar13 = (ulong *)((long)puVar11 + -0xe);
                                          uVar17 = 0xe;
                                        }
                                        goto LAB_00a77980;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                puVar14 = puVar15;
                uVar17 = uVar10;
              }
LAB_00a77980:
              uVar1 = ((uVar16 - uVar10) - 0x10 >> 4) + 1;
              if ((uVar16 - 1) - uVar10 < 0xf) {
LAB_00a779f4:
                uVar2 = *(undefined1 *)((long)puVar13 + -1);
                *(undefined1 *)((long)puVar13 + -1) = puVar14[-1];
                puVar14[-1] = uVar2;
                if ((long)(uVar17 + 1) < (long)uVar16) {
                  uVar2 = *(undefined1 *)((long)puVar13 + -2);
                  *(undefined1 *)((long)puVar13 + -2) = puVar14[-2];
                  puVar14[-2] = uVar2;
                  if ((long)(uVar17 + 2) < (long)uVar16) {
                    uVar2 = *(undefined1 *)((long)puVar13 + -3);
                    *(undefined1 *)((long)puVar13 + -3) = puVar14[-3];
                    puVar14[-3] = uVar2;
                    if ((long)(uVar17 + 3) < (long)uVar16) {
                      uVar2 = *(undefined1 *)((long)puVar13 + -4);
                      *(undefined1 *)((long)puVar13 + -4) = puVar14[-4];
                      puVar14[-4] = uVar2;
                      if ((long)(uVar17 + 4) < (long)uVar16) {
                        uVar2 = *(undefined1 *)((long)puVar13 + -5);
                        *(undefined1 *)((long)puVar13 + -5) = puVar14[-5];
                        puVar14[-5] = uVar2;
                        if ((long)(uVar17 + 5) < (long)uVar16) {
                          uVar2 = *(undefined1 *)((long)puVar13 + -6);
                          *(undefined1 *)((long)puVar13 + -6) = puVar14[-6];
                          puVar14[-6] = uVar2;
                          if ((long)(uVar17 + 6) < (long)uVar16) {
                            uVar2 = *(undefined1 *)((long)puVar13 + -7);
                            *(undefined1 *)((long)puVar13 + -7) = puVar14[-7];
                            puVar14[-7] = uVar2;
                            if ((long)(uVar17 + 7) < (long)uVar16) {
                              uVar10 = puVar13[-1];
                              *(undefined1 *)(puVar13 + -1) = puVar14[-8];
                              puVar14[-8] = (char)uVar10;
                              if ((long)(uVar17 + 8) < (long)uVar16) {
                                uVar2 = *(undefined1 *)((long)puVar13 + -9);
                                *(undefined1 *)((long)puVar13 + -9) = puVar14[-9];
                                puVar14[-9] = uVar2;
                                if ((long)(uVar17 + 9) < (long)uVar16) {
                                  uVar2 = *(undefined1 *)((long)puVar13 + -10);
                                  *(undefined1 *)((long)puVar13 + -10) = puVar14[-10];
                                  puVar14[-10] = uVar2;
                                  if ((long)(uVar17 + 10) < (long)uVar16) {
                                    uVar2 = *(undefined1 *)((long)puVar13 + -0xb);
                                    *(undefined1 *)((long)puVar13 + -0xb) = puVar14[-0xb];
                                    puVar14[-0xb] = uVar2;
                                    if ((long)(uVar17 + 0xb) < (long)uVar16) {
                                      uVar2 = *(undefined1 *)((long)puVar13 + -0xc);
                                      *(undefined1 *)((long)puVar13 + -0xc) = puVar14[-0xc];
                                      puVar14[-0xc] = uVar2;
                                      if ((long)(uVar17 + 0xc) < (long)uVar16) {
                                        uVar2 = *(undefined1 *)((long)puVar13 + -0xd);
                                        *(undefined1 *)((long)puVar13 + -0xd) = puVar14[-0xd];
                                        puVar14[-0xd] = uVar2;
                                        if ((long)(uVar17 + 0xd) < (long)uVar16) {
                                          uVar2 = *(undefined1 *)((long)puVar13 + -0xe);
                                          *(undefined1 *)((long)puVar13 + -0xe) = puVar14[-0xe];
                                          puVar14[-0xe] = uVar2;
                                          if ((long)(uVar17 + 0xe) < (long)uVar16) {
                                            uVar2 = *(undefined1 *)((long)puVar13 + -0xf);
                                            *(undefined1 *)((long)puVar13 + -0xf) = puVar14[-0xf];
                                            puVar14[-0xf] = uVar2;
                                            puVar22 = (ulong *)((long)puVar11 - uVar16);
                                            goto LAB_00a77b90;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                lVar8 = 0;
                uVar19 = 0;
                do {
                  puVar3 = (undefined8 *)((long)puVar22 + lVar8 + (lVar18 - uVar10));
                  uVar25 = *puVar3;
                  uVar19 = uVar19 + 1;
                  puVar4 = (undefined8 *)((long)puVar22 + lVar8 + (lVar20 - uVar10));
                  uVar24 = puVar4[1];
                  uVar23 = *puVar4;
                  puVar4 = (undefined8 *)((long)puVar22 + lVar8 + (lVar20 - uVar10));
                  puVar4[1] = puVar3[1];
                  *puVar4 = uVar25;
                  puVar3 = (undefined8 *)((long)puVar22 + lVar8 + (lVar18 - uVar10));
                  puVar3[1] = uVar24;
                  *puVar3 = uVar23;
                  lVar8 = lVar8 + -0x10;
                } while (uVar19 < uVar1);
                puVar13 = puVar13 + uVar1 * -2;
                puVar14 = puVar14 + uVar1 * -0x10;
                uVar17 = uVar17 + uVar1 * 0x10;
                if (uVar16 - uVar10 != uVar1 * 0x10) goto LAB_00a779f4;
              }
              puVar22 = (ulong *)((long)puVar11 - uVar16);
            }
          }
LAB_00a77b90:
          lVar18 = 0;
          if (uVar7 != 0) {
            lVar18 = (long)uVar6 / (long)uVar7;
          }
          uVar16 = uVar6 - lVar18 * uVar7;
          if (uVar16 == 0) goto LAB_00a771b4;
        }
      }
      uVar10 = *puVar22;
      sVar12 = (long)puVar22 + (uVar7 - ((long)puVar22 + 1));
      if (sVar12 != 0) {
        memmove(puVar22,(void *)((long)puVar22 + 1),sVar12);
      }
      *(char *)((long)puVar22 + (uVar7 - 1)) = (char)uVar10;
    }
  }
LAB_00a771b4:
  FUN_00722028(param_1 + 8,param_1);
  uVar7 = (param_1[0xe] ^ param_1[0xc]) * -0x622015f714c7d297;
  uVar10 = (param_1[0xd] ^ param_1[0xb]) * -0x622015f714c7d297;
  uVar7 = (uVar7 ^ param_1[0xe] ^ uVar7 >> 0x2f) * -0x622015f714c7d297;
  uVar10 = (uVar10 ^ param_1[0xd] ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
  uVar7 = param_1[8] + (uVar7 ^ uVar7 >> 0x2f) * -0x622015f714c7d297 +
          (uVar21 + param_2 ^ uVar21 + param_2 >> 0x2f) * -0x4b6d499041670d8d;
  uVar21 = param_1[10] + (param_1[9] ^ param_1[9] >> 0x2f) * -0x4b6d499041670d8d +
           (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
LAB_00a7724c:
  uVar21 = (uVar7 ^ uVar21) * -0x622015f714c7d297;
  uVar21 = (uVar21 ^ uVar7 ^ uVar21 >> 0x2f) * -0x622015f714c7d297;
  return (uVar21 ^ uVar21 >> 0x2f) * -0x622015f714c7d297;
}

