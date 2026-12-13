// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ede16c
// address: 0xede16c
// body: available
// range: 0xede16c-0xedf5f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ede16c(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  undefined1 *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  ulong *puVar31;
  ulong uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined1 uStack0000000000000000;
  ulong local_60 [3];
  undefined8 local_48;
  undefined1 local_40 [2];
  undefined1 auStack_3e [2];
  undefined1 auStack_3c [2];
  undefined1 auStack_3a [2];
  undefined1 auStack_38 [2];
  undefined1 auStack_36 [2];
  undefined1 auStack_34 [2];
  undefined1 auStack_32 [2];
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  if (((DAT_013e4788 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_013e4788), iVar5 != 0)) {
    DAT_013e4780 = DAT_013faef0;
    if (DAT_013faef0 == 0) {
      DAT_013e4780 = 0xff51afd7ed558ccd;
    }
    __cxa_guard_release(&DAT_013e4788);
    if (param_1 != param_2) goto LAB_00ede1ac;
LAB_00edf308:
    puVar9 = (ulong *)local_40;
  }
  else {
    if (param_1 == param_2) goto LAB_00edf308;
LAB_00ede1ac:
    puVar31 = param_1 + 1;
    _local_40 = *param_1;
    if (param_2 != puVar31) {
      puVar31 = param_1 + 2;
      _auStack_38 = param_1[1];
      if (param_2 == puVar31) {
        puVar9 = &local_30;
        goto LAB_00ede51c;
      }
      puVar31 = param_1 + 3;
      local_30 = param_1[2];
      if (param_2 == puVar31) {
        puVar9 = &local_28;
        goto LAB_00ede51c;
      }
      puVar31 = param_1 + 4;
      local_28 = param_1[3];
      if (param_2 == puVar31) {
        puVar9 = &local_20;
        goto LAB_00ede51c;
      }
      puVar31 = param_1 + 5;
      local_20 = param_1[4];
      if (param_2 == puVar31) {
        puVar9 = &local_18;
        goto LAB_00ede51c;
      }
      puVar31 = param_1 + 6;
      local_18 = param_1[5];
      if (param_2 == puVar31) {
        puVar9 = &local_10;
        goto LAB_00ede51c;
      }
      puVar31 = param_1 + 7;
      local_10 = param_1[6];
      if (param_2 == puVar31) {
        puVar9 = &local_8;
        goto LAB_00ede51c;
      }
      puVar31 = param_1 + 8;
      local_8 = param_1[7];
      if (param_2 == puVar31) {
        puVar9 = (ulong *)register0x00000008;
        goto LAB_00ede51c;
      }
LAB_00ede250:
      uVar25 = -0x4b6d499041670d8d;
      uVar23 = DAT_013e4780 ^ 0xb492b66fbe98f273;
      uVar26 = DAT_013e4780 ^ DAT_013e4780 >> 0x2f;
      uVar17 = (uVar26 ^ DAT_013e4780 * -0x4b6d499041670d8d) * -0x622015f714c7d297;
      uVar16 = local_10 + DAT_013e4780 * -0x4b6d499041670d8c;
      uVar11 = (uVar23 * -0x622015f714c7d297 ^ 0xb492b66fbe98f273 ^
               uVar23 * -0x622015f714c7d297 >> 0x2f) * -0x622015f714c7d297;
      uVar23 = uVar23 >> 0x31 | uVar23 << 0xf;
      uVar13 = (uVar17 ^ uVar26 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
      uVar17 = _auStack_38 + DAT_013e4780 + uVar23;
      uVar11 = uVar26 + (uVar11 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
      uVar6 = (uVar13 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
      lVar27 = *param_1 + DAT_013e4780 * -0x6d8ed9027dd26057;
      lVar24 = (uVar11 >> 0x21 | uVar11 * 0x80000000) * -0x4b6d499041670d8d;
      uVar32 = uVar23 + local_18 + (uVar16 >> 0x2a | uVar16 * 0x400000) * -0x4b6d499041670d8d;
      lVar29 = uVar6 + local_20 + lVar24;
      uVar11 = local_30 + _auStack_38 + lVar27;
      uVar6 = uVar6 ^ (uVar17 >> 0x25 | uVar17 * 0x8000000) * -0x4b6d499041670d8d;
      uVar23 = local_18 + local_10 + lVar29;
      uVar16 = local_8 + local_30 + uVar32 + lVar29;
      uVar17 = uVar26 + local_28 + lVar27 + uVar6;
      uVar17 = (uVar11 >> 0x2c | uVar11 * 0x100000) + lVar27 + (uVar17 >> 0x15 | uVar17 << 0x2b);
      uVar16 = (uVar16 >> 0x15 | uVar16 << 0x2b) + (uVar23 >> 0x2c | uVar23 * 0x100000) + lVar29;
      uVar23 = uVar23 + local_8;
      local_60[0] = 0x40;
      puVar9 = &local_30;
      uVar11 = uVar11 + local_28;
      uVar13 = 0x40;
      do {
        if (param_2 == puVar31) {
          uVar26 = 0;
        }
        else {
          _local_40 = *puVar31;
          if (param_2 == puVar31 + 1) {
            puVar15 = (ulong *)auStack_38;
            puVar31 = param_2;
          }
          else {
            _auStack_38 = puVar31[1];
            if (param_2 == puVar31 + 2) {
              puVar15 = puVar9;
              puVar31 = param_2;
            }
            else {
              local_30 = puVar31[2];
              if (param_2 == puVar31 + 3) {
                puVar15 = &local_28;
                puVar31 = param_2;
              }
              else {
                local_28 = puVar31[3];
                if (param_2 == puVar31 + 4) {
                  puVar15 = &local_20;
                  puVar31 = param_2;
                }
                else {
                  local_20 = puVar31[4];
                  if (param_2 == puVar31 + 5) {
                    puVar15 = &local_18;
                    puVar31 = param_2;
                  }
                  else {
                    local_18 = puVar31[5];
                    if (param_2 == puVar31 + 6) {
                      puVar15 = &local_10;
                      puVar31 = param_2;
                    }
                    else {
                      local_10 = puVar31[6];
                      if (param_2 == puVar31 + 7) {
                        puVar15 = &local_8;
                        puVar31 = param_2;
                      }
                      else {
                        puVar15 = puVar31 + 7;
                        puVar31 = puVar31 + 8;
                        local_8 = *puVar15;
                        uVar26 = (long)local_60 + (0x60 - (long)local_40);
                        puVar15 = (ulong *)register0x00000008;
                        if (param_2 != puVar31) goto LAB_00ede434;
                      }
                    }
                  }
                }
              }
            }
          }
          uVar26 = (long)puVar15 - (long)local_40;
          if (puVar15 != (ulong *)&uStack0000000000000000) {
            if (uVar13 + uVar26 * -2 == 0) {
              puVar7 = (undefined1 *)((long)puVar15 + (1 - (long)(local_40 + 1)));
              if ((puVar7 < (undefined1 *)0x10) || (local_40 < puVar15 + 2 && puVar15 < puVar9)) {
                lVar29 = 0;
                do {
                  uVar2 = *(undefined1 *)((long)local_40 + lVar29);
                  *(undefined1 *)((long)local_40 + lVar29) = *(undefined1 *)((long)puVar15 + lVar29)
                  ;
                  *(undefined1 *)((long)puVar15 + lVar29) = uVar2;
                  lVar29 = lVar29 + 1;
                } while (lVar29 != (long)puVar15 - (long)local_40);
              }
              else {
                lVar29 = 0;
                uVar10 = 0;
                uVar21 = ((ulong)((long)puVar15 + (-0xf - (long)(local_40 + 1))) >> 4) + 1;
                puVar18 = (undefined1 *)(uVar21 * 0x10);
                do {
                  uVar35 = *(undefined8 *)((long)puVar15 + lVar29);
                  uVar10 = uVar10 + 1;
                  uVar34 = *(undefined8 *)(auStack_38 + lVar29);
                  uVar33 = *(undefined8 *)((long)local_40 + lVar29);
                  *(undefined8 *)(auStack_38 + lVar29) = ((undefined8 *)((long)puVar15 + lVar29))[1]
                  ;
                  *(undefined8 *)((long)local_40 + lVar29) = uVar35;
                  ((undefined8 *)((long)puVar15 + lVar29))[1] = uVar34;
                  *(undefined8 *)((long)puVar15 + lVar29) = uVar33;
                  lVar29 = lVar29 + 0x10;
                } while (uVar10 < uVar21);
                if (puVar7 != puVar18) {
                  uVar10 = *(ulong *)((long)local_40 + uVar21 * 2 * 8);
                  *(char *)((long)local_40 + uVar21 * 2 * 8) = (char)puVar15[uVar21 * 2];
                  *(char *)(puVar15 + uVar21 * 2) = (char)uVar10;
                  if (puVar15 != (ulong *)(local_40 + (long)(puVar18 + 1))) {
                    uVar2 = local_40[(long)(puVar18 + 1)];
                    local_40[(long)(puVar18 + 1)] =
                         *(undefined1 *)((long)puVar15 + (long)(puVar18 + 1));
                    *(undefined1 *)((long)puVar15 + (long)(puVar18 + 1)) = uVar2;
                    if (puVar15 != (ulong *)(auStack_3e + (long)puVar18)) {
                      uVar2 = auStack_3e[(long)puVar18];
                      auStack_3e[(long)puVar18] =
                           *(undefined1 *)((long)puVar15 + (long)(puVar18 + 2));
                      *(undefined1 *)((long)puVar15 + (long)(puVar18 + 2)) = uVar2;
                      if (puVar15 != (ulong *)(auStack_3e + (long)(puVar18 + 1))) {
                        uVar2 = auStack_3e[(long)(puVar18 + 1)];
                        auStack_3e[(long)(puVar18 + 1)] =
                             *(undefined1 *)((long)puVar15 + (long)(puVar18 + 3));
                        *(undefined1 *)((long)puVar15 + (long)(puVar18 + 3)) = uVar2;
                        if (puVar15 != (ulong *)(auStack_3c + (long)puVar18)) {
                          uVar2 = auStack_3c[(long)puVar18];
                          auStack_3c[(long)puVar18] =
                               *(undefined1 *)((long)puVar15 + (long)(puVar18 + 4));
                          *(undefined1 *)((long)puVar15 + (long)(puVar18 + 4)) = uVar2;
                          if (puVar15 != (ulong *)(auStack_3c + (long)(puVar18 + 1))) {
                            uVar2 = auStack_3c[(long)(puVar18 + 1)];
                            auStack_3c[(long)(puVar18 + 1)] =
                                 *(undefined1 *)((long)puVar15 + (long)(puVar18 + 5));
                            *(undefined1 *)((long)puVar15 + (long)(puVar18 + 5)) = uVar2;
                            if (puVar15 != (ulong *)(auStack_3a + (long)puVar18)) {
                              uVar2 = auStack_3a[(long)puVar18];
                              auStack_3a[(long)puVar18] =
                                   *(undefined1 *)((long)puVar15 + (long)(puVar18 + 6));
                              *(undefined1 *)((long)puVar15 + (long)(puVar18 + 6)) = uVar2;
                              if (puVar15 != (ulong *)(auStack_3a + (long)(puVar18 + 1))) {
                                uVar2 = auStack_3a[(long)(puVar18 + 1)];
                                auStack_3a[(long)(puVar18 + 1)] =
                                     *(undefined1 *)((long)puVar15 + (long)(puVar18 + 7));
                                *(undefined1 *)((long)puVar15 + (long)(puVar18 + 7)) = uVar2;
                                if (puVar15 != (ulong *)(auStack_38 + (long)puVar18)) {
                                  uVar2 = auStack_38[(long)puVar18];
                                  auStack_38[(long)puVar18] = (char)puVar15[uVar21 * 2 + 1];
                                  *(undefined1 *)(puVar15 + uVar21 * 2 + 1) = uVar2;
                                  if (puVar15 != (ulong *)(auStack_38 + (long)(puVar18 + 1))) {
                                    uVar2 = auStack_38[(long)(puVar18 + 1)];
                                    auStack_38[(long)(puVar18 + 1)] =
                                         *(undefined1 *)((long)puVar15 + (long)(puVar18 + 9));
                                    *(undefined1 *)((long)puVar15 + (long)(puVar18 + 9)) = uVar2;
                                    if (puVar15 != (ulong *)(auStack_36 + (long)puVar18)) {
                                      uVar2 = auStack_36[(long)puVar18];
                                      auStack_36[(long)puVar18] =
                                           *(undefined1 *)((long)puVar15 + (long)(puVar18 + 10));
                                      *(undefined1 *)((long)puVar15 + (long)(puVar18 + 10)) = uVar2;
                                      if (puVar15 != (ulong *)(auStack_36 + (long)(puVar18 + 1))) {
                                        uVar2 = auStack_36[(long)(puVar18 + 1)];
                                        auStack_36[(long)(puVar18 + 1)] =
                                             *(undefined1 *)((long)puVar15 + (long)(puVar18 + 0xb));
                                        *(undefined1 *)((long)puVar15 + (long)(puVar18 + 0xb)) =
                                             uVar2;
                                        if (puVar15 != (ulong *)(auStack_34 + (long)puVar18)) {
                                          uVar2 = auStack_34[(long)puVar18];
                                          auStack_34[(long)puVar18] =
                                               *(undefined1 *)
                                                ((long)puVar15 + (long)(puVar18 + 0xc));
                                          *(undefined1 *)((long)puVar15 + (long)(puVar18 + 0xc)) =
                                               uVar2;
                                          if (puVar15 != (ulong *)(auStack_34 + (long)(puVar18 + 1))
                                             ) {
                                            uVar2 = auStack_34[(long)(puVar18 + 1)];
                                            auStack_34[(long)(puVar18 + 1)] =
                                                 *(undefined1 *)
                                                  ((long)puVar15 + (long)(puVar18 + 0xd));
                                            *(undefined1 *)((long)puVar15 + (long)(puVar18 + 0xd)) =
                                                 uVar2;
                                            if (puVar15 != (ulong *)(auStack_32 + (long)puVar18)) {
                                              uVar2 = auStack_32[(long)puVar18];
                                              auStack_32[(long)puVar18] =
                                                   *(undefined1 *)
                                                    ((long)puVar15 + (long)(puVar18 + 0xe));
                                              *(undefined1 *)((long)puVar15 + (long)(puVar18 + 0xe))
                                                   = uVar2;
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
            }
            else {
              uVar28 = 0x40;
              uVar12 = 0x40 - uVar26;
              uVar21 = uVar26;
              uVar10 = uVar26;
              puVar15 = (ulong *)local_40;
              puVar19 = (ulong *)local_40;
              if ((long)uVar12 <= (long)uVar26) goto LAB_00edea58;
              while (uVar21 != 1) {
                puVar19 = (ulong *)((long)puVar15 + uVar21);
                if (0 < (long)uVar12) {
                  if (((long)(uVar21 + 0x10) < 1 || puVar15 + 2 <= puVar19) && (0x13 < uVar12)) {
                    uVar10 = -(long)puVar15 & 0xfU;
                    if (uVar12 < (-(long)puVar15 & 0xfU)) {
                      uVar10 = uVar12;
                    }
                    if (uVar10 == 0) {
                      uVar8 = 0;
                      puVar14 = puVar15;
                    }
                    else {
                      uVar8 = *puVar15;
                      puVar14 = (ulong *)((long)puVar15 + 1);
                      *(char *)puVar15 = (char)*puVar19;
                      puVar20 = (ulong *)((long)puVar19 + 1);
                      *(char *)puVar19 = (char)uVar8;
                      if (uVar10 != 1) {
                        uVar2 = *(undefined1 *)((long)puVar15 + 1);
                        *(undefined1 *)((long)puVar15 + 1) = *(undefined1 *)((long)puVar19 + 1);
                        puVar20 = (ulong *)((long)puVar19 + 2);
                        *(undefined1 *)((long)puVar19 + 1) = uVar2;
                        puVar14 = (ulong *)((long)puVar15 + 2);
                        if (uVar10 != 2) {
                          uVar2 = *(undefined1 *)((long)puVar15 + 2);
                          *(undefined1 *)((long)puVar15 + 2) = *(undefined1 *)((long)puVar19 + 2);
                          puVar20 = (ulong *)((long)puVar19 + 3);
                          *(undefined1 *)((long)puVar19 + 2) = uVar2;
                          puVar14 = (ulong *)((long)puVar15 + 3);
                          if (uVar10 != 3) {
                            uVar2 = *(undefined1 *)((long)puVar15 + 3);
                            *(undefined1 *)((long)puVar15 + 3) = *(undefined1 *)((long)puVar19 + 3);
                            *(undefined1 *)((long)puVar19 + 3) = uVar2;
                            if (uVar10 == 4) {
                              uVar8 = 4;
                              puVar19 = (ulong *)((long)puVar19 + 4);
                              puVar14 = (ulong *)((long)puVar15 + 4);
                              goto LAB_00ede82c;
                            }
                            uVar2 = *(undefined1 *)((long)puVar15 + 4);
                            *(undefined1 *)((long)puVar15 + 4) = *(undefined1 *)((long)puVar19 + 4);
                            puVar20 = (ulong *)((long)puVar19 + 5);
                            *(undefined1 *)((long)puVar19 + 4) = uVar2;
                            puVar14 = (ulong *)((long)puVar15 + 5);
                            if (uVar10 != 5) {
                              uVar2 = *(undefined1 *)((long)puVar15 + 5);
                              *(undefined1 *)((long)puVar15 + 5) =
                                   *(undefined1 *)((long)puVar19 + 5);
                              puVar20 = (ulong *)((long)puVar19 + 6);
                              *(undefined1 *)((long)puVar19 + 5) = uVar2;
                              puVar14 = (ulong *)((long)puVar15 + 6);
                              if (uVar10 != 6) {
                                uVar2 = *(undefined1 *)((long)puVar15 + 6);
                                *(undefined1 *)((long)puVar15 + 6) =
                                     *(undefined1 *)((long)puVar19 + 6);
                                puVar20 = (ulong *)((long)puVar19 + 7);
                                *(undefined1 *)((long)puVar19 + 6) = uVar2;
                                puVar14 = (ulong *)((long)puVar15 + 7);
                                if (uVar10 != 7) {
                                  uVar2 = *(undefined1 *)((long)puVar15 + 7);
                                  *(undefined1 *)((long)puVar15 + 7) =
                                       *(undefined1 *)((long)puVar19 + 7);
                                  puVar20 = puVar19 + 1;
                                  *(undefined1 *)((long)puVar19 + 7) = uVar2;
                                  puVar14 = puVar15 + 1;
                                  if (uVar10 != 8) {
                                    uVar8 = puVar15[1];
                                    *(char *)(puVar15 + 1) = (char)puVar19[1];
                                    puVar20 = (ulong *)((long)puVar19 + 9);
                                    *(char *)(puVar19 + 1) = (char)uVar8;
                                    puVar14 = (ulong *)((long)puVar15 + 9);
                                    if (uVar10 != 9) {
                                      uVar2 = *(undefined1 *)((long)puVar15 + 9);
                                      *(undefined1 *)((long)puVar15 + 9) =
                                           *(undefined1 *)((long)puVar19 + 9);
                                      puVar20 = (ulong *)((long)puVar19 + 10);
                                      *(undefined1 *)((long)puVar19 + 9) = uVar2;
                                      puVar14 = (ulong *)((long)puVar15 + 10);
                                      if (uVar10 != 10) {
                                        uVar2 = *(undefined1 *)((long)puVar15 + 10);
                                        *(undefined1 *)((long)puVar15 + 10) =
                                             *(undefined1 *)((long)puVar19 + 10);
                                        puVar20 = (ulong *)((long)puVar19 + 0xb);
                                        *(undefined1 *)((long)puVar19 + 10) = uVar2;
                                        puVar14 = (ulong *)((long)puVar15 + 0xb);
                                        if (uVar10 != 0xb) {
                                          uVar2 = *(undefined1 *)((long)puVar15 + 0xb);
                                          *(undefined1 *)((long)puVar15 + 0xb) =
                                               *(undefined1 *)((long)puVar19 + 0xb);
                                          puVar20 = (ulong *)((long)puVar19 + 0xc);
                                          *(undefined1 *)((long)puVar19 + 0xb) = uVar2;
                                          puVar14 = (ulong *)((long)puVar15 + 0xc);
                                          if (uVar10 != 0xc) {
                                            uVar2 = *(undefined1 *)((long)puVar15 + 0xc);
                                            *(undefined1 *)((long)puVar15 + 0xc) =
                                                 *(undefined1 *)((long)puVar19 + 0xc);
                                            puVar20 = (ulong *)((long)puVar19 + 0xd);
                                            *(undefined1 *)((long)puVar19 + 0xc) = uVar2;
                                            puVar14 = (ulong *)((long)puVar15 + 0xd);
                                            if (uVar10 != 0xd) {
                                              uVar2 = *(undefined1 *)((long)puVar15 + 0xd);
                                              *(undefined1 *)((long)puVar15 + 0xd) =
                                                   *(undefined1 *)((long)puVar19 + 0xd);
                                              *(undefined1 *)((long)puVar19 + 0xd) = uVar2;
                                              if (uVar10 == 0xf) {
                                                uVar2 = *(undefined1 *)((long)puVar15 + 0xe);
                                                *(undefined1 *)((long)puVar15 + 0xe) =
                                                     *(undefined1 *)((long)puVar19 + 0xe);
                                                *(undefined1 *)((long)puVar19 + 0xe) = uVar2;
                                                puVar19 = (ulong *)((long)puVar19 + 0xf);
                                                puVar14 = (ulong *)((long)puVar15 + 0xf);
                                                uVar8 = 0xf;
                                              }
                                              else {
                                                puVar19 = (ulong *)((long)puVar19 + 0xe);
                                                puVar14 = (ulong *)((long)puVar15 + 0xe);
                                                uVar8 = 0xe;
                                              }
                                              goto LAB_00ede82c;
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
                      puVar19 = puVar20;
                      uVar8 = uVar10;
                    }
LAB_00ede82c:
                    uVar1 = ((uVar12 - uVar10) - 0x10 >> 4) + 1;
                    if (0xe < (uVar12 - 1) - uVar10) {
                      lVar29 = 0;
                      uVar30 = 0;
                      do {
                        puVar3 = (undefined8 *)((long)puVar15 + lVar29 + uVar21 + uVar10);
                        uVar35 = *puVar3;
                        uVar30 = uVar30 + 1;
                        puVar4 = (undefined8 *)((long)puVar15 + lVar29 + uVar10);
                        uVar34 = puVar4[1];
                        uVar33 = *puVar4;
                        puVar4 = (undefined8 *)((long)puVar15 + lVar29 + uVar10);
                        puVar4[1] = puVar3[1];
                        *puVar4 = uVar35;
                        puVar3 = (undefined8 *)((long)puVar15 + lVar29 + uVar21 + uVar10);
                        puVar3[1] = uVar34;
                        *puVar3 = uVar33;
                        lVar29 = lVar29 + 0x10;
                      } while (uVar30 < uVar1);
                      puVar14 = puVar14 + uVar1 * 2;
                      puVar19 = puVar19 + uVar1 * 2;
                      uVar8 = uVar8 + uVar1 * 0x10;
                      if (uVar1 * 0x10 == uVar12 - uVar10) goto LAB_00edea30;
                    }
                    uVar10 = *puVar14;
                    *(char *)puVar14 = (char)*puVar19;
                    *(char *)puVar19 = (char)uVar10;
                    if ((long)(uVar8 + 1) < (long)uVar12) {
                      uVar2 = *(undefined1 *)((long)puVar14 + 1);
                      *(undefined1 *)((long)puVar14 + 1) = *(undefined1 *)((long)puVar19 + 1);
                      *(undefined1 *)((long)puVar19 + 1) = uVar2;
                      if ((long)(uVar8 + 2) < (long)uVar12) {
                        uVar2 = *(undefined1 *)((long)puVar14 + 2);
                        *(undefined1 *)((long)puVar14 + 2) = *(undefined1 *)((long)puVar19 + 2);
                        *(undefined1 *)((long)puVar19 + 2) = uVar2;
                        if ((long)(uVar8 + 3) < (long)uVar12) {
                          uVar2 = *(undefined1 *)((long)puVar14 + 3);
                          *(undefined1 *)((long)puVar14 + 3) = *(undefined1 *)((long)puVar19 + 3);
                          *(undefined1 *)((long)puVar19 + 3) = uVar2;
                          if ((long)(uVar8 + 4) < (long)uVar12) {
                            uVar2 = *(undefined1 *)((long)puVar14 + 4);
                            *(undefined1 *)((long)puVar14 + 4) = *(undefined1 *)((long)puVar19 + 4);
                            *(undefined1 *)((long)puVar19 + 4) = uVar2;
                            if ((long)(uVar8 + 5) < (long)uVar12) {
                              uVar2 = *(undefined1 *)((long)puVar14 + 5);
                              *(undefined1 *)((long)puVar14 + 5) =
                                   *(undefined1 *)((long)puVar19 + 5);
                              *(undefined1 *)((long)puVar19 + 5) = uVar2;
                              if ((long)(uVar8 + 6) < (long)uVar12) {
                                uVar2 = *(undefined1 *)((long)puVar14 + 6);
                                *(undefined1 *)((long)puVar14 + 6) =
                                     *(undefined1 *)((long)puVar19 + 6);
                                *(undefined1 *)((long)puVar19 + 6) = uVar2;
                                if ((long)(uVar8 + 7) < (long)uVar12) {
                                  uVar2 = *(undefined1 *)((long)puVar14 + 7);
                                  *(undefined1 *)((long)puVar14 + 7) =
                                       *(undefined1 *)((long)puVar19 + 7);
                                  *(undefined1 *)((long)puVar19 + 7) = uVar2;
                                  if ((long)(uVar8 + 8) < (long)uVar12) {
                                    uVar10 = puVar14[1];
                                    *(char *)(puVar14 + 1) = (char)puVar19[1];
                                    *(char *)(puVar19 + 1) = (char)uVar10;
                                    if ((long)(uVar8 + 9) < (long)uVar12) {
                                      uVar2 = *(undefined1 *)((long)puVar14 + 9);
                                      *(undefined1 *)((long)puVar14 + 9) =
                                           *(undefined1 *)((long)puVar19 + 9);
                                      *(undefined1 *)((long)puVar19 + 9) = uVar2;
                                      if ((long)(uVar8 + 10) < (long)uVar12) {
                                        uVar2 = *(undefined1 *)((long)puVar14 + 10);
                                        *(undefined1 *)((long)puVar14 + 10) =
                                             *(undefined1 *)((long)puVar19 + 10);
                                        *(undefined1 *)((long)puVar19 + 10) = uVar2;
                                        if ((long)(uVar8 + 0xb) < (long)uVar12) {
                                          uVar2 = *(undefined1 *)((long)puVar14 + 0xb);
                                          *(undefined1 *)((long)puVar14 + 0xb) =
                                               *(undefined1 *)((long)puVar19 + 0xb);
                                          *(undefined1 *)((long)puVar19 + 0xb) = uVar2;
                                          if ((long)(uVar8 + 0xc) < (long)uVar12) {
                                            uVar2 = *(undefined1 *)((long)puVar14 + 0xc);
                                            *(undefined1 *)((long)puVar14 + 0xc) =
                                                 *(undefined1 *)((long)puVar19 + 0xc);
                                            *(undefined1 *)((long)puVar19 + 0xc) = uVar2;
                                            if ((long)(uVar8 + 0xd) < (long)uVar12) {
                                              uVar2 = *(undefined1 *)((long)puVar14 + 0xd);
                                              *(undefined1 *)((long)puVar14 + 0xd) =
                                                   *(undefined1 *)((long)puVar19 + 0xd);
                                              *(undefined1 *)((long)puVar19 + 0xd) = uVar2;
                                              if ((long)(uVar8 + 0xe) < (long)uVar12) {
                                                uVar2 = *(undefined1 *)((long)puVar14 + 0xe);
                                                *(undefined1 *)((long)puVar14 + 0xe) =
                                                     *(undefined1 *)((long)puVar19 + 0xe);
                                                *(undefined1 *)((long)puVar19 + 0xe) = uVar2;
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
                    uVar10 = 0;
                    do {
                      uVar2 = *(undefined1 *)((long)puVar15 + uVar10);
                      *(undefined1 *)((long)puVar15 + uVar10) =
                           *(undefined1 *)((long)puVar19 + uVar10);
                      *(undefined1 *)((long)puVar19 + uVar10) = uVar2;
                      uVar10 = uVar10 + 1;
                    } while (uVar10 != uVar12);
                  }
LAB_00edea30:
                  puVar15 = (ulong *)((long)puVar15 + uVar12);
                }
                lVar29 = 0;
                if (uVar21 != 0) {
                  lVar29 = (long)uVar28 / (long)uVar21;
                }
                lVar29 = uVar28 - lVar29 * uVar21;
                if (lVar29 == 0) goto LAB_00ede434;
                uVar10 = uVar21 - lVar29;
                uVar28 = uVar21;
                while( true ) {
                  uVar12 = uVar28 - uVar10;
                  uVar21 = uVar10;
                  puVar19 = puVar15;
                  if ((long)uVar10 < (long)uVar12) break;
LAB_00edea58:
                  if (uVar12 == 1) {
                    local_60[2] = uVar25;
                    uVar2 = *(undefined1 *)((long)puVar19 + (uVar28 - 1));
                    local_60[1] = uVar13;
                    memmove((undefined1 *)((long)puVar19 + 1),puVar19,uVar28 - 1);
                    *(undefined1 *)puVar19 = uVar2;
                    uVar25 = local_60[2];
                    uVar13 = local_60[1];
                    goto LAB_00ede434;
                  }
                  puVar7 = (undefined1 *)((long)puVar19 + uVar28);
                  puVar15 = (ulong *)(puVar7 + -uVar12);
                  if (0 < (long)uVar10) {
                    lVar29 = uVar28 - 0x10;
                    lVar27 = lVar29 - uVar12;
                    if ((lVar27 < (long)uVar28 && lVar29 < (long)(uVar28 - uVar12)) ||
                       (uVar10 < 0x14)) {
                      puVar18 = puVar7 + -uVar10;
                      puVar19 = puVar15;
                      do {
                        puVar7 = puVar7 + -1;
                        puVar19 = (ulong *)((long)puVar19 + -1);
                        uVar2 = *(undefined1 *)puVar19;
                        *(undefined1 *)puVar19 = *puVar7;
                        *puVar7 = uVar2;
                      } while (puVar7 != puVar18);
                    }
                    else {
                      uVar21 = (ulong)((long)puVar19 + lVar27) & 0xf;
                      if (uVar10 < uVar21) {
                        uVar21 = uVar10;
                      }
                      if (uVar21 == 0) {
                        uVar8 = 0;
                        puVar14 = puVar15;
                      }
                      else {
                        uVar2 = *(undefined1 *)((long)puVar15 + -1);
                        *(undefined1 *)((long)puVar15 + -1) = puVar7[-1];
                        puVar14 = (ulong *)((long)puVar15 + -1);
                        puVar7[-1] = uVar2;
                        puVar18 = puVar7 + -1;
                        if (uVar21 != 1) {
                          uVar2 = *(undefined1 *)((long)puVar15 + -2);
                          *(undefined1 *)((long)puVar15 + -2) = puVar7[-2];
                          puVar14 = (ulong *)((long)puVar15 + -2);
                          puVar7[-2] = uVar2;
                          puVar18 = puVar7 + -2;
                          if (uVar21 != 2) {
                            uVar2 = *(undefined1 *)((long)puVar15 + -3);
                            *(undefined1 *)((long)puVar15 + -3) = puVar7[-3];
                            puVar14 = (ulong *)((long)puVar15 + -3);
                            puVar7[-3] = uVar2;
                            puVar18 = puVar7 + -3;
                            if (uVar21 != 3) {
                              uVar2 = *(undefined1 *)((long)puVar15 + -4);
                              *(undefined1 *)((long)puVar15 + -4) = puVar7[-4];
                              puVar7[-4] = uVar2;
                              if (uVar21 == 4) {
                                uVar8 = 4;
                                puVar7 = puVar7 + -4;
                                puVar14 = (ulong *)((long)puVar15 + -4);
                                goto LAB_00edec8c;
                              }
                              uVar2 = *(undefined1 *)((long)puVar15 + -5);
                              *(undefined1 *)((long)puVar15 + -5) = puVar7[-5];
                              puVar14 = (ulong *)((long)puVar15 + -5);
                              puVar7[-5] = uVar2;
                              puVar18 = puVar7 + -5;
                              if (uVar21 != 5) {
                                uVar2 = *(undefined1 *)((long)puVar15 + -6);
                                *(undefined1 *)((long)puVar15 + -6) = puVar7[-6];
                                puVar14 = (ulong *)((long)puVar15 + -6);
                                puVar7[-6] = uVar2;
                                puVar18 = puVar7 + -6;
                                if (uVar21 != 6) {
                                  uVar2 = *(undefined1 *)((long)puVar15 + -7);
                                  *(undefined1 *)((long)puVar15 + -7) = puVar7[-7];
                                  puVar14 = (ulong *)((long)puVar15 + -7);
                                  puVar7[-7] = uVar2;
                                  puVar18 = puVar7 + -7;
                                  if (uVar21 != 7) {
                                    uVar8 = puVar15[-1];
                                    *(undefined1 *)(puVar15 + -1) = puVar7[-8];
                                    puVar14 = puVar15 + -1;
                                    puVar7[-8] = (char)uVar8;
                                    puVar18 = puVar7 + -8;
                                    if (uVar21 != 8) {
                                      uVar2 = *(undefined1 *)((long)puVar15 + -9);
                                      *(undefined1 *)((long)puVar15 + -9) = puVar7[-9];
                                      puVar14 = (ulong *)((long)puVar15 + -9);
                                      puVar7[-9] = uVar2;
                                      puVar18 = puVar7 + -9;
                                      if (uVar21 != 9) {
                                        uVar2 = *(undefined1 *)((long)puVar15 + -10);
                                        *(undefined1 *)((long)puVar15 + -10) = puVar7[-10];
                                        puVar14 = (ulong *)((long)puVar15 + -10);
                                        puVar7[-10] = uVar2;
                                        puVar18 = puVar7 + -10;
                                        if (uVar21 != 10) {
                                          uVar2 = *(undefined1 *)((long)puVar15 + -0xb);
                                          *(undefined1 *)((long)puVar15 + -0xb) = puVar7[-0xb];
                                          puVar14 = (ulong *)((long)puVar15 + -0xb);
                                          puVar7[-0xb] = uVar2;
                                          puVar18 = puVar7 + -0xb;
                                          if (uVar21 != 0xb) {
                                            uVar2 = *(undefined1 *)((long)puVar15 + -0xc);
                                            *(undefined1 *)((long)puVar15 + -0xc) = puVar7[-0xc];
                                            puVar14 = (ulong *)((long)puVar15 + -0xc);
                                            puVar7[-0xc] = uVar2;
                                            puVar18 = puVar7 + -0xc;
                                            if (uVar21 != 0xc) {
                                              uVar2 = *(undefined1 *)((long)puVar15 + -0xd);
                                              *(undefined1 *)((long)puVar15 + -0xd) = puVar7[-0xd];
                                              puVar14 = (ulong *)((long)puVar15 + -0xd);
                                              puVar7[-0xd] = uVar2;
                                              puVar18 = puVar7 + -0xd;
                                              if (uVar21 != 0xd) {
                                                uVar2 = *(undefined1 *)((long)puVar15 + -0xe);
                                                *(undefined1 *)((long)puVar15 + -0xe) = puVar7[-0xe]
                                                ;
                                                puVar7[-0xe] = uVar2;
                                                if (uVar21 == 0xf) {
                                                  uVar2 = *(undefined1 *)((long)puVar15 + -0xf);
                                                  *(undefined1 *)((long)puVar15 + -0xf) =
                                                       puVar7[-0xf];
                                                  puVar7[-0xf] = uVar2;
                                                  uVar8 = 0xf;
                                                  puVar7 = puVar7 + -0xf;
                                                  puVar14 = (ulong *)((long)puVar15 + -0xf);
                                                }
                                                else {
                                                  uVar8 = 0xe;
                                                  puVar7 = puVar7 + -0xe;
                                                  puVar14 = (ulong *)((long)puVar15 + -0xe);
                                                }
                                                goto LAB_00edec8c;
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
                        uVar8 = uVar21;
                        puVar7 = puVar18;
                      }
LAB_00edec8c:
                      uVar1 = ((uVar10 - uVar21) - 0x10 >> 4) + 1;
                      if (0xe < (uVar10 - 1) - uVar21) {
                        uVar30 = 0;
                        lVar22 = 0;
                        do {
                          puVar3 = (undefined8 *)((long)puVar19 + lVar22 + (lVar29 - uVar21));
                          uVar35 = *puVar3;
                          uVar30 = uVar30 + 1;
                          puVar4 = (undefined8 *)((long)puVar19 + lVar22 + (lVar27 - uVar21));
                          uVar34 = puVar4[1];
                          uVar33 = *puVar4;
                          puVar4 = (undefined8 *)((long)puVar19 + lVar22 + (lVar27 - uVar21));
                          puVar4[1] = puVar3[1];
                          *puVar4 = uVar35;
                          puVar3 = (undefined8 *)((long)puVar19 + lVar22 + (lVar29 - uVar21));
                          puVar3[1] = uVar34;
                          *puVar3 = uVar33;
                          lVar22 = lVar22 + -0x10;
                        } while (uVar30 < uVar1);
                        puVar14 = puVar14 + uVar1 * -2;
                        puVar7 = puVar7 + uVar1 * -0x10;
                        uVar8 = uVar8 + uVar1 * 0x10;
                        if (uVar1 * 0x10 == uVar10 - uVar21) goto LAB_00edee98;
                      }
                      uVar2 = *(undefined1 *)((long)puVar14 + -1);
                      *(undefined1 *)((long)puVar14 + -1) = puVar7[-1];
                      puVar7[-1] = uVar2;
                      if ((long)(uVar8 + 1) < (long)uVar10) {
                        uVar2 = *(undefined1 *)((long)puVar14 + -2);
                        *(undefined1 *)((long)puVar14 + -2) = puVar7[-2];
                        puVar7[-2] = uVar2;
                        if ((long)(uVar8 + 2) < (long)uVar10) {
                          uVar2 = *(undefined1 *)((long)puVar14 + -3);
                          *(undefined1 *)((long)puVar14 + -3) = puVar7[-3];
                          puVar7[-3] = uVar2;
                          if ((long)(uVar8 + 3) < (long)uVar10) {
                            uVar2 = *(undefined1 *)((long)puVar14 + -4);
                            *(undefined1 *)((long)puVar14 + -4) = puVar7[-4];
                            puVar7[-4] = uVar2;
                            if ((long)(uVar8 + 4) < (long)uVar10) {
                              uVar2 = *(undefined1 *)((long)puVar14 + -5);
                              *(undefined1 *)((long)puVar14 + -5) = puVar7[-5];
                              puVar7[-5] = uVar2;
                              if ((long)(uVar8 + 5) < (long)uVar10) {
                                uVar2 = *(undefined1 *)((long)puVar14 + -6);
                                *(undefined1 *)((long)puVar14 + -6) = puVar7[-6];
                                puVar7[-6] = uVar2;
                                if ((long)(uVar8 + 6) < (long)uVar10) {
                                  uVar2 = *(undefined1 *)((long)puVar14 + -7);
                                  *(undefined1 *)((long)puVar14 + -7) = puVar7[-7];
                                  puVar7[-7] = uVar2;
                                  if ((long)(uVar8 + 7) < (long)uVar10) {
                                    uVar21 = puVar14[-1];
                                    *(undefined1 *)(puVar14 + -1) = puVar7[-8];
                                    puVar7[-8] = (char)uVar21;
                                    if ((long)(uVar8 + 8) < (long)uVar10) {
                                      uVar2 = *(undefined1 *)((long)puVar14 + -9);
                                      *(undefined1 *)((long)puVar14 + -9) = puVar7[-9];
                                      puVar7[-9] = uVar2;
                                      if ((long)(uVar8 + 9) < (long)uVar10) {
                                        uVar2 = *(undefined1 *)((long)puVar14 + -10);
                                        *(undefined1 *)((long)puVar14 + -10) = puVar7[-10];
                                        puVar7[-10] = uVar2;
                                        if ((long)(uVar8 + 10) < (long)uVar10) {
                                          uVar2 = *(undefined1 *)((long)puVar14 + -0xb);
                                          *(undefined1 *)((long)puVar14 + -0xb) = puVar7[-0xb];
                                          puVar7[-0xb] = uVar2;
                                          if ((long)(uVar8 + 0xb) < (long)uVar10) {
                                            uVar2 = *(undefined1 *)((long)puVar14 + -0xc);
                                            *(undefined1 *)((long)puVar14 + -0xc) = puVar7[-0xc];
                                            puVar7[-0xc] = uVar2;
                                            if ((long)(uVar8 + 0xc) < (long)uVar10) {
                                              uVar2 = *(undefined1 *)((long)puVar14 + -0xd);
                                              *(undefined1 *)((long)puVar14 + -0xd) = puVar7[-0xd];
                                              puVar7[-0xd] = uVar2;
                                              if ((long)(uVar8 + 0xd) < (long)uVar10) {
                                                uVar2 = *(undefined1 *)((long)puVar14 + -0xe);
                                                *(undefined1 *)((long)puVar14 + -0xe) = puVar7[-0xe]
                                                ;
                                                puVar7[-0xe] = uVar2;
                                                if ((long)(uVar8 + 0xe) < (long)uVar10) {
                                                  uVar2 = *(undefined1 *)((long)puVar14 + -0xf);
                                                  *(undefined1 *)((long)puVar14 + -0xf) =
                                                       puVar7[-0xf];
                                                  puVar7[-0xf] = uVar2;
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
LAB_00edee98:
                    puVar15 = (ulong *)((long)puVar15 - uVar10);
                  }
                  lVar29 = 0;
                  if (uVar12 != 0) {
                    lVar29 = (long)uVar28 / (long)uVar12;
                  }
                  uVar10 = uVar28 - lVar29 * uVar12;
                  if (uVar10 == 0) goto LAB_00ede434;
                  uVar28 = uVar12;
                }
              }
              uVar21 = *puVar15;
              puVar7 = (undefined1 *)((long)puVar15 + (uVar28 - ((long)puVar15 + 1)));
              if (puVar7 == (undefined1 *)0x0) {
                *(char *)((long)puVar15 + (uVar28 - 1)) = (char)uVar21;
              }
              else {
                local_60[1] = uVar16;
                local_60[2] = uVar23;
                local_48 = puVar9;
                memmove(puVar15,(undefined1 *)((long)puVar15 + 1),(size_t)puVar7);
                *(char *)((long)puVar15 + (uVar28 - 1)) = (char)uVar21;
                uVar16 = local_60[1];
                uVar23 = local_60[2];
                puVar9 = local_48;
              }
            }
          }
        }
LAB_00ede434:
        uVar21 = uVar11 + uVar32 + _auStack_38 + lVar24;
        uVar32 = uVar17 + uVar32 + local_10;
        lVar24 = (uVar6 + uVar23 >> 0x21 | (uVar6 + uVar23) * 0x80000000) * uVar25;
        lVar27 = _local_40 + uVar17 * uVar25;
        lVar29 = uVar16 + local_20 + lVar24;
        uVar32 = uVar11 + local_18 + (uVar32 >> 0x2a | uVar32 * 0x400000) * uVar25;
        uVar11 = local_30 + _auStack_38 + lVar27;
        uVar6 = (uVar21 >> 0x25 | uVar21 * 0x8000000) * uVar25 ^ uVar16;
        uVar21 = local_18 + local_10 + lVar29;
        uVar16 = uVar23 + local_28 + lVar27 + uVar6;
        uVar23 = local_8 + local_30 + lVar29 + uVar32;
        uVar17 = (uVar11 >> 0x2c | uVar11 * 0x100000) + lVar27 + (uVar16 >> 0x15 | uVar16 << 0x2b);
        uVar11 = uVar11 + local_28;
        uVar16 = (uVar21 >> 0x2c | uVar21 * 0x100000) + lVar29 + (uVar23 >> 0x15 | uVar23 << 0x2b);
        uVar23 = uVar21 + local_8;
        local_60[0] = local_60[0] + uVar26;
      } while (param_2 != puVar31);
      uVar11 = (uVar11 ^ uVar23) * -0x622015f714c7d297;
      uVar25 = (uVar17 ^ uVar16) * -0x622015f714c7d297;
      uVar17 = (uVar11 ^ uVar23 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
      uVar16 = (uVar25 ^ uVar16 ^ uVar25 >> 0x2f) * -0x622015f714c7d297;
      uVar23 = lVar24 + (local_60[0] ^ local_60[0] >> 0x2f) * -0x4b6d499041670d8d +
               (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
      uVar16 = uVar23 ^ uVar6 + (uVar32 ^ uVar32 >> 0x2f) * -0x4b6d499041670d8d +
                        (uVar17 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
      goto LAB_00edef14;
    }
    puVar9 = (ulong *)auStack_38;
LAB_00ede51c:
    if (param_2 != puVar31) goto LAB_00ede250;
  }
  uVar16 = (long)puVar9 - (long)local_40;
  if (uVar16 - 4 < 5) {
    uVar17 = (*(uint *)(local_40 + (uVar16 - 4)) ^ DAT_013e4780 ^
             uVar16 + (_local_40 & 0xffffffff) * 8) * -0x622015f714c7d297;
    uVar16 = (uVar17 ^ *(uint *)(local_40 + (uVar16 - 4)) ^ DAT_013e4780 ^ uVar17 >> 0x2f) *
             -0x622015f714c7d297;
    return (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
  }
  if (uVar16 - 9 < 8) {
    uVar23 = *(ulong *)((long)local_60 + uVar16 + 0x18);
    uVar17 = uVar23 + uVar16;
    uVar17 = uVar17 >> (uVar16 & 0x3f) | uVar17 << 0x40 - (uVar16 & 0x3f);
    uVar16 = (DAT_013e4780 ^ _local_40 ^ uVar17) * -0x622015f714c7d297;
    uVar16 = (uVar16 ^ uVar17 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
    return (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297 ^ uVar23;
  }
  if (0xf < uVar16 - 0x11) {
    if (0x20 < uVar16) {
      lVar29 = *(long *)((long)local_60 + uVar16 + 0x10);
      lVar24 = *(long *)((long)local_60 + uVar16 + 0x18);
      uVar17 = local_30 + *(long *)((long)local_60 + uVar16);
      uVar6 = _local_40 + (lVar29 + uVar16) * -0x3c5a37a36834ced9;
      uVar23 = uVar17 + lVar24;
      uVar16 = uVar17 + *(long *)((long)local_60 + uVar16 + 8);
      uVar11 = uVar6 + _auStack_38;
      uVar25 = uVar16 + lVar29;
      uVar13 = uVar11 + local_30;
      lVar29 = (uVar6 + local_28 >> 0x34 | (uVar6 + local_28) * 0x1000) +
               (uVar11 >> 7 | uVar11 << 0x39) + (uVar6 >> 0x25 | uVar6 * 0x8000000) +
               (uVar13 >> 0x1f | uVar13 << 0x21);
      uVar16 = ((uVar17 >> 0x25 | uVar17 * 0x8000000) + local_28 +
                (uVar23 >> 0x34 | uVar23 * 0x1000) + (uVar16 >> 7 | uVar16 << 0x39) +
                (uVar25 >> 0x1f | uVar25 << 0x21) + uVar13) * -0x651e95c4d06fbfb1 +
               (uVar25 + lVar24 + lVar29) * -0x3c5a37a36834ced9;
      uVar16 = ((uVar16 ^ uVar16 >> 0x2f) * -0x3c5a37a36834ced9 ^ DAT_013e4780) + lVar29;
      return (uVar16 ^ uVar16 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
    if (uVar16 == 0) {
      return DAT_013e4780 ^ 0x9ae16a3b2f90404f;
    }
    uVar16 = (_local_40 >> 0x18 & 0xff) * 0x25275f1d4279955c ^ DAT_013e4780 ^
             (ulong)((uint)local_40[0] * 0x101) * -0x651e95c4d06fbfb1;
    return (uVar16 ^ uVar16 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  lVar29 = *(long *)((long)local_60 + uVar16 + 0x18);
  uVar11 = _local_40 * -0x4b6d499041670d8d - _auStack_38;
  uVar17 = lVar29 * -0x651e95c4d06fbfb1 ^ DAT_013e4780;
  uVar23 = _local_40 * -0x4b6d499041670d8d + DAT_013e4780 +
           ((_auStack_38 ^ 0xc949d7c7509e6557) >> 0x14 | (_auStack_38 ^ 0xc949d7c7509e6557) << 0x2c)
           + uVar16 + lVar29 * 0x651e95c4d06fbfb1;
  uVar16 = (uVar11 >> 0x2b | uVar11 * 0x200000) +
           *(long *)((long)local_60 + uVar16 + 0x10) * -0x3c5a37a36834ced9 +
           (uVar17 >> 0x1e | uVar17 << 0x22) ^ uVar23;
LAB_00edef14:
  uVar16 = (uVar16 * -0x622015f714c7d297 ^ uVar23 ^ uVar16 * -0x622015f714c7d297 >> 0x2f) *
           -0x622015f714c7d297;
  return (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297;
}

