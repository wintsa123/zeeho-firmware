// 功能：功能未能确认；检查条件 param_1[0x32] == 0。
// rea decompile_all
// name: FUN_00b6bda4
// address: 0xb6bda4
// body: available
// range: 0xb6bda4-0xb6c633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00b6bda4(int *param_1,long param_2,undefined8 *param_3)

{
  int iVar1;
  ulong *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  int *local_58;
  int **local_50;
  uint local_48;
  undefined4 local_44;
  int *local_40;
  undefined8 local_38;
  
  if (*(int *)(param_3 + 1) == 0) {
    return;
  }
  local_58 = param_1 + 2;
  *param_1 = *param_1 + 1;
  puVar15 = (ulong *)*param_3;
  uVar10 = *puVar15;
  local_50 = &local_40;
  local_44 = 4;
  puVar2 = puVar15 + (ulong)*(uint *)(param_3 + 1) * 3;
  if (param_1[0x32] == 0) {
    uVar12 = param_1[0x33];
    if (uVar12 == 0) {
      uVar8 = 0;
    }
    else {
      uVar11 = 0;
      uVar8 = 0;
      uVar9 = *(uint *)((*(ulong *)(param_1 + 4) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(param_1 + 4) >> 1) & 3;
      while (uVar9 <= (*(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar10 >> 1) & 3)) {
        uVar8 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar8;
        if (uVar8 == uVar12) break;
        uVar9 = *(uint *)((*(ulong *)(local_58 + uVar11 * 4 + 2) & 0xfffffffffffffff8) + 0x18) |
                (uint)(*(ulong *)(local_58 + uVar11 * 4 + 2) >> 1) & 3;
      }
    }
    local_38 = CONCAT44(uVar8,uVar12);
    local_40 = local_58;
  }
  else {
    uVar12 = param_1[0x33];
    if (uVar12 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      uVar9 = *(uint *)((*(ulong *)(param_1 + 0x1a) & 0xfffffffffffffff8) + 0x18) |
              (uint)(*(ulong *)(param_1 + 0x1a) >> 1) & 3;
      while (uVar9 <= (*(uint *)((uVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar10 >> 1) & 3)) {
        uVar8 = uVar8 + 1;
        if (uVar8 == uVar12) break;
        uVar9 = *(uint *)((*(ulong *)(param_1 + (ulong)uVar8 * 2 + 0x1a) & 0xfffffffffffffff8) +
                         0x18) | (uint)(*(ulong *)(param_1 + (ulong)uVar8 * 2 + 0x1a) >> 1) & 3;
      }
    }
    local_40 = param_1 + 4;
    local_38 = CONCAT44(uVar8,uVar12);
    local_48 = 1;
    if (uVar8 < uVar12) {
      FUN_00ac21f4(&local_58);
      uVar10 = (ulong)local_48;
      goto LAB_00b6be8c;
    }
  }
  local_48 = 1;
  uVar10 = 1;
LAB_00b6be8c:
  if ((int)uVar10 != 0) {
    do {
      piVar6 = local_58;
      if (*(uint *)(local_50 + 1) <= *(uint *)((long)local_50 + 0xc)) break;
      uVar17 = *puVar15;
      uVar11 = puVar15[1];
      if (local_58[0x30] == 0) {
        uVar12 = local_58[0x31];
        uVar8 = *(uint *)((long)local_50 + uVar10 * 0x10 + -4);
        uVar13 = (ulong)uVar8;
        if (uVar8 != 0) {
          uVar14 = (ulong)(uVar8 - 1);
          if ((param_2 == *(long *)(local_58 + (uVar14 + 0x10) * 2)) &&
             (*(ulong *)(local_58 + uVar14 * 4 + 2) == uVar17)) {
            *(uint *)((long)local_50 + uVar10 * 0x10 + -4) = uVar8 - 1;
            if ((uVar12 == uVar8) ||
               ((param_2 != *(long *)(local_58 + uVar13 * 2 + 0x20) ||
                (uVar11 != *(ulong *)(local_58 + uVar13 * 4))))) {
              *(ulong *)(local_58 + uVar14 * 4 + 2) = uVar11;
            }
            else {
              uVar10 = (ulong)(uVar8 + 1);
              *(undefined8 *)(local_58 + uVar14 * 4 + 2) =
                   *(undefined8 *)(local_58 + uVar13 * 4 + 2);
              if (uVar12 != uVar8 + 1) {
                uVar14 = (ulong)(uVar8 + 2);
                *(undefined8 *)(local_58 + uVar13 * 4) = *(undefined8 *)(local_58 + uVar10 * 4);
                *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                     *(undefined8 *)(local_58 + uVar10 * 4 + 2);
                *(undefined8 *)(local_58 + uVar13 * 2 + 0x20) =
                     *(undefined8 *)(local_58 + uVar10 * 2 + 0x20);
                if (uVar12 != uVar8 + 2) {
                  uVar13 = (ulong)(uVar8 + 3);
                  *(undefined8 *)(local_58 + uVar10 * 4) = *(undefined8 *)(local_58 + uVar14 * 4);
                  *(undefined8 *)(local_58 + uVar10 * 4 + 2) =
                       *(undefined8 *)(local_58 + uVar14 * 4 + 2);
                  *(undefined8 *)(local_58 + uVar10 * 2 + 0x20) =
                       *(undefined8 *)(local_58 + uVar14 * 2 + 0x20);
                  if (uVar12 != uVar8 + 3) {
                    uVar10 = (ulong)(uVar8 + 4);
                    *(undefined8 *)(local_58 + uVar14 * 4) = *(undefined8 *)(local_58 + uVar13 * 4);
                    *(undefined8 *)(local_58 + uVar14 * 4 + 2) =
                         *(undefined8 *)(local_58 + uVar13 * 4 + 2);
                    *(undefined8 *)(local_58 + uVar14 * 2 + 0x20) =
                         *(undefined8 *)(local_58 + uVar13 * 2 + 0x20);
                    if (uVar8 + 4 != uVar12) {
                      uVar14 = (ulong)(uVar8 + 5);
                      *(undefined8 *)(local_58 + uVar13 * 4) =
                           *(undefined8 *)(local_58 + uVar10 * 4);
                      *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                           *(undefined8 *)(local_58 + uVar10 * 4 + 2);
                      *(undefined8 *)(local_58 + uVar13 * 2 + 0x20) =
                           *(undefined8 *)(local_58 + uVar10 * 2 + 0x20);
                      if (uVar12 != uVar8 + 5) {
                        uVar13 = (ulong)(uVar8 + 6);
                        *(undefined8 *)(local_58 + uVar10 * 4) =
                             *(undefined8 *)(local_58 + uVar14 * 4);
                        *(undefined8 *)(local_58 + uVar10 * 4 + 2) =
                             *(undefined8 *)(local_58 + uVar14 * 4 + 2);
                        *(undefined8 *)(local_58 + uVar10 * 2 + 0x20) =
                             *(undefined8 *)(local_58 + uVar14 * 2 + 0x20);
                        if (uVar8 + 6 != uVar12) {
                          uVar10 = (ulong)(uVar8 + 7);
                          *(undefined8 *)(local_58 + uVar14 * 4) =
                               *(undefined8 *)(local_58 + uVar13 * 4);
                          *(undefined8 *)(local_58 + uVar14 * 4 + 2) =
                               *(undefined8 *)(local_58 + uVar13 * 4 + 2);
                          *(undefined8 *)(local_58 + uVar14 * 2 + 0x20) =
                               *(undefined8 *)(local_58 + uVar13 * 2 + 0x20);
                          if (uVar12 != uVar8 + 7) {
                            uVar14 = (ulong)(uVar8 + 8);
                            *(undefined8 *)(local_58 + uVar13 * 4) =
                                 *(undefined8 *)(local_58 + uVar10 * 4);
                            *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                                 *(undefined8 *)(local_58 + uVar10 * 4 + 2);
                            *(undefined8 *)(local_58 + uVar13 * 2 + 0x20) =
                                 *(undefined8 *)(local_58 + uVar10 * 2 + 0x20);
                            if (uVar12 != uVar8 + 8) {
                              *(undefined8 *)(local_58 + uVar10 * 4) =
                                   *(undefined8 *)(local_58 + uVar14 * 4);
                              *(undefined8 *)(local_58 + uVar10 * 4 + 2) =
                                   *(undefined8 *)(local_58 + uVar14 * 4 + 2);
                              *(undefined8 *)(local_58 + uVar10 * 2 + 0x20) =
                                   *(undefined8 *)(local_58 + (uVar14 + 0x10) * 2);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              uVar12 = uVar12 - 1;
            }
            goto LAB_00b6c110;
          }
          uVar9 = 8;
          if (uVar8 != 8) goto LAB_00b6becc;
LAB_00b6c3a4:
          uVar7 = FUN_00b65ebc(local_58,uVar9);
          FUN_00ff1da0(&local_50,piVar6 + 2,piVar6[0x31],uVar7);
          goto LAB_00b6c3c0;
        }
LAB_00b6becc:
        if (uVar12 == uVar8) {
          uVar10 = (ulong)uVar12;
          uVar12 = uVar12 + 1;
          *(ulong *)(local_58 + uVar10 * 4) = uVar17;
          *(ulong *)(local_58 + uVar10 * 4 + 2) = uVar11;
          *(long *)(local_58 + (uVar10 + 0x10) * 2) = param_2;
        }
        else {
          uVar10 = (ulong)uVar8;
          if ((param_2 == *(long *)(local_58 + uVar10 * 2 + 0x20)) &&
             (uVar11 == *(ulong *)(local_58 + uVar10 * 4))) {
            *(ulong *)(local_58 + uVar10 * 4) = uVar17;
          }
          else {
            if (uVar12 == 8) {
              uVar9 = uVar8;
              goto LAB_00b6c3a4;
            }
            iVar5 = uVar12 - uVar8;
            iVar1 = uVar8 + 1;
            iVar3 = iVar5 + -1;
            if (iVar5 != 0) {
              uVar14 = (ulong)(iVar3 + uVar8);
              uVar13 = (ulong)(uint)(iVar3 + iVar1);
              iVar4 = iVar5 + -2;
              *(undefined8 *)(local_58 + uVar13 * 4) = *(undefined8 *)(local_58 + uVar14 * 4);
              *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                   *(undefined8 *)(local_58 + uVar14 * 4 + 2);
              *(undefined8 *)(local_58 + (uVar13 + 0x10) * 2) =
                   *(undefined8 *)(local_58 + (uVar14 + 0x10) * 2);
              if (iVar3 != 0) {
                uVar14 = (ulong)(iVar4 + uVar8);
                uVar13 = (ulong)(uint)(iVar4 + iVar1);
                iVar3 = iVar5 + -3;
                *(undefined8 *)(local_58 + uVar13 * 4) = *(undefined8 *)(local_58 + uVar14 * 4);
                *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                     *(undefined8 *)(local_58 + uVar14 * 4 + 2);
                *(undefined8 *)(local_58 + (uVar13 + 0x10) * 2) =
                     *(undefined8 *)(local_58 + (uVar14 + 0x10) * 2);
                if (iVar4 != 0) {
                  uVar14 = (ulong)(iVar3 + uVar8);
                  uVar13 = (ulong)(uint)(iVar3 + iVar1);
                  iVar4 = iVar5 + -4;
                  *(undefined8 *)(local_58 + uVar13 * 4) = *(undefined8 *)(local_58 + uVar14 * 4);
                  *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                       *(undefined8 *)(local_58 + uVar14 * 4 + 2);
                  *(undefined8 *)(local_58 + (uVar13 + 0x10) * 2) =
                       *(undefined8 *)(local_58 + (uVar14 + 0x10) * 2);
                  if (iVar3 != 0) {
                    uVar14 = (ulong)(iVar4 + uVar8);
                    uVar13 = (ulong)(uint)(iVar4 + iVar1);
                    iVar3 = iVar5 + -5;
                    *(undefined8 *)(local_58 + uVar13 * 4) = *(undefined8 *)(local_58 + uVar14 * 4);
                    *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                         *(undefined8 *)(local_58 + uVar14 * 4 + 2);
                    *(undefined8 *)(local_58 + (uVar13 + 0x10) * 2) =
                         *(undefined8 *)(local_58 + (uVar14 + 0x10) * 2);
                    if (iVar4 != 0) {
                      uVar14 = (ulong)(iVar3 + uVar8);
                      uVar13 = (ulong)(uint)(iVar3 + iVar1);
                      iVar4 = iVar5 + -6;
                      *(undefined8 *)(local_58 + uVar13 * 4) =
                           *(undefined8 *)(local_58 + uVar14 * 4);
                      *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                           *(undefined8 *)(local_58 + uVar14 * 4 + 2);
                      *(undefined8 *)(local_58 + (uVar13 + 0x10) * 2) =
                           *(undefined8 *)(local_58 + (uVar14 + 0x10) * 2);
                      if (iVar3 != 0) {
                        uVar14 = (ulong)(iVar4 + uVar8);
                        uVar13 = (ulong)(uint)(iVar4 + iVar1);
                        iVar3 = iVar5 + -7;
                        *(undefined8 *)(local_58 + uVar13 * 4) =
                             *(undefined8 *)(local_58 + uVar14 * 4);
                        *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                             *(undefined8 *)(local_58 + uVar14 * 4 + 2);
                        *(undefined8 *)(local_58 + (uVar13 + 0x10) * 2) =
                             *(undefined8 *)(local_58 + (uVar14 + 0x10) * 2);
                        if (iVar4 != 0) {
                          uVar14 = (ulong)(iVar3 + uVar8);
                          uVar13 = (ulong)(uint)(iVar3 + iVar1);
                          *(undefined8 *)(local_58 + uVar13 * 4) =
                               *(undefined8 *)(local_58 + uVar14 * 4);
                          *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                               *(undefined8 *)(local_58 + uVar14 * 4 + 2);
                          *(undefined8 *)(local_58 + (uVar13 + 0x10) * 2) =
                               *(undefined8 *)(local_58 + (uVar14 + 0x10) * 2);
                          if (iVar3 != 0) {
                            uVar14 = (ulong)(iVar5 + -8 + uVar8);
                            uVar13 = (ulong)(uint)(iVar5 + -8 + iVar1);
                            *(undefined8 *)(local_58 + uVar13 * 4) =
                                 *(undefined8 *)(local_58 + uVar14 * 4);
                            *(undefined8 *)(local_58 + uVar13 * 4 + 2) =
                                 *(undefined8 *)(local_58 + uVar14 * 4 + 2);
                            *(undefined8 *)(local_58 + (uVar13 + 0x10) * 2) =
                                 *(undefined8 *)(local_58 + (uVar14 + 0x10) * 2);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            uVar12 = uVar12 + 1;
            *(ulong *)(local_58 + uVar10 * 4) = uVar17;
            *(ulong *)(local_58 + uVar10 * 4 + 2) = uVar11;
            *(long *)(local_58 + uVar10 * 2 + 0x20) = param_2;
          }
        }
LAB_00b6c110:
        if (8 < uVar12) {
          uVar9 = *(uint *)((long)local_50 + (ulong)local_48 * 0x10 + -4);
          goto LAB_00b6c3a4;
        }
        local_58[0x31] = uVar12;
        *(uint *)(local_50 + 1) = uVar12;
      }
      else {
LAB_00b6c3c0:
        FUN_00b6aba8(&local_58,uVar17,uVar11,param_2);
      }
      puVar15 = puVar15 + 3;
      if (puVar15 == puVar2) goto LAB_00b6c248;
      uVar10 = (ulong)local_48;
      if (local_48 == 0) break;
      if (*(uint *)(local_50 + 1) <= *(uint *)((long)local_50 + 0xc)) goto LAB_00b6be8c;
      if (local_58[0x30] != 0) goto LAB_00b6c3d8;
      uVar12 = *(uint *)((long)local_50 + uVar10 * 0x10 + -4);
      uVar11 = (ulong)uVar12;
      if (uVar12 != local_58[0x31]) {
        uVar17 = *(ulong *)(local_58 + uVar11 * 4 + 2);
        while (uVar12 = (uint)uVar11,
              (*(uint *)((uVar17 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar17 >> 1) & 3) <=
              (*(uint *)((*puVar15 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar15 >> 1) & 3)) {
          uVar12 = uVar12 + 1;
          uVar11 = (ulong)uVar12;
          if (local_58[0x31] == uVar12) break;
          uVar17 = *(ulong *)(local_58 + uVar11 * 4 + 2);
        }
      }
      *(uint *)((long)local_50 + uVar10 * 0x10 + -4) = uVar12;
      uVar10 = (ulong)local_48;
      if (local_48 == 0) break;
    } while( true );
  }
  FUN_00b6b850(&local_58,puVar2[-3],puVar2[-2],param_2);
  while (puVar16 = puVar15, puVar15 != puVar2 + -3) {
    while( true ) {
      puVar15 = puVar16 + 3;
      FUN_00b6b850(&local_58,*puVar16,puVar16[1],param_2);
      iVar1 = *(int *)((long)local_50 + (ulong)local_48 * 0x10 + -4) + 1;
      *(int *)((long)local_50 + (ulong)local_48 * 0x10 + -4) = iVar1;
      if ((iVar1 == *(int *)(local_50 + (ulong)local_48 * 2 + -1)) && (local_58[0x30] != 0)) break;
      puVar16 = puVar15;
      if (puVar2 + -3 == puVar15) goto LAB_00b6c248;
    }
    FUN_00ff21f8(&local_50,local_58[0x30]);
  }
LAB_00b6c248:
  if (local_50 == &local_40) {
    return;
  }
  free(local_50);
  return;
LAB_00b6c3d8:
  FUN_00b64e10(&local_58);
  uVar10 = (ulong)local_48;
  goto LAB_00b6be8c;
}

