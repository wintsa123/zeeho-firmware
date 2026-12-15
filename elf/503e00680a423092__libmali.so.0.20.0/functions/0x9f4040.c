// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_009f4040
// address: 0x9f4040
// body: available
// range: 0x9f4040-0x9f4d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f4040(long param_1,int param_2,int *param_3,ulong param_4)

{
  ulong *puVar1;
  bool bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong *puVar9;
  void *__dest;
  uint *puVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  long lVar13;
  size_t __n;
  undefined8 *puVar14;
  long lVar15;
  int iVar16;
  undefined1 *puVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  uint uVar23;
  ulong uVar24;
  uint uVar25;
  undefined1 *puVar26;
  ulong uVar27;
  ulong *puVar28;
  long lVar29;
  long *plVar30;
  ulong uVar31;
  long lVar32;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  long local_f0;
  uint local_d0;
  int local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  int *local_58;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  lVar6 = *(long *)(param_1 + 0x70);
  if ((lVar6 != 0) && (local_f0 = FUN_009ec350(lVar6), local_f0 != 0)) {
    bVar2 = false;
    do {
      bVar3 = 0;
      local_120 = *(uint *)(local_f0 + 0x30);
      lVar32 = *(long *)(lVar6 + 0x80);
      if (local_120 != 0) {
        do {
          while( true ) {
            local_120 = local_120 - 1;
            lVar21 = (ulong)local_120 * 0x20;
            lVar13 = *(long *)(local_f0 + 0x28);
            __dest = (void *)(lVar13 + lVar21);
            if ((*(char *)(lVar13 + lVar21) != '\0') || (param_2 != *(int *)((long)__dest + 4)))
            break;
            local_44 = 4;
            local_48 = 0;
            bVar4 = 0;
            local_58 = (int *)(local_f0 + 0xb8);
            local_50 = auStack_40;
            if (param_4 != 0) {
              local_11c = 0;
              uVar7 = 0;
LAB_009f4184:
              do {
                uVar5 = param_3[uVar7];
                uVar25 = *(uint *)(lVar32 + 0x120);
                uVar7 = (ulong)uVar25;
                uVar23 = uVar5 & 0x7fffffff;
                if ((uVar23 < uVar25) &&
                   (plVar30 = *(long **)(*(long *)(lVar32 + 0x118) + (ulong)uVar23 * 8),
                   plVar30 != (long *)0x0)) {
                  iVar16 = (int)plVar30[1];
                }
                else {
                  lVar13 = (ulong)uVar23 * 8;
                  uVar23 = uVar23 + 1;
                  if (uVar25 < uVar23) {
                    uVar22 = (ulong)uVar23;
                    if (uVar22 < uVar7) {
                      *(uint *)(lVar32 + 0x120) = uVar23;
                      lVar29 = *(long *)(lVar32 + 0x118);
                    }
                    else {
                      if (uVar22 <= uVar7) goto LAB_009f41ac;
                      if (*(uint *)(lVar32 + 0x124) < uVar22) {
                        FUN_00ffe354(lVar32 + 0x118,lVar32 + 0x128,uVar22,8);
                        uVar7 = (ulong)*(uint *)(lVar32 + 0x120);
                      }
                      lVar29 = *(long *)(lVar32 + 0x118);
                      uVar8 = *(undefined8 *)(lVar32 + 0x128);
                      puVar14 = (undefined8 *)(lVar29 + uVar7 * 8);
                      puVar11 = (undefined8 *)(lVar29 + uVar22 * 8);
                      if (puVar14 != puVar11) {
                        uVar24 = (ulong)puVar14 >> 3 & 1;
                        uVar27 = (ulong)((long)puVar11 - (long)(puVar14 + 1)) >> 3;
                        uVar22 = uVar27 + 1;
                        uVar31 = uVar22;
                        if (uVar24 < uVar22) {
                          uVar31 = uVar24;
                        }
                        if (uVar22 < 7) {
                          uVar31 = uVar22;
LAB_009f4654:
                          *puVar14 = uVar8;
                          puVar11 = puVar14 + 1;
                          if (uVar31 == 1) {
LAB_009f4b40:
                            puVar14 = puVar11;
                          }
                          else {
                            puVar14[1] = uVar8;
                            puVar11 = puVar14 + 2;
                            if (uVar31 == 2) goto LAB_009f4b40;
                            puVar14[2] = uVar8;
                            puVar11 = puVar14 + 3;
                            if (uVar31 == 3) goto LAB_009f4b40;
                            puVar14[3] = uVar8;
                            puVar11 = puVar14 + 4;
                            if (uVar31 == 4) goto LAB_009f4b40;
                            puVar14[4] = uVar8;
                            puVar11 = puVar14 + 5;
                            if (uVar31 != 6) goto LAB_009f4b40;
                            puVar14[5] = uVar8;
                            puVar14 = puVar14 + 6;
                          }
                          if (uVar22 != uVar31) goto LAB_009f46b0;
                        }
                        else {
                          if (uVar31 != 0) goto LAB_009f4654;
LAB_009f46b0:
                          uVar24 = ((uVar22 - uVar31) - 2 >> 1) + 1;
                          if (uVar27 != uVar31) {
                            uVar27 = 0;
                            puVar11 = (undefined8 *)(lVar29 + (uVar31 + uVar7) * 8);
                            do {
                              puVar11[1] = uVar8;
                              *puVar11 = uVar8;
                              uVar27 = uVar27 + 1;
                              puVar11 = puVar11 + 2;
                            } while (uVar27 < uVar24);
                            puVar14 = puVar14 + uVar24 * 2;
                            if (uVar24 * 2 == uVar22 - uVar31) goto LAB_009f46fc;
                          }
                          *puVar14 = uVar8;
                        }
LAB_009f46fc:
                        lVar29 = *(long *)(lVar32 + 0x118);
                      }
                      *(uint *)(lVar32 + 0x120) = uVar23;
                    }
                  }
                  else {
LAB_009f41ac:
                    lVar29 = *(long *)(lVar32 + 0x118);
                  }
                  uVar8 = FUN_00a016b8(uVar5);
                  *(undefined8 *)(lVar29 + lVar13) = uVar8;
                  plVar30 = *(long **)(*(long *)(lVar32 + 0x118) + lVar13);
                  FUN_00a01eb0(lVar32,plVar30);
                  iVar16 = (int)plVar30[1];
                }
                if (iVar16 == 0) {
LAB_009f416c:
                  local_11c = local_11c + 1;
                  uVar7 = (ulong)local_11c;
                  if (uVar7 == param_4) break;
                  goto LAB_009f4184;
                }
                FUN_009ee594(&local_58,*(undefined8 *)*plVar30);
                puVar26 = local_50;
                uVar7 = (ulong)local_48;
                if ((local_48 == 0) || (*(uint *)(local_50 + 8) <= *(uint *)(local_50 + 0xc)))
                goto LAB_009f416c;
                puVar28 = (ulong *)*plVar30;
                puVar9 = (ulong *)FUN_009ed8b8(&local_58);
                puVar1 = puVar28 + (ulong)*(uint *)(plVar30 + 1) * 3;
                uVar23 = *(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3
                ;
                if (uVar23 < (*(uint *)((puVar1[-2] & 0xfffffffffffffff8) + 0x18) |
                             (uint)(puVar1[-2] >> 1) & 3)) {
                  while ((*(uint *)((puVar28[1] & 0xfffffffffffffff8) + 0x18) |
                         (uint)(puVar28[1] >> 1) & 3) <= uVar23) {
                    puVar28 = puVar28 + 3;
                  }
                }
                else {
                  puVar28 = puVar1;
                }
                local_d0 = 0xffffffff;
                while (puVar28 != puVar1) {
                  puVar9 = (ulong *)FUN_009ed8b8(&local_58);
                  piVar18 = local_58;
                  uVar22 = *puVar9;
                  uVar31 = uVar22 & 0xfffffffffffffff8;
                  local_118 = (uint)(uVar22 >> 1) & 3;
                  puVar9 = (ulong *)(*plVar30 + (ulong)*(uint *)(plVar30 + 1) * 0x18);
                  uVar23 = *(uint *)(uVar31 + 0x18) | local_118;
                  if (uVar23 < (*(uint *)((puVar9[-2] & 0xfffffffffffffff8) + 0x18) |
                               (uint)(puVar9[-2] >> 1) & 3)) {
                    uVar25 = *(uint *)((puVar28[1] & 0xfffffffffffffff8) + 0x18) |
                             (uint)(puVar28[1] >> 1) & 3;
                    puVar9 = puVar28;
                    while (uVar25 <= uVar23) {
                      uVar25 = *(uint *)((puVar9[4] & 0xfffffffffffffff8) + 0x18) |
                               (uint)(puVar9[4] >> 1) & 3;
                      puVar9 = puVar9 + 3;
                    }
                  }
                  if (puVar1 == puVar9) break;
                  iVar16 = local_58[0x14];
                  if (iVar16 == 0) {
                    lVar13 = (ulong)*(uint *)(puVar26 + uVar7 * 0x10 + -4) + 0x10;
                  }
                  else {
                    lVar13 = (ulong)*(uint *)(puVar26 + uVar7 * 0x10 + -4) + 0x24;
                  }
                  uVar25 = *(uint *)(*(long *)(puVar26 + uVar7 * 0x10 + -0x10) + lVar13 * 4);
                  if (((uVar25 & 0x7fffffff) == 0x7fffffff) || (local_120 != (uVar25 & 0x7fffffff)))
                  {
LAB_009f4388:
                    puVar17 = puVar26 + uVar7 * 0x10;
LAB_009f438c:
                    uVar22 = *(ulong *)(*(long *)(puVar17 + -0x10) +
                                        (ulong)*(uint *)(puVar17 + -4) * 0x10 + 8);
                    uVar5 = *(uint *)((uVar22 & 0xfffffffffffffff8) + 0x18) |
                            (uint)(uVar22 >> 1) & 3;
                  }
                  else {
                    puVar28 = (ulong *)FUN_009edc90(&local_58);
                    uVar24 = *puVar9;
                    local_114 = *(uint *)((uVar24 & 0xfffffffffffffff8) + 0x18) |
                                (uint)(uVar24 >> 1) & 3;
                    if ((*(uint *)((*puVar28 & 0xfffffffffffffff8) + 0x18) |
                        (uint)(*puVar28 >> 1) & 3) <= local_114) goto LAB_009f4388;
                    if (local_d0 == 0xffffffff) {
                      local_74 = (undefined4)plVar30[0xe];
                      local_70 = 0;
                      local_68 = 0;
                      local_60 = 0;
                      local_78 = (*(uint *)(*(long *)(local_f0 + 0x28) + lVar21) >> 8 & 0xfff) << 8;
                      local_d0 = FUN_009ec1a8(local_f0,&local_78);
                      puVar28 = (ulong *)FUN_009ed8b8(&local_58);
                      uVar24 = *puVar9;
                      uVar22 = *puVar28;
                      uVar31 = uVar22 & 0xfffffffffffffff8;
                      local_118 = (uint)(uVar22 >> 1) & 3;
                      uVar7 = (ulong)local_48;
                      local_114 = *(uint *)((uVar24 & 0xfffffffffffffff8) + 0x18) |
                                  (uint)(uVar24 >> 1) & 3;
                      uVar23 = *(uint *)(uVar31 + 0x18) | local_118;
                      bVar4 = 1;
                      puVar26 = local_50;
                    }
                    uVar27 = *(ulong *)(*(long *)(puVar26 + uVar7 * 0x10 + -0x10) +
                                        (ulong)*(uint *)(puVar26 + uVar7 * 0x10 + -4) * 0x10 + 8);
                    puVar10 = (uint *)FUN_009edc44(&local_58);
                    uVar25 = *puVar10;
                    if (uVar23 < local_114) {
                      puVar28 = (ulong *)FUN_009ed8b8(&local_58);
                      *puVar28 = uVar24;
                    }
                    uVar23 = (uint)(uVar27 >> 1) & 3;
                    if ((*(uint *)((puVar9[1] & 0xfffffffffffffff8) + 0x18) |
                        (uint)(puVar9[1] >> 1) & 3) <
                        (*(uint *)((uVar27 & 0xfffffffffffffff8) + 0x18) | uVar23)) {
                      FUN_009edd0c(&local_58);
                    }
                    FUN_009ef344(&local_58,local_d0 & 0x7fffffff | uVar25 & 0x80000000);
                    puVar28 = (ulong *)FUN_009ed8b8(&local_58);
                    uVar7 = *puVar28;
                    if ((local_118 | *(uint *)(uVar31 + 0x18)) <
                        (*(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3)) {
                      FUN_009f342c(&local_58,uVar22,uVar7,uVar25);
                      FUN_009ed458(&local_58);
                    }
                    uVar7 = (ulong)local_48;
                    puVar17 = local_50 + uVar7 * 0x10;
                    iVar16 = local_58[0x14];
                    uVar22 = *(ulong *)(*(long *)(puVar17 + -0x10) +
                                        (ulong)*(uint *)(puVar17 + -4) * 0x10 + 8);
                    uVar5 = *(uint *)((uVar22 & 0xfffffffffffffff8) + 0x18) |
                            (uint)(uVar22 >> 1) & 3;
                    piVar18 = local_58;
                    puVar26 = local_50;
                    if (uVar5 < (*(uint *)((uVar27 & 0xfffffffffffffff8) + 0x18) | uVar23)) {
                      FUN_009ed458(&local_58);
                      FUN_009f342c(&local_58,puVar9[1],uVar27,uVar25);
                      if (*(int *)(local_50 + (ulong)local_48 * 0x10 + -4) == 0) {
                        iVar16 = local_58[0x14];
LAB_009f4a70:
                        FUN_00ff1fa0(&local_50,iVar16);
                      }
                      else {
                        if (((local_48 == 0) ||
                            (*(uint *)(local_50 + 8) <= *(uint *)(local_50 + 0xc))) &&
                           (iVar16 = local_58[0x14], iVar16 != 0)) goto LAB_009f4a70;
                        *(int *)(local_50 + (ulong)local_48 * 0x10 + -4) =
                             *(int *)(local_50 + (ulong)local_48 * 0x10 + -4) + -1;
                      }
                      uVar7 = (ulong)local_48;
                      puVar17 = local_50 + uVar7 * 0x10;
                      iVar16 = local_58[0x14];
                      piVar18 = local_58;
                      puVar26 = local_50;
                      goto LAB_009f438c;
                    }
                  }
                  if ((*(uint *)((puVar9[1] & 0xfffffffffffffff8) + 0x18) |
                      (uint)(puVar9[1] >> 1) & 3) < uVar5) {
                    puVar28 = puVar9 + 3;
                    if (puVar28 == puVar1) break;
                    if ((int)uVar7 == 0) break;
                    if (*(uint *)(puVar26 + 0xc) < *(uint *)(puVar26 + 8)) {
                      if (iVar16 == 0) {
                        uVar23 = *(uint *)(puVar17 + -4);
                        uVar7 = (ulong)uVar23;
                        if (uVar23 != piVar18[0x15]) {
                          uVar22 = *(ulong *)(piVar18 + uVar7 * 4 + 2);
                          while (uVar23 = (uint)uVar7,
                                (*(uint *)((uVar22 & 0xfffffffffffffff8) + 0x18) |
                                (uint)(uVar22 >> 1) & 3) <=
                                (*(uint *)((puVar9[3] & 0xfffffffffffffff8) + 0x18) |
                                (uint)(puVar9[3] >> 1) & 3)) {
                            uVar23 = uVar23 + 1;
                            uVar7 = (ulong)uVar23;
                            if (piVar18[0x15] == uVar23) break;
                            uVar22 = *(ulong *)(piVar18 + uVar7 * 4 + 2);
                          }
                        }
                        *(uint *)(puVar17 + -4) = uVar23;
                        puVar26 = local_50;
                      }
                      else {
                        FUN_009ee7ac(&local_58);
                        puVar26 = local_50;
                      }
                      local_50 = puVar26;
                      if (local_48 == 0) break;
                      uVar7 = (ulong)local_48;
                    }
                  }
                  else {
                    FUN_009ed458(&local_58);
                    puVar26 = local_50;
                    uVar7 = (ulong)local_48;
                    if ((local_48 == 0) || (*(uint *)(local_50 + 8) <= *(uint *)(local_50 + 0xc)))
                    break;
                    puVar12 = (ulong *)FUN_009ed8b8(&local_58);
                    puVar28 = (ulong *)(*plVar30 + (ulong)*(uint *)(plVar30 + 1) * 0x18);
                    uVar23 = *(uint *)((*puVar12 & 0xfffffffffffffff8) + 0x18) |
                             (uint)(*puVar12 >> 1) & 3;
                    if (uVar23 < (*(uint *)((puVar28[-2] & 0xfffffffffffffff8) + 0x18) |
                                 (uint)(puVar28[-2] >> 1) & 3)) {
                      while (puVar28 = puVar9,
                            (*(uint *)((puVar28[1] & 0xfffffffffffffff8) + 0x18) |
                            (uint)(puVar28[1] >> 1) & 3) <= uVar23) {
                        puVar9 = puVar28 + 3;
                      }
                    }
                  }
                  if (*(uint *)(puVar26 + 8) <= *(uint *)(puVar26 + 0xc)) break;
                }
                local_11c = local_11c + 1;
                uVar7 = (ulong)local_11c;
              } while (uVar7 != param_4);
              lVar13 = *(long *)(local_f0 + 0x28);
              __dest = (void *)(lVar13 + lVar21);
            }
            uVar23 = *(uint *)(local_f0 + 0x30);
            __n = (lVar13 + (ulong)uVar23 * 0x20) - ((long)__dest + 0x20);
            if (0x1f < (long)__n) {
              memmove(__dest,(void *)((long)__dest + 0x20),__n);
              uVar23 = *(uint *)(local_f0 + 0x30);
            }
            *(uint *)(local_f0 + 0x30) = uVar23 - 1;
            FUN_009ed4bc(&local_58);
            uVar7 = (ulong)local_48;
            if ((local_48 != 0) && (*(uint *)(local_50 + 0xc) < *(uint *)(local_50 + 8))) {
              do {
                if (local_58[0x14] == 0) {
                  puVar10 = (uint *)(*(long *)(local_50 + uVar7 * 0x10 + -0x10) +
                                    ((ulong)*(uint *)(local_50 + uVar7 * 0x10 + -4) + 0x10) * 4);
                }
                else {
                  puVar10 = (uint *)(*(long *)(local_50 + uVar7 * 0x10 + -0x10) +
                                    ((ulong)*(uint *)(local_50 + uVar7 * 0x10 + -4) + 0x24) * 4);
                }
                uVar23 = *puVar10;
                uVar25 = uVar23 & 0x7fffffff;
                if ((uVar23 & 0x7fffffff) == 0x7fffffff) {
LAB_009f4548:
                  iVar16 = *(int *)(local_50 + uVar7 * 0x10 + -4);
                  *(int *)(local_50 + uVar7 * 0x10 + -4) = iVar16 + 1;
                  uVar7 = (ulong)local_48;
                  if ((iVar16 + 1 == *(int *)(local_50 + uVar7 * 0x10 + -8)) &&
                     (local_58[0x14] != 0)) {
                    FUN_00ff21f8(&local_50);
                    uVar7 = (ulong)local_48;
                  }
                }
                else {
                  if (local_120 != uVar25) {
                    if (local_120 < uVar25) {
                      puVar10 = (uint *)FUN_009edc44(&local_58);
                      *puVar10 = *puVar10 & 0x80000000 | uVar25 - 1 & 0x7fffffff;
                      *(byte *)((long)puVar10 + 3) =
                           *(byte *)((long)puVar10 + 3) & 0x7f | (byte)((uVar23 >> 0x1f) << 7);
                      uVar7 = (ulong)local_48;
                    }
                    goto LAB_009f4548;
                  }
                  FUN_009ef22c(&local_58);
                  uVar7 = (ulong)local_48;
                }
              } while (((int)uVar7 != 0) && (*(uint *)(local_50 + 0xc) < *(uint *)(local_50 + 8)));
            }
            if (local_50 != auStack_40) {
              free(local_50);
            }
            bVar3 = bVar4 | bVar3;
            if (local_120 == 0) goto LAB_009f45b0;
          }
        } while (local_120 != 0);
      }
LAB_009f45b0:
      local_f0 = *(long *)(local_f0 + 0x20);
      bVar2 = (bool)(bVar3 | bVar2);
    } while (local_f0 != 0);
    if ((bVar2) && (lVar32 = FUN_009ec350(lVar6,param_2), param_4 != 0)) {
      uVar23 = 0;
      local_78 = *param_3;
      uVar25 = *(uint *)(lVar6 + 0x118);
      lVar21 = *(long *)(lVar6 + 0x108);
      if (uVar25 == 0) goto LAB_009f4ca4;
      do {
        uVar7 = (ulong)(local_78 * 0x25 & uVar25 - 1);
        piVar18 = (int *)(lVar21 + uVar7 * 0x10);
        iVar16 = *(int *)(lVar21 + uVar7 * 0x10);
        if (local_78 != iVar16) {
          if (iVar16 == -1) {
LAB_009f4cdc:
            iVar16 = *(int *)(lVar6 + 0x110) + 1;
            if (uVar25 * 3 <= (uint)(iVar16 * 4)) goto LAB_009f4ca4;
            if ((uVar25 - *(int *)(lVar6 + 0x114)) - iVar16 <= uVar25 >> 3) goto LAB_009f4ca8;
            goto LAB_009f4d0c;
          }
          iVar20 = 1;
          piVar19 = (int *)0x0;
          while( true ) {
            uVar7 = (ulong)((int)uVar7 + iVar20 & uVar25 - 1);
            if ((piVar19 == (int *)0x0) && (iVar16 == -2)) {
              piVar19 = piVar18;
            }
            iVar20 = iVar20 + 1;
            piVar18 = (int *)(lVar21 + uVar7 * 0x10);
            iVar16 = *(int *)(lVar21 + uVar7 * 0x10);
            if (local_78 == iVar16) break;
            if (iVar16 == -1) {
              if (piVar19 != (int *)0x0) {
                piVar18 = piVar19;
              }
              goto LAB_009f4cdc;
            }
          }
        }
        lVar21 = *(long *)(piVar18 + 2);
        while( true ) {
          lVar13 = *(long *)(lVar32 + 0x18);
          while (lVar29 = *(long *)(lVar13 + 0x18), lVar13 != lVar29) {
            lVar13 = lVar29;
          }
          *(long *)(lVar32 + 0x18) = lVar29;
          if (lVar21 != 0) {
            lVar13 = *(long *)(lVar21 + 0x18);
            while (lVar15 = *(long *)(lVar13 + 0x18), lVar13 != lVar15) {
              lVar13 = lVar15;
            }
            *(long *)(lVar21 + 0x18) = lVar15;
            if (lVar15 != lVar29) {
              lVar21 = lVar29;
              lVar13 = *(long *)(lVar29 + 0x20);
              if (*(long *)(lVar29 + 0x20) == 0) {
                lVar13 = lVar29;
              }
              else {
                while( true ) {
                  *(long *)(lVar21 + 0x18) = lVar15;
                  if (*(long *)(lVar13 + 0x20) == 0) break;
                  lVar21 = lVar13;
                  lVar13 = *(long *)(lVar13 + 0x20);
                }
              }
              *(long *)(lVar13 + 0x18) = lVar15;
              *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)(lVar15 + 0x20);
              *(long *)(lVar15 + 0x20) = lVar29;
              lVar13 = lVar15;
            }
          }
          uVar23 = uVar23 + 1;
          *(long *)(piVar18 + 2) = lVar13;
          if (uVar23 == param_4) {
            return;
          }
          local_78 = param_3[uVar23];
          uVar25 = *(uint *)(lVar6 + 0x118);
          lVar21 = *(long *)(lVar6 + 0x108);
          if (uVar25 != 0) break;
LAB_009f4ca4:
          uVar25 = uVar25 * 2;
LAB_009f4ca8:
          FUN_009ec58c(lVar6 + 0x108,uVar25);
          FUN_009ec050(lVar6 + 0x108,&local_78,&local_58);
          iVar16 = *(int *)(lVar6 + 0x110) + 1;
          piVar18 = local_58;
LAB_009f4d0c:
          *(int *)(lVar6 + 0x110) = iVar16;
          if (*piVar18 != -1) {
            *(int *)(lVar6 + 0x114) = *(int *)(lVar6 + 0x114) + -1;
          }
          *piVar18 = local_78;
          lVar21 = 0;
          piVar18[2] = 0;
          piVar18[3] = 0;
        }
      } while( true );
    }
  }
  return;
}

