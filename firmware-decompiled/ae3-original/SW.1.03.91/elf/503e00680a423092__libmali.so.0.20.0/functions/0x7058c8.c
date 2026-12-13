// 功能：功能未能确认；检查 bVar3 与掩码 0x40 按位与的结果是否为零。
// rea decompile_all
// name: FUN_007058c8
// address: 0x7058c8
// body: available
// range: 0x7058c8-0x706177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_007058c8(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  uint uVar19;
  long lVar20;
  byte bVar21;
  long lVar22;
  long lVar23;
  undefined8 *puVar24;
  uint uVar25;
  undefined1 auVar26 [16];
  long local_80;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 auStack_40 [8];
  
  uVar6 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
  *(undefined8 *)(param_1 + 0x30) = uVar6;
  puVar17 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar17 == (code *)&LAB_005ce910) {
    puVar14 = (undefined8 *)puVar17[1];
    if (puVar14 == (undefined8 *)puVar17[2]) {
LAB_0070595c:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x705968);
      (*pcVar5)();
    }
    if ((undefined *)*puVar14 != &DAT_013f8218) {
      do {
        puVar14 = puVar14 + 2;
        if ((undefined8 *)puVar17[2] == puVar14) goto LAB_0070595c;
      } while ((undefined *)*puVar14 != &DAT_013f8218);
    }
    plVar7 = (long *)puVar14[1];
  }
  else {
    plVar7 = (long *)(**(code **)*puVar17)(puVar17,&DAT_013f8218);
  }
  lVar8 = (**(code **)(*plVar7 + 0x60))(plVar7,&DAT_013f8218);
  local_48 = 0;
  *(long *)(param_1 + 0x38) = lVar8 + 0xe8;
  local_44 = 8;
  local_80 = *(long *)(param_2 + 0x50);
  uVar6 = 0;
  if (local_80 != param_2 + 0x48) {
    local_50 = auStack_40;
    do {
      if (local_80 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = local_80 + -0x18;
      }
      auVar26 = FUN_00e7d928(lVar8);
      lVar8 = auVar26._0_8_;
      if (auVar26._8_8_ != lVar8) {
        do {
          if ((((*(long *)(lVar8 + 8) == 0) || (*(long *)(*(long *)(lVar8 + 8) + 8) != 0)) ||
              (lVar23 = FUN_00f0b6b8(), *(char *)(lVar23 + 0x10) != 'O')) ||
             (((lVar9 = *(long *)(lVar23 + -0x18), lVar9 == 0 || (*(char *)(lVar9 + 0x10) != '\0'))
              || (((*(byte *)(lVar9 + 0x21) >> 5 & 1) == 0 || (*(int *)(lVar9 + 0x24) != 0x550))))))
          {
LAB_00705a00:
            lVar23 = *(long *)(lVar8 + 0x20);
          }
          else {
            uVar10 = (ulong)*(uint *)(lVar23 + 0x14) & 0xfffffff;
            iVar13 = (int)uVar10;
            if (iVar13 != 0) {
              plVar7 = (long *)(lVar23 + uVar10 * -0x18);
              if ((*(byte *)(lVar23 + 0x17) >> 6 & 1) == 0) {
                plVar1 = plVar7 + ((ulong)(iVar13 - 1) + 1) * 3;
                do {
                  if (((lVar8 != *plVar7) && (cVar2 = *(char *)(*plVar7 + 0x10), cVar2 != '\0')) &&
                     (7 < (byte)(cVar2 - 9U))) goto LAB_00705a00;
                  plVar7 = plVar7 + 3;
                } while (plVar7 != plVar1);
              }
              else {
                plVar7 = *(long **)(lVar23 + -8);
                plVar1 = plVar7 + ((ulong)(iVar13 - 1) + 1) * 3;
                do {
                  if (((lVar8 != *plVar7) && (cVar2 = *(char *)(*plVar7 + 0x10), cVar2 != '\0')) &&
                     (7 < (byte)(cVar2 - 9U))) goto LAB_00705a00;
                  plVar7 = plVar7 + 3;
                } while (plVar7 != plVar1);
              }
            }
            uVar10 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
            iVar13 = (int)uVar10;
            if (iVar13 != 0) {
              uVar19 = *(uint *)(lVar8 + 0x38);
              bVar3 = *(byte *)(lVar8 + 0x17);
              lVar9 = (ulong)uVar19 * 0x18;
              bVar21 = bVar3 & 0x40;
              lVar15 = lVar8 + uVar10 * -0x18;
              uVar4 = iVar13 - 1;
              if ((bVar3 >> 6 & 1) == 0) {
                lVar16 = lVar15 + lVar9;
                do {
                  if (*(long *)(lVar16 + 8) == *(long *)(lVar8 + 0x28)) goto LAB_00705a00;
                  lVar16 = lVar16 + 8;
                } while (lVar16 != lVar15 + lVar9 + 8 + (ulong)uVar4 * 8);
              }
              else {
                lVar15 = *(long *)(lVar8 + -8) + lVar9;
                do {
                  if (*(long *)(lVar15 + 8) == *(long *)(lVar8 + 0x28)) goto LAB_00705a00;
                  lVar15 = lVar15 + 8;
                } while (lVar15 != *(long *)(lVar8 + -8) + lVar9 + 8 + (ulong)uVar4 * 8);
              }
              lVar9 = 0;
              uVar25 = 0;
              if ((bVar3 & 0x40) != 0) goto LAB_00705ef4;
LAB_00705ba8:
              uVar10 = (ulong)*(uint *)(lVar8 + 0x14);
              plVar7 = (long *)(lVar8 + (ulong)uVar19 * 0x18 + 8 + (uVar10 & 0xfffffff) * -0x18);
              lVar15 = *(long *)((long)plVar7 + lVar9);
              if (uVar25 == 0) goto LAB_00705c08;
              if (lVar15 == *plVar7) goto LAB_00705f1c;
LAB_00705bdc:
              for (lVar16 = 1; (uint)lVar16 < uVar25; lVar16 = lVar16 + 1) {
                if (lVar15 == plVar7[lVar16]) {
                  lVar16 = lVar16 * 0x18;
                  if (bVar21 == 0) goto LAB_00705f24;
                  goto LAB_00705e4c;
                }
              }
              if (bVar21 == 0) {
                uVar10 = (ulong)*(uint *)(lVar8 + 0x14);
LAB_00705c08:
                lVar16 = lVar8 + (uVar10 & 0xfffffff) * -0x18;
              }
              else {
                lVar16 = *(long *)(lVar8 + -8);
              }
              do {
                lVar20 = lVar9 * 3;
                lVar16 = *(long *)(lVar16 + lVar20);
                if ((byte)(*(char *)(lVar16 + 0x10) - 9U) < 8) {
                  lVar11 = FUN_00ecfc3c(lVar23);
                  uVar18 = 0;
                  uVar10 = (ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff;
                  if ((int)uVar10 != 0) {
                    do {
                      while ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
                        lVar12 = uVar18 * 0x18 + uVar10 * -0x18;
                        lVar22 = *(long *)(lVar11 + lVar12);
                        if (lVar22 == lVar8) {
                          plVar7 = (long *)(lVar11 + lVar12);
                          if (lVar22 != 0) goto LAB_00705c9c;
                          goto LAB_00705cc4;
                        }
LAB_00705c70:
                        uVar19 = (int)uVar18 + 1;
                        uVar18 = (ulong)uVar19;
                        if ((uint)uVar10 <= uVar19) goto LAB_00705d10;
                      }
                      plVar7 = (long *)(*(long *)(lVar11 + -8) + uVar18 * 0x18);
                      if (*(long *)(*(long *)(lVar11 + -8) + uVar18 * 0x18) != lVar8)
                      goto LAB_00705c70;
LAB_00705c9c:
                      uVar10 = plVar7[2];
                      *(long *)(uVar10 & 0xfffffffffffffffc) = plVar7[1];
                      lVar12 = plVar7[1];
                      if (lVar12 != 0) {
                        *(ulong *)(lVar12 + 0x10) =
                             *(ulong *)(lVar12 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
                      }
LAB_00705cc4:
                      *plVar7 = lVar16;
                      lVar12 = *(long *)(lVar16 + 8);
                      plVar7[1] = lVar12;
                      if (lVar12 != 0) {
                        *(ulong *)(lVar12 + 0x10) =
                             *(ulong *)(lVar12 + 0x10) & 3 | (ulong)(plVar7 + 1);
                      }
                      uVar19 = (int)uVar18 + 1;
                      uVar18 = (ulong)uVar19;
                      plVar7[2] = lVar16 + 8U | plVar7[2] & 3U;
                      *(long **)(lVar16 + 8) = plVar7;
                      uVar10 = (ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff;
                    } while (uVar19 < (uint)uVar10);
                  }
LAB_00705d10:
                  lVar12 = FUN_00d84104(lVar11,*(undefined8 *)(param_1 + 0x30),
                                        *(undefined8 *)(param_1 + 0x38));
                  FUN_00f100ec(lVar11);
                  if (lVar12 == 0) goto LAB_00705f40;
                  if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
                    lVar15 = lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar15 = *(long *)(lVar8 + -8);
                  }
                  plVar7 = (long *)(lVar15 + lVar20);
                  if (*(long *)(lVar15 + lVar20) != 0) {
                    uVar10 = plVar7[2];
                    *(long *)(uVar10 & 0xfffffffffffffffc) = plVar7[1];
                    lVar15 = plVar7[1];
                    if (lVar15 != 0) {
                      *(ulong *)(lVar15 + 0x10) =
                           *(ulong *)(lVar15 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
                    }
                  }
                  *plVar7 = lVar12;
                  lVar15 = *(long *)(lVar12 + 8);
                  plVar7[1] = lVar15;
                  if (lVar15 != 0) {
                    *(ulong *)(lVar15 + 0x10) = *(ulong *)(lVar15 + 0x10) & 3 | (ulong)(plVar7 + 1);
                  }
                  plVar7[2] = lVar12 + 8U | plVar7[2] & 3U;
                  *(long **)(lVar12 + 8) = plVar7;
                }
                else {
LAB_00705f40:
                  lVar11 = FUN_00ecfc3c(lVar23);
                  uVar6 = FUN_00e7d0bc(lVar15);
                  FUN_00ecdbfc(lVar11,uVar6);
                  if ((*(byte *)(lVar8 + 0x17) >> 6 & 1) == 0) {
                    lVar15 = lVar8 + ((ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar15 = *(long *)(lVar8 + -8);
                  }
                  plVar7 = (long *)(lVar15 + lVar20);
                  if (*(long *)(lVar15 + lVar20) != 0) {
                    uVar10 = plVar7[2];
                    *(long *)(uVar10 & 0xfffffffffffffffc) = plVar7[1];
                    lVar15 = plVar7[1];
                    if (lVar15 != 0) {
                      *(ulong *)(lVar15 + 0x10) =
                           *(ulong *)(lVar15 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
                    }
                  }
                  *plVar7 = lVar11;
                  if (lVar11 != 0) {
                    lVar15 = *(long *)(lVar11 + 8);
                    plVar7[1] = lVar15;
                    if (lVar15 != 0) {
                      *(ulong *)(lVar15 + 0x10) =
                           *(ulong *)(lVar15 + 0x10) & 3 | (ulong)(plVar7 + 1);
                    }
                    plVar7[2] = lVar11 + 8U | plVar7[2] & 3U;
                    *(long **)(lVar11 + 8) = plVar7;
                  }
                  uVar18 = 0;
                  uVar10 = (ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff;
                  if ((int)uVar10 != 0) {
                    do {
                      if ((*(byte *)(lVar11 + 0x17) >> 6 & 1) == 0) {
                        lVar15 = uVar18 * 0x18 + uVar10 * -0x18;
                        lVar20 = *(long *)(lVar11 + lVar15);
                        if (lVar20 == lVar8) {
                          plVar7 = (long *)(lVar11 + lVar15);
                          if (lVar20 != 0) goto LAB_00706048;
                          goto LAB_00706070;
                        }
                      }
                      else {
                        plVar7 = (long *)(*(long *)(lVar11 + -8) + uVar18 * 0x18);
                        if (*(long *)(*(long *)(lVar11 + -8) + uVar18 * 0x18) == lVar8) {
LAB_00706048:
                          uVar10 = plVar7[2];
                          *(long *)(uVar10 & 0xfffffffffffffffc) = plVar7[1];
                          lVar15 = plVar7[1];
                          if (lVar15 != 0) {
                            *(ulong *)(lVar15 + 0x10) =
                                 *(ulong *)(lVar15 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
                          }
LAB_00706070:
                          *plVar7 = lVar16;
                          lVar15 = *(long *)(lVar16 + 8);
                          plVar7[1] = lVar15;
                          if (lVar15 != 0) {
                            *(ulong *)(lVar15 + 0x10) =
                                 *(ulong *)(lVar15 + 0x10) & 3 | (ulong)(plVar7 + 1);
                          }
                          plVar7[2] = lVar16 + 8U | plVar7[2] & 3U;
                          *(long **)(lVar16 + 8) = plVar7;
                          uVar10 = (ulong)*(uint *)(lVar11 + 0x14) & 0xfffffff;
                        }
                      }
                      uVar19 = (int)uVar18 + 1;
                      uVar18 = (ulong)uVar19;
                    } while (uVar19 < (uint)uVar10);
                  }
                }
                while( true ) {
                  lVar9 = lVar9 + 8;
                  if (lVar9 == ((ulong)uVar4 + 1) * 8) goto LAB_00705dd0;
                  uVar25 = uVar25 + 1;
                  uVar19 = *(uint *)(lVar8 + 0x38);
                  bVar21 = *(byte *)(lVar8 + 0x17) & 0x40;
                  if ((*(byte *)(lVar8 + 0x17) & 0x40) == 0) goto LAB_00705ba8;
LAB_00705ef4:
                  lVar16 = *(long *)(lVar8 + -8);
                  plVar7 = (long *)(lVar16 + (ulong)uVar19 * 0x18 + 8);
                  lVar15 = *(long *)((long)plVar7 + lVar9);
                  if (uVar25 == 0) break;
                  if (lVar15 != *plVar7) goto LAB_00705bdc;
LAB_00705f1c:
                  lVar16 = 0;
                  if (bVar21 == 0) {
LAB_00705f24:
                    uVar10 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
                    lVar15 = lVar8 + uVar10 * -0x18;
                    lVar16 = *(long *)(lVar8 + lVar16 + uVar10 * -0x18);
                  }
                  else {
LAB_00705e4c:
                    lVar15 = *(long *)(lVar8 + -8);
                    lVar16 = *(long *)(lVar15 + lVar16);
                  }
                  plVar7 = (long *)(lVar15 + lVar9 * 3);
                  if (*(long *)(lVar15 + lVar9 * 3) != 0) {
                    uVar10 = plVar7[2];
                    *(long *)(uVar10 & 0xfffffffffffffffc) = plVar7[1];
                    lVar15 = plVar7[1];
                    if (lVar15 != 0) {
                      *(ulong *)(lVar15 + 0x10) =
                           *(ulong *)(lVar15 + 0x10) & 3 | uVar10 & 0xfffffffffffffffc;
                    }
                  }
                  *plVar7 = lVar16;
                  if (lVar16 != 0) {
                    lVar15 = *(long *)(lVar16 + 8);
                    plVar7[1] = lVar15;
                    if (lVar15 != 0) {
                      *(ulong *)(lVar15 + 0x10) =
                           *(ulong *)(lVar15 + 0x10) & 3 | (ulong)(plVar7 + 1);
                    }
                    plVar7[2] = lVar16 + 8U | plVar7[2] & 3U;
                    *(long **)(lVar16 + 8) = plVar7;
                  }
                }
              } while( true );
            }
LAB_00705dd0:
            FUN_00f11284(lVar23,lVar8);
            if (local_44 <= local_48) {
              FUN_00ffe354(&local_50,auStack_40,0,8);
            }
            uVar6 = 1;
            local_50[local_48] = lVar23;
            lVar23 = *(long *)(lVar8 + 0x20);
            local_48 = local_48 + 1;
          }
          if (lVar23 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0x705e18);
            (*pcVar5)();
          }
          lVar8 = 0;
          if (*(char *)(lVar23 + -8) == 'N') {
            lVar8 = lVar23 + -0x18;
          }
        } while (auVar26._8_8_ != lVar8);
      }
      local_80 = *(long *)(local_80 + 8);
    } while (param_2 + 0x48 != local_80);
    puVar17 = local_50 + local_48;
    puVar14 = local_50;
    if (puVar17 != local_50) {
      do {
        puVar24 = puVar14 + 1;
        FUN_00ecdbac(*puVar14);
        puVar14 = puVar24;
      } while (puVar17 != puVar24);
      puVar17 = local_50;
    }
    if (puVar17 != auStack_40) {
      free(puVar17);
    }
  }
  return uVar6;
}

