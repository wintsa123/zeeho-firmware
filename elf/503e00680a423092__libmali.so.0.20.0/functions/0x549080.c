// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00549080
// address: 0x549080
// body: available
// range: 0x549080-0x549e2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00549080(undefined8 *param_1,uint *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  void *pvVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  uint uVar18;
  uint *puVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  uVar13 = FUN_005439c0(param_1,0x4d595353);
  if ((int)uVar13 == 0) {
    uVar11 = *param_2;
    if (uVar11 == 0) {
      iVar17 = 0;
    }
    else {
      iVar17 = 0;
      lVar15 = *(long *)(param_2 + 2) + 0x20;
      lVar20 = *(long *)(param_2 + 2) + (ulong)(uVar11 - 1) * 0xb8 + 0xd8;
      do {
        while( true ) {
          iVar6 = *(int *)(lVar15 + -0x20);
          iVar10 = FUN_005433a0(lVar15);
          uVar18 = iVar6 + 4U & 0xfffffffc;
          puVar1 = (undefined8 *)(lVar15 + 0x88);
          iVar6 = iVar10 + 0x30 + *(int *)(lVar15 + 0x58) * 0x10 + *(int *)(lVar15 + 0x68) * 0x10 +
                  *(int *)(lVar15 + 0x78) * 0x18;
          if ((int *)*puVar1 != (int *)0x0) break;
          lVar15 = lVar15 + 0xb8;
          iVar17 = iVar17 + iVar6 + uVar18;
          if (lVar15 == lVar20) goto LAB_00549164;
        }
        lVar15 = lVar15 + 0xb8;
        iVar17 = iVar17 + iVar6 + uVar18 + *(int *)*puVar1 * 4 + 0xc;
      } while (lVar15 != lVar20);
    }
LAB_00549164:
    uVar13 = FUN_005439c0(param_1,uVar11 * 8 + 4 + iVar17);
    if (((int)uVar13 == 0) && (uVar13 = FUN_005439c0(param_1,*param_2), (int)uVar13 == 0)) {
      uVar11 = *param_2;
      if (uVar11 == 0) {
        return 0;
      }
      uVar16 = 0;
      do {
        lVar20 = *(long *)(param_2 + 2);
        lVar15 = lVar20 + uVar16 * 0xb8;
        if (lVar15 != 0) {
          uVar18 = *(uint *)(param_1 + 6);
          uVar11 = *(uint *)(param_1 + 5);
          if (uVar18 + 3 < uVar11) {
            pvVar14 = (void *)param_1[4];
          }
          else {
            uVar18 = uVar11 + 4;
            if (uVar11 + 4 < uVar11 << 2) {
              uVar18 = uVar11 << 2;
            }
            pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar18);
            if (pvVar14 == (void *)0x0) {
              if ((code *)param_1[2] != (code *)0x0) {
                (*(code *)param_1[2])(param_1,2,"Could not expand memory buffer");
              }
              return 2;
            }
            memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
            *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
            if ((code *)param_1[1] != (code *)0x0) {
              (*(code *)param_1[1])(param_1[3],param_1[4]);
            }
            param_1[4] = pvVar14;
            uVar18 = *(uint *)(param_1 + 6);
          }
          *(undefined4 *)((long)pvVar14 + (ulong)uVar18) = 0x424d5953;
          iVar6 = *(int *)(param_1 + 6);
          uVar11 = iVar6 + 4;
          *(uint *)(param_1 + 6) = uVar11;
          *(uint *)((long)param_1 + 0x2c) = uVar11;
          iVar12 = FUN_005433a0(lVar15 + 0x20);
          iVar10 = *(int *)(lVar15 + 0x88);
          iVar3 = *(int *)(lVar15 + 0x78);
          iVar4 = *(int *)(lVar15 + 0x98);
          iVar7 = *(int *)(lVar20 + uVar16 * 0xb8);
          uVar22 = (ulong)uVar11;
          iVar17 = 0;
          if (*(int **)(lVar15 + 0xa8) != (int *)0x0) {
            iVar17 = **(int **)(lVar15 + 0xa8) * 4 + 0xc;
          }
          uVar11 = *(uint *)(param_1 + 5);
          if (iVar6 + 7U < uVar11) {
            pvVar14 = (void *)param_1[4];
          }
          else {
            uVar18 = uVar11 + 4;
            if (uVar11 + 4 < uVar11 << 2) {
              uVar18 = uVar11 << 2;
            }
            pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar18);
            if (pvVar14 == (void *)0x0) {
              uVar13 = FUN_00543360(param_1);
              if ((int)uVar13 != 0) {
                return uVar13;
              }
              pvVar14 = (void *)param_1[4];
              uVar22 = (ulong)*(uint *)(param_1 + 6);
            }
            else {
              memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
              *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
              if ((code *)param_1[1] != (code *)0x0) {
                (*(code *)param_1[1])(param_1[3],param_1[4]);
              }
              param_1[4] = pvVar14;
              uVar22 = (ulong)*(uint *)(param_1 + 6);
            }
          }
          *(uint *)((long)pvVar14 + uVar22) =
               iVar10 * 0x10 + iVar3 * 0x10 + 0x30 + iVar4 * 0x18 + (iVar7 + 4U & 0xfffffffc) +
               iVar12 + iVar17;
          iVar17 = *(int *)(param_1 + 6);
          *(int *)(param_1 + 6) = iVar17 + 4;
          *(int *)((long)param_1 + 0x2c) = iVar17 + 4;
          uVar13 = FUN_005447a0(param_1,lVar15);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar11 = *(uint *)(lVar15 + 0x10);
          if (0x7ff < uVar11) {
            (*(code *)param_1[2])
                      (param_1,3,
                       "Trying to write a value larger than symbol_flags_MAX_VALUE_ALLOWED for \'flags\'"
                      );
            return 3;
          }
          uVar18 = *(uint *)(param_1 + 6);
          uVar5 = *(uint *)(param_1 + 5);
          if (uVar18 + 1 < uVar5) {
            pvVar14 = (void *)param_1[4];
          }
          else {
            uVar18 = uVar5 + 4;
            if (uVar5 + 4 < uVar5 << 2) {
              uVar18 = uVar5 << 2;
            }
            pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar18);
            if (pvVar14 == (void *)0x0) {
              uVar13 = FUN_00543360(param_1);
              if ((int)uVar13 != 0) {
                return uVar13;
              }
              pvVar14 = (void *)param_1[4];
              uVar18 = *(uint *)(param_1 + 6);
            }
            else {
              memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
              *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
              if ((code *)param_1[1] != (code *)0x0) {
                (*(code *)param_1[1])(param_1[3],param_1[4]);
              }
              param_1[4] = pvVar14;
              uVar18 = *(uint *)(param_1 + 6);
            }
          }
          *(short *)((long)pvVar14 + (ulong)uVar18) = (short)uVar11;
          iVar17 = *(int *)(param_1 + 6);
          *(int *)(param_1 + 6) = iVar17 + 2;
          *(int *)((long)param_1 + 0x2c) = iVar17 + 2;
          if (0x4f < *(uint *)(lVar15 + 0x14)) {
            (*(code *)param_1[2])
                      (param_1,3,
                       "Trying to write a value larger than SYMB_semantics_MAX_VALUE_ALLOWED for \'semantics\'"
                      );
            return 3;
          }
          uVar13 = FUN_00543aa0(param_1);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar13 = FUN_00543820(param_1);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar13 = FUN_005439c0(param_1,*(undefined4 *)(lVar15 + 0x18));
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar13 = FUN_005438e0(param_1,*(undefined2 *)(lVar15 + 0x1c));
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar13 = FUN_005438e0(param_1,*(undefined2 *)(lVar15 + 0x1e));
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar13 = FUN_00544ac0(param_1,lVar15 + 0x20);
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar13 = FUN_005439c0(param_1,*(undefined4 *)(lVar15 + 0x78));
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar11 = *(uint *)(lVar15 + 0x78);
          if (uVar11 != 0) {
            uVar22 = 0;
            do {
              lVar21 = *(long *)(lVar15 + 0x80);
              lVar20 = lVar21 + uVar22 * 8;
              if (lVar20 != 0) {
                uVar11 = *(uint *)(param_1 + 6);
                uVar18 = *(uint *)(param_1 + 5);
                if (uVar11 + 3 < uVar18) {
                  pvVar14 = (void *)param_1[4];
                }
                else {
                  uVar11 = uVar18 + 4;
                  if (uVar18 + 4 < uVar18 << 2) {
                    uVar11 = uVar18 << 2;
                  }
                  pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
                  if (pvVar14 == (void *)0x0) {
                    uVar13 = FUN_00543360(param_1);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    pvVar14 = (void *)param_1[4];
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar14;
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined4 *)((long)pvVar14 + (ulong)uVar11) = 0x434f4c52;
                iVar17 = *(int *)(param_1 + 6);
                uVar18 = *(uint *)(param_1 + 5);
                uVar11 = iVar17 + 4;
                *(uint *)(param_1 + 6) = uVar11;
                *(uint *)((long)param_1 + 0x2c) = uVar11;
                if (iVar17 + 7U < uVar18) {
                  pvVar14 = (void *)param_1[4];
                }
                else {
                  uVar11 = uVar18 + 4;
                  if (uVar18 + 4 < uVar18 << 2) {
                    uVar11 = uVar18 << 2;
                  }
                  pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
                  if (pvVar14 == (void *)0x0) {
                    uVar13 = FUN_00543360(param_1);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    pvVar14 = (void *)param_1[4];
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar14;
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined4 *)((long)pvVar14 + (ulong)uVar11) = 8;
                iVar17 = *(int *)(param_1 + 6);
                uVar18 = *(uint *)(param_1 + 5);
                uVar11 = iVar17 + 4;
                *(uint *)(param_1 + 6) = uVar11;
                *(uint *)((long)param_1 + 0x2c) = uVar11;
                uVar9 = *(undefined2 *)(lVar21 + uVar22 * 8);
                if (iVar17 + 5U < uVar18) {
                  pvVar14 = (void *)param_1[4];
                }
                else {
                  uVar11 = uVar18 + 4;
                  if (uVar18 + 4 < uVar18 << 2) {
                    uVar11 = uVar18 << 2;
                  }
                  pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
                  if (pvVar14 == (void *)0x0) {
                    uVar13 = FUN_00543360(param_1);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    pvVar14 = (void *)param_1[4];
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar14;
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined2 *)((long)pvVar14 + (ulong)uVar11) = uVar9;
                iVar17 = *(int *)(param_1 + 6);
                uVar18 = *(uint *)(param_1 + 5);
                uVar11 = iVar17 + 2;
                *(uint *)(param_1 + 6) = uVar11;
                *(uint *)((long)param_1 + 0x2c) = uVar11;
                uVar9 = *(undefined2 *)(lVar20 + 2);
                if (iVar17 + 3U < uVar18) {
                  pvVar14 = (void *)param_1[4];
                }
                else {
                  uVar11 = uVar18 + 4;
                  if (uVar18 + 4 < uVar18 << 2) {
                    uVar11 = uVar18 << 2;
                  }
                  pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
                  if (pvVar14 == (void *)0x0) {
                    uVar13 = FUN_00543360(param_1);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    pvVar14 = (void *)param_1[4];
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar14;
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined2 *)((long)pvVar14 + (ulong)uVar11) = uVar9;
                iVar17 = *(int *)(param_1 + 6);
                uVar18 = *(uint *)(param_1 + 5);
                uVar11 = iVar17 + 2;
                *(uint *)(param_1 + 6) = uVar11;
                *(uint *)((long)param_1 + 0x2c) = uVar11;
                uVar9 = *(undefined2 *)(lVar20 + 4);
                if (iVar17 + 3U < uVar18) {
                  pvVar14 = (void *)param_1[4];
                }
                else {
                  uVar11 = uVar18 + 4;
                  if (uVar18 + 4 < uVar18 << 2) {
                    uVar11 = uVar18 << 2;
                  }
                  pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
                  if (pvVar14 == (void *)0x0) {
                    uVar13 = FUN_00543360(param_1);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    pvVar14 = (void *)param_1[4];
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar14;
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined2 *)((long)pvVar14 + (ulong)uVar11) = uVar9;
                iVar17 = *(int *)(param_1 + 6);
                uVar18 = *(uint *)(param_1 + 5);
                uVar11 = iVar17 + 2;
                *(uint *)(param_1 + 6) = uVar11;
                *(uint *)((long)param_1 + 0x2c) = uVar11;
                uVar9 = *(undefined2 *)(lVar20 + 6);
                if (iVar17 + 3U < uVar18) {
                  pvVar14 = (void *)param_1[4];
                }
                else {
                  uVar11 = uVar18 + 4;
                  if (uVar18 + 4 < uVar18 << 2) {
                    uVar11 = uVar18 << 2;
                  }
                  pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
                  if (pvVar14 == (void *)0x0) {
                    uVar13 = FUN_00543360(param_1);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    pvVar14 = (void *)param_1[4];
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar14;
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined2 *)((long)pvVar14 + (ulong)uVar11) = uVar9;
                iVar17 = *(int *)(param_1 + 6);
                *(int *)(param_1 + 6) = iVar17 + 2;
                *(int *)((long)param_1 + 0x2c) = iVar17 + 2;
                uVar11 = *(uint *)(lVar15 + 0x78);
              }
              uVar18 = (int)uVar22 + 1;
              uVar22 = (ulong)uVar18;
            } while (uVar18 < uVar11);
          }
          uVar13 = FUN_005439c0(param_1,*(undefined4 *)(lVar15 + 0x88));
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar11 = *(uint *)(lVar15 + 0x88);
          if (uVar11 != 0) {
            uVar18 = 0;
            do {
              lVar21 = *(long *)(lVar15 + 0x90);
              lVar20 = lVar21 + (ulong)uVar18 * 0xc;
              if (lVar20 != 0) {
                uVar11 = *(uint *)(param_1 + 6);
                uVar5 = *(uint *)(param_1 + 5);
                if (uVar11 + 3 < uVar5) {
                  pvVar14 = (void *)param_1[4];
                }
                else {
                  uVar11 = uVar5 + 4;
                  if (uVar5 + 4 < uVar5 << 2) {
                    uVar11 = uVar5 << 2;
                  }
                  pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
                  if (pvVar14 == (void *)0x0) {
                    uVar13 = FUN_00543360(param_1);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    pvVar14 = (void *)param_1[4];
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar14;
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined4 *)((long)pvVar14 + (ulong)uVar11) = 0x4f4c4552;
                iVar17 = *(int *)(param_1 + 6);
                uVar5 = *(uint *)(param_1 + 5);
                uVar11 = iVar17 + 4;
                *(uint *)(param_1 + 6) = uVar11;
                *(uint *)((long)param_1 + 0x2c) = uVar11;
                if (iVar17 + 7U < uVar5) {
                  pvVar14 = (void *)param_1[4];
                }
                else {
                  uVar11 = uVar5 + 4;
                  if (uVar5 + 4 < uVar5 << 2) {
                    uVar11 = uVar5 << 2;
                  }
                  pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
                  if (pvVar14 == (void *)0x0) {
                    uVar13 = FUN_00543360(param_1);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    pvVar14 = (void *)param_1[4];
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar14;
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined4 *)((long)pvVar14 + (ulong)uVar11) = 8;
                iVar17 = *(int *)(param_1 + 6);
                uVar5 = *(uint *)(param_1 + 5);
                uVar11 = iVar17 + 4;
                *(uint *)(param_1 + 6) = uVar11;
                *(uint *)((long)param_1 + 0x2c) = uVar11;
                uVar8 = *(undefined4 *)(lVar21 + (ulong)uVar18 * 0xc);
                if (iVar17 + 7U < uVar5) {
                  pvVar14 = (void *)param_1[4];
                }
                else {
                  uVar11 = uVar5 + 4;
                  if (uVar5 + 4 < uVar5 << 2) {
                    uVar11 = uVar5 << 2;
                  }
                  pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
                  if (pvVar14 == (void *)0x0) {
                    uVar13 = FUN_00543360(param_1);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    pvVar14 = (void *)param_1[4];
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar14;
                    uVar11 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined4 *)((long)pvVar14 + (ulong)uVar11) = uVar8;
                iVar17 = *(int *)(param_1 + 6);
                uVar11 = iVar17 + 4;
                uVar22 = (ulong)uVar11;
                *(uint *)(param_1 + 6) = uVar11;
                *(uint *)((long)param_1 + 0x2c) = uVar11;
                uVar11 = *(uint *)(lVar20 + 4);
                if (0xd < uVar11) {
                  (*(code *)param_1[2])
                            (param_1,3,
                             "Trying to write a value larger than RELO_kind_MAX_VALUE_ALLOWED for \'kind\'"
                            );
                  return 3;
                }
                uVar5 = *(uint *)(param_1 + 5);
                if (iVar17 + 5U < uVar5) {
                  pvVar14 = (void *)param_1[4];
                }
                else {
                  uVar2 = uVar5 + 4;
                  if (uVar5 + 4 < uVar5 << 2) {
                    uVar2 = uVar5 << 2;
                  }
                  pvVar14 = (void *)(*(code *)*param_1)(param_1[3],uVar2);
                  if (pvVar14 == (void *)0x0) {
                    uVar13 = FUN_00543360(param_1);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    pvVar14 = (void *)param_1[4];
                    uVar22 = (ulong)*(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar14,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar14;
                    uVar22 = (ulong)*(uint *)(param_1 + 6);
                  }
                }
                *(short *)((long)pvVar14 + uVar22) = (short)uVar11;
                iVar17 = *(int *)(param_1 + 6);
                *(int *)(param_1 + 6) = iVar17 + 2;
                *(int *)((long)param_1 + 0x2c) = iVar17 + 2;
                uVar13 = FUN_00543aa0(param_1,*(undefined1 *)(lVar20 + 8));
                if ((int)uVar13 != 0) {
                  return uVar13;
                }
                uVar13 = FUN_00543820(param_1);
                if ((int)uVar13 != 0) {
                  return uVar13;
                }
                uVar11 = *(uint *)(lVar15 + 0x88);
              }
              uVar18 = uVar18 + 1;
            } while (uVar18 < uVar11);
          }
          uVar13 = FUN_005439c0(param_1,*(undefined4 *)(lVar15 + 0x98));
          if ((int)uVar13 != 0) {
            return uVar13;
          }
          uVar11 = *(uint *)(lVar15 + 0x98);
          if (uVar11 != 0) {
            uVar22 = 0;
            do {
              lVar21 = *(long *)(lVar15 + 0xa0);
              lVar20 = lVar21 + uVar22 * 0x10;
              if (lVar20 != 0) {
                uVar13 = FUN_005439c0(param_1,0x50584946);
                if ((int)uVar13 != 0) {
                  return uVar13;
                }
                uVar13 = FUN_005439c0(param_1,0x10);
                if ((int)uVar13 != 0) {
                  return uVar13;
                }
                uVar13 = FUN_005439c0(param_1,*(undefined4 *)(lVar21 + uVar22 * 0x10));
                if ((int)uVar13 != 0) {
                  return uVar13;
                }
                uVar13 = FUN_005439c0(param_1,*(undefined4 *)(lVar20 + 4));
                if ((int)uVar13 != 0) {
                  return uVar13;
                }
                uVar13 = FUN_005439c0(param_1,*(undefined4 *)(lVar20 + 8));
                if ((int)uVar13 != 0) {
                  return uVar13;
                }
                uVar13 = FUN_00543aa0(param_1,*(undefined1 *)(lVar20 + 0xc));
                if ((int)uVar13 != 0) {
                  return uVar13;
                }
                uVar13 = FUN_00543820(param_1);
                if ((int)uVar13 != 0) {
                  return uVar13;
                }
                uVar13 = FUN_005438e0(param_1,0);
                if ((int)uVar13 != 0) {
                  return uVar13;
                }
                uVar11 = *(uint *)(lVar15 + 0x98);
              }
              uVar18 = (int)uVar22 + 1;
              uVar22 = (ulong)uVar18;
            } while (uVar18 < uVar11);
          }
          puVar19 = *(uint **)(lVar15 + 0xa8);
          if (puVar19 != (uint *)0x0) {
            uVar13 = FUN_005439c0(param_1,0x494e4953);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            uVar13 = FUN_005439c0(param_1,(*puVar19 + 1) * 4);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            uVar13 = FUN_005439c0(param_1,*puVar19);
            if ((int)uVar13 != 0) {
              return uVar13;
            }
            if (*puVar19 != 0) {
              uVar22 = 0;
              do {
                lVar15 = uVar22 * 4;
                uVar11 = (int)uVar22 + 1;
                uVar22 = (ulong)uVar11;
                uVar13 = FUN_005439c0(param_1,*(undefined4 *)(*(long *)(puVar19 + 2) + lVar15));
              } while (uVar11 < *puVar19);
              if ((int)uVar13 != 0) {
                return uVar13;
              }
            }
          }
          uVar11 = *param_2;
        }
        uVar18 = (int)uVar16 + 1;
        uVar16 = (ulong)uVar18;
        if (uVar11 <= uVar18) {
          return 0;
        }
      } while( true );
    }
  }
  return uVar13;
}

