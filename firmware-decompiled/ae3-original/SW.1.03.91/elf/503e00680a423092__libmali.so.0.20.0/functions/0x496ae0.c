// 功能：功能未能确认；可见将 5 写入 lVar13 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_00496ae0
// address: 0x496ae0
// body: available
// range: 0x496ae0-0x49784f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00496ae0(long param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  uint uVar23;
  long local_140;
  long local_138;
  long local_120;
  long local_110;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  uint local_b0;
  long local_a8;
  undefined8 *local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  undefined1 auStack_58 [64];
  uint local_18;
  undefined8 local_10;
  undefined1 local_8;
  
  lVar21 = *(long *)(param_1 + 0x28);
  puVar22 = *(undefined8 **)(lVar21 + 0xb8);
  iVar6 = FUN_004c0160(*(undefined8 *)(lVar21 + 0xe8),&DAT_011ad878);
  if ((iVar6 == 0) &&
     (cVar5 = FUN_004c0100(*(undefined8 *)(lVar21 + 0xe8),"gles.is_no_lod"), cVar5 == '\0')) {
    uVar7 = FUN_0050c860(*(undefined8 *)(lVar21 + 0xc0));
    local_10 = *(undefined8 *)(param_1 + 0x18);
    local_b8 = *(undefined8 *)(param_1 + 8);
    local_8 = 0;
    local_a8 = lVar21;
    local_a0 = puVar22;
    FUN_00513e00(auStack_58,local_10);
    uVar2 = *(uint *)(puVar22 + 3);
    if (uVar2 != 0) {
      uVar1 = uVar7 & 0x1f;
      uVar10 = 0;
      do {
        uVar23 = uVar10 + 1;
        iVar6 = FUN_004d0b20(*(undefined8 *)(param_1 + 0x18),
                             *(undefined8 *)(puVar22[4] + (ulong)uVar10 * 8),auStack_d8);
        if (iVar6 == 0) {
          return 0;
        }
        while (lVar12 = FUN_004d0ba0(auStack_d8), lVar12 != 0) {
          if (*(int *)(lVar12 + 0x48) == 1) {
            lVar16 = lVar12 + 4;
            local_18 = FUN_0050c860(*(undefined8 *)(lVar21 + 0xc0));
            local_90 = 0;
            local_78 = 0;
            local_70 = 0;
            local_b0 = 0;
            local_98 = 0;
            local_60 = 0;
            thunk_FUN_0053c260(auStack_58);
            if (*(uint *)(lVar16 + (ulong)uVar1) != uVar7 >> 5) {
              *(uint *)(lVar16 + (ulong)uVar1) = uVar7 >> 5;
              lVar13 = FUN_004c8ea0(lVar12,0);
              iVar6 = *(int *)(lVar13 + 0x48);
              if (iVar6 == 0x2c) {
                lVar13 = FUN_004c8ea0(lVar13,0);
                iVar6 = *(int *)(lVar13 + 0x48);
              }
              if (iVar6 == 1) {
                local_140 = FUN_004c8ea0(lVar12);
                iVar6 = *(int *)(local_140 + 0x48);
                if (iVar6 == 0x2c) {
                  local_140 = FUN_004c8ea0(local_140,0);
LAB_00496d1c:
                  iVar6 = *(int *)(local_140 + 0x48);
                }
                if (iVar6 == 5) {
                  if (*(long *)(*(long *)(lVar13 + 0x28) + 0x20) == 0) {
LAB_004971f4:
                    if (*(long *)(*(long *)(local_140 + 0x28) + 0x20) == 0) {
                      local_120 = local_140;
                      do {
                        local_120 = FUN_004c8ea0(local_120,0);
                      } while (*(int *)(local_120 + 0x48) == 0x49);
                      local_138 = local_120;
                      if (*(int *)(local_120 + 0x48) == 0x43) {
                        local_120 = 0;
                        lVar14 = FUN_004c8ea0(local_140,1);
                        if (*(int *)(lVar14 + 0x48) == 0x49) {
LAB_00497250:
                          do {
                            lVar14 = FUN_004c8ea0(lVar14,0);
                            iVar6 = *(int *)(lVar14 + 0x48);
                          } while (iVar6 == 0x49);
                          if (local_138 == 0) {
                            local_138 = local_120;
                            goto LAB_004977e0;
                          }
LAB_00497274:
                          if (local_120 != 0) goto LAB_00496fb8;
                        }
                        cVar5 = FUN_004cfcc0(lVar14);
                        lVar15 = lVar14;
                        if (cVar5 != '\0') {
LAB_00497294:
                          if (*(uint *)(local_140 + 4 + ((ulong)local_18 & 0x1f)) == local_18 >> 5)
                          {
                            local_110 = local_140;
                            local_140 = lVar15;
                          }
                          else {
                            local_110 = local_140;
                            *(uint *)(local_140 + 4 + ((ulong)local_18 & 0x1f)) = local_18 >> 5;
                            local_140 = lVar15;
                          }
                          goto LAB_00496d54;
                        }
                      }
                      else {
                        cVar5 = FUN_004cfcc0(local_120);
                        if (cVar5 != '\0') {
                          lVar14 = FUN_004c8ea0(local_140,1);
                          iVar6 = *(int *)(lVar14 + 0x48);
                          if (iVar6 == 0x49) {
                            local_138 = 0;
                            goto LAB_00497250;
                          }
LAB_004977e0:
                          if (iVar6 != 0x43) {
                            local_120 = local_138;
                            local_138 = 0;
                            goto LAB_00497274;
                          }
                          lVar15 = local_138;
                          local_138 = lVar14;
                          goto LAB_00497294;
                        }
                      }
                    }
                  }
                }
                else {
                  cVar5 = FUN_004cfcc0(local_140);
                  if ((cVar5 != '\0') && (*(long *)(*(long *)(lVar13 + 0x28) + 0x20) == 0)) {
                    local_110 = 0;
                    local_138 = 0;
LAB_00496d54:
                    if (*(int *)(local_140 + 0x48) != 0xd8) {
                      uVar19 = 2;
                      lVar14 = local_140;
                      while( true ) {
                        lVar14 = FUN_004c8ea0(lVar14,uVar19);
                        if (*(int *)(lVar14 + 0x48) != 0x49) break;
                        uVar19 = 0;
                      }
                      if (*(int *)(lVar14 + 0x48) == 1) {
                        lVar15 = FUN_004c8ea0(lVar14,0);
                        local_120 = FUN_004c8ea0(lVar14,1);
                        lVar14 = lVar15;
                        while (((*(int *)(lVar14 + 0x48) == 0x49 ||
                                (cVar5 = FUN_004cb620(lVar14), cVar5 != '\0')) ||
                               ((iVar6 = FUN_004c8e60(lVar14), iVar6 == 1 &&
                                (cVar5 = FUN_004cb640(lVar14), cVar5 != '\0'))))) {
                          lVar14 = FUN_004c8ea0(lVar14,0);
                        }
                        if (*(int *)(lVar14 + 0x48) != 5) {
                          lVar14 = 0;
                        }
                        lVar17 = local_120;
                        while (((*(int *)(lVar17 + 0x48) == 0x49 ||
                                (cVar5 = FUN_004cb620(lVar17), cVar5 != '\0')) ||
                               ((iVar6 = FUN_004c8e60(lVar17), iVar6 == 1 &&
                                (cVar5 = FUN_004cb640(lVar17), cVar5 != '\0'))))) {
                          lVar17 = FUN_004c8ea0(lVar17,0);
                        }
                        if (*(int *)(lVar17 + 0x48) == 5) {
                          if (lVar14 == 0) {
                            lVar14 = lVar17;
                            local_120 = lVar15;
                            goto LAB_00496ea4;
                          }
                        }
                        else if (lVar14 != 0) {
LAB_00496ea4:
                          if (*(long *)(local_140 + 0x50) == *(long *)(lVar14 + 0x50)) {
                            uVar20 = (ulong)local_18 & 0x1f;
                            if (*(uint *)(lVar16 + uVar20) != local_18 >> 5) {
                              *(uint *)(lVar16 + uVar20) = local_18 >> 5;
                              uVar20 = (ulong)local_18 & 0x1f;
                            }
                            if (*(uint *)(lVar13 + 4 + uVar20) != local_18 >> 5) {
                              *(uint *)(lVar13 + 4 + uVar20) = local_18 >> 5;
                              uVar20 = (ulong)local_18 & 0x1f;
                            }
                            if (*(uint *)(local_140 + 4 + uVar20) != local_18 >> 5) {
                              *(uint *)(local_140 + 4 + uVar20) = local_18 >> 5;
                              uVar20 = (ulong)local_18 & 0x1f;
                            }
                            if (*(uint *)(local_120 + 4 + uVar20) != local_18 >> 5) {
                              *(uint *)(local_120 + 4 + uVar20) = local_18 >> 5;
                              uVar20 = (ulong)local_18 & 0x1f;
                            }
                            if (*(uint *)(lVar14 + 4 + uVar20) != local_18 >> 5) {
                              *(uint *)(lVar14 + 4 + uVar20) = local_18 >> 5;
                            }
                            local_88 = local_120;
                            local_80 = lVar14;
                            iVar6 = FUN_00513ea0(auStack_58,local_140);
                            if (iVar6 == 0) {
                              return 0;
                            }
                            if (local_110 == 0) {
                              local_110 = local_140;
                            }
                            local_70 = local_138;
                            local_78 = local_140;
                            local_b0 = 1;
                            local_68 = local_140;
                            local_98 = local_110;
                            iVar6 = FUN_00496580(&local_b8,lVar13,uVar7);
                            if (iVar6 == 0) {
                              return 0;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                if (iVar6 == 5) {
                  local_120 = 0;
                  lVar14 = lVar13;
                }
                else {
                  cVar5 = FUN_004cfcc0(lVar13);
                  if (cVar5 == '\0') goto LAB_00496fb8;
                  lVar14 = 0;
                  local_120 = lVar13;
                }
                local_140 = FUN_004c8ea0(lVar12,1);
                iVar6 = *(int *)(local_140 + 0x48);
                if (iVar6 == 0x2c) {
                  local_140 = FUN_004c8ea0(local_140,0);
                  iVar6 = *(int *)(local_140 + 0x48);
                }
                lVar13 = local_140;
                if (iVar6 == 1) {
                  if (*(long *)(*(long *)(local_140 + 0x28) + 0x20) == 0) {
                    local_140 = lVar14;
                    if (lVar14 != 0) goto LAB_004971f4;
                    local_110 = 0;
                    local_138 = 0;
                    local_140 = local_120;
                    goto LAB_00496d54;
                  }
                }
                else if ((local_120 == 0) && (lVar13 = 0, lVar14 == 0)) goto LAB_00496d1c;
              }
            }
LAB_00496fb8:
            if ((local_b0 == 4) && (lVar16 = local_90, *(int *)(local_90 + 0x48) == 0x49)) {
              do {
                lVar16 = FUN_004c8ea0(lVar16,0);
              } while (*(int *)(lVar16 + 0x48) == 0x49);
              if (*(int *)(lVar16 + 0x48) == 0x2c) {
                FUN_004c8ea0(lVar16,0);
              }
              cVar5 = FUN_004cfcc0();
              if (cVar5 == '\0') goto LAB_00496fc4;
              lVar16 = *(long *)(local_90 + 0x50);
              cVar5 = FUN_004c2fc0(lVar16);
              if (((cVar5 == '\0') && (*(int *)(lVar16 + 0x68) != 3)) &&
                 (*(int *)(lVar16 + 0x68) != 6)) goto LAB_00496fc4;
              lVar13 = *(long *)(lVar12 + 0x50);
              thunk_FUN_0053c2a0(auStack_e8,auStack_58);
              while (lVar14 = FUN_00513f20(auStack_e8), lVar14 != 0) {
                lVar13 = FUN_004c20e0(lVar13,*(undefined8 *)(lVar14 + 0x50));
              }
              cVar5 = FUN_004c2080(lVar16,lVar13);
              if ((cVar5 == '\0') ||
                 ((lVar16 != lVar13 &&
                  ((*(long *)(*(long *)(lVar13 + 0x20) + 0x18) != 0 ||
                   (lVar16 != *(long *)(*(long *)(lVar13 + 0x20) + 8))))))) goto LAB_00496fc4;
              iVar6 = FUN_00496a00(lVar21);
              if (iVar6 == 0) {
                return 0;
              }
              iVar6 = *(int *)(lVar13 + 0xc0);
              lVar13 = *(long *)(lVar12 + 0x50);
              lVar16 = FUN_004c2da0(local_b8,local_a8);
              uVar23 = iVar6 + 1;
              if (lVar16 == 0) {
                return 0;
              }
              lVar14 = FUN_004c2da0(local_b8,local_a8);
              if (lVar14 == 0) {
                return 0;
              }
              lVar15 = FUN_004c2da0(local_b8,local_a8);
              if (lVar15 == 0) {
                return 0;
              }
              uVar19 = *(undefined8 *)(lVar12 + 0x50);
              iVar6 = FUN_00495340(lVar12,lVar15);
              if (iVar6 == 0) {
                return 0;
              }
              iVar6 = FUN_00495460(&local_b8,uVar19,lVar15);
              if (iVar6 == 0) {
                return 0;
              }
              thunk_FUN_0053c2a0(auStack_e8,auStack_58);
              while (lVar17 = FUN_00513f20(auStack_e8), lVar17 != 0) {
                iVar6 = FUN_00495460(&local_b8,*(undefined8 *)(lVar17 + 0x50));
                if (iVar6 == 0) {
                  return 0;
                }
              }
              lVar17 = FUN_004c2da0(local_b8,local_a8,lVar15);
              if (lVar17 == 0) {
                return 0;
              }
              FUN_0050c320(*local_a0,lVar13,lVar17,1,0xffffffff);
              uVar19 = FUN_004d4d60(lVar13);
              iVar6 = FUN_004d4dc0(lVar17,uVar19);
              if (iVar6 == 0) {
                return 0;
              }
              iVar6 = FUN_004d4dc0(lVar13,0);
              if (iVar6 == 0) {
                return 0;
              }
              *(undefined4 *)(lVar17 + 0x68) = *(undefined4 *)(lVar13 + 0x68);
              *(undefined4 *)(lVar13 + 0x68) = 5;
              if (lVar13 == local_a0[2]) {
                local_a0[2] = lVar17;
              }
              lVar18 = FUN_004c2140(local_a0,lVar13,lVar16,0);
              if (lVar18 == 0) {
                return 0;
              }
              iVar6 = FUN_004955c0(lVar12,lVar13,lVar17);
              if (iVar6 == 0) {
                return 0;
              }
              lVar13 = FUN_004c2e60(local_b8,lVar14,5,0,lVar17,0);
              if (lVar13 == 0) {
                return 0;
              }
              lVar13 = FUN_004c2e60(local_b8,lVar15,5,0,lVar17,0);
              if (lVar13 == 0) {
                return 0;
              }
              lVar13 = FUN_004cb320(local_b8,lVar16,local_90);
              if (lVar13 == 0) {
                return 0;
              }
              uVar8 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
              uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar13 + 0x44));
              uVar8 = FUN_0050b420(1,uVar8,uVar9);
              lVar13 = FUN_004d33e0(local_b8,lVar16,0x1a,uVar8,10,local_90,lVar13);
              if (lVar13 == 0) {
                return 0;
              }
              uVar10 = FUN_0050b4a0(uVar8);
              if ((1 < uVar10) && (lVar13 = FUN_00493840(local_b8,lVar13,0), lVar13 == 0)) {
                return 0;
              }
              lVar16 = FUN_004c2e60(local_b8,lVar16,5,lVar13,lVar14,lVar15);
              if (lVar16 == 0) {
                return 0;
              }
              uVar20 = FUN_0050c860(*(undefined8 *)(local_a8 + 0xc0));
              lVar16 = FUN_00495880(&local_b8,uVar20 & 0xffffffff,lVar14,local_98);
              uVar19 = local_b8;
              if (lVar16 == 0) {
                return 0;
              }
              *(ushort *)(*(long *)(local_a8 + 0xc0) + 8) =
                   *(ushort *)(*(long *)(local_a8 + 0xc0) + 8) &
                   ((ushort)(1 << ((uVar20 & 0xffffffff) >> 2 & 7)) ^ 0xffff);
              uVar20 = (ulong)local_b0;
              uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar16 + 0x44));
              uVar9 = FUN_0050b460(*(undefined4 *)(lVar16 + 0x44));
              lVar13 = FUN_004ca2c0((double)uVar20,uVar19,lVar14,uVar8,uVar9);
              if (lVar13 == 0) {
                return 0;
              }
              lVar16 = FUN_004d1720(local_b8,lVar14,5,*(undefined4 *)(lVar13 + 0x44),lVar16,lVar13);
              if (lVar16 == 0) {
                return 0;
              }
              if ((local_60 != 0) &&
                 (lVar16 = FUN_004d1720(local_b8,lVar14,1,*(undefined4 *)(lVar16 + 0x44),local_60,
                                        lVar16), lVar16 == 0)) {
                return 0;
              }
              lVar13 = FUN_004d0400(local_b8,lVar17,*(undefined4 *)(lVar12 + 0x44));
              uVar19 = local_b8;
              if (lVar13 == 0) {
                return 0;
              }
              uVar10 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
              uVar8 = FUN_0050b3c0(*(undefined4 *)(lVar12 + 0x44),uVar10);
              uVar11 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
              if (uVar10 < uVar11) {
                local_138 = FUN_004d3300(uVar19,*(undefined8 *)(lVar12 + 0x50),0x34,uVar8,3,lVar12);
joined_r0x004976fc:
                if (local_138 == 0) {
                  return 0;
                }
              }
              else {
                uVar11 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
                local_138 = lVar12;
                if (uVar11 < uVar10) {
                  local_138 = FUN_004d1660(uVar19,*(undefined8 *)(lVar12 + 0x50),0x2c,uVar8,lVar12);
                  goto joined_r0x004976fc;
                }
              }
              lVar12 = thunk_FUN_004d05e0(local_b8,lVar17,lVar13,local_138,
                                          *(undefined8 *)(local_138 + 0x50));
              uVar19 = local_b8;
              if (lVar12 == 0) {
                return 0;
              }
              uVar10 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
              uVar8 = FUN_0050b3c0(*(undefined4 *)(lVar16 + 0x44),uVar10);
              uVar11 = FUN_0050b460(*(undefined4 *)(lVar16 + 0x44));
              if (uVar10 < uVar11) {
                lVar16 = FUN_004d3300(uVar19,*(undefined8 *)(lVar16 + 0x50),0x34,uVar8,3,lVar16);
joined_r0x00497728:
                if (lVar16 == 0) {
                  return 0;
                }
              }
              else {
                uVar11 = FUN_0050b460(*(undefined4 *)(lVar16 + 0x44));
                if (uVar11 < uVar10) {
                  lVar16 = FUN_004d1660(uVar19,*(undefined8 *)(lVar16 + 0x50),0x2c,uVar8,lVar16);
                  goto joined_r0x00497728;
                }
              }
              lVar12 = thunk_FUN_004d05e0(local_b8,lVar17,lVar13,lVar16,
                                          *(undefined8 *)(lVar16 + 0x50));
              if (lVar12 == 0) {
                return 0;
              }
              lVar12 = *(long *)(local_138 + 0x28);
              while (lVar16 = lVar12, lVar16 != 0) {
                lVar12 = *(long *)(lVar16 + 0x20);
                if (lVar13 != *(long *)(lVar16 + 0x10)) {
                  FUN_004d0d40(lVar16,lVar13);
                }
              }
              bVar4 = true;
            }
            else {
LAB_00496fc4:
              bVar4 = false;
            }
            *(ushort *)(*(long *)(lVar21 + 0xc0) + 8) =
                 *(ushort *)(*(long *)(lVar21 + 0xc0) + 8) &
                 ((ushort)(1 << ((ulong)(local_18 >> 2) & 7)) ^ 0xffff);
            if (bVar4) {
              *(ushort *)(*(long *)(lVar21 + 0xc0) + 8) =
                   *(ushort *)(*(long *)(lVar21 + 0xc0) + 8) &
                   ((ushort)(1 << (ulong)(uVar1 >> 2)) ^ 0xffff);
              iVar6 = FUN_004968e0(lVar21,*(undefined8 *)(param_1 + 0x18));
              if (iVar6 == 0) {
                return 0;
              }
              iVar6 = FUN_004c3e40(*(undefined8 *)(*(long *)(param_1 + 8) + 0x58),lVar21);
              uVar3 = 1;
              if (iVar6 == 0) {
                return 0;
              }
              goto LAB_00496c48;
            }
          }
        }
        uVar10 = uVar23;
      } while (uVar23 < uVar2);
    }
    uVar3 = 0;
    *(ushort *)(*(long *)(lVar21 + 0xc0) + 8) =
         *(ushort *)(*(long *)(lVar21 + 0xc0) + 8) &
         ((ushort)(1 << ((ulong)(uVar7 >> 2) & 7)) ^ 0xffff);
LAB_00496c48:
    if (param_2 != (undefined1 *)0x0) {
      *param_2 = uVar3;
    }
  }
  return 1;
}

