// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00544ac0
// address: 0x544ac0
// body: available
// range: 0x544ac0-0x5452f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00544ac0(undefined8 *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint *puVar15;
  
  if (param_2 == (long *)0x0) {
    return 0;
  }
  uVar11 = *(uint *)(param_1 + 6);
  uVar2 = *(uint *)(param_1 + 5);
  if (uVar11 + 3 < uVar2) {
    pvVar6 = (void *)param_1[4];
  }
  else {
    uVar11 = uVar2 + 4;
    if (uVar2 + 4 < uVar2 << 2) {
      uVar11 = uVar2 << 2;
    }
    pvVar6 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
    if (pvVar6 == (void *)0x0) {
      uVar7 = FUN_00543360(param_1);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      pvVar6 = (void *)param_1[4];
      uVar11 = *(uint *)(param_1 + 6);
    }
    else {
      memcpy(pvVar6,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
      if ((code *)param_1[1] != (code *)0x0) {
        (*(code *)param_1[1])(param_1[3],param_1[4]);
      }
      param_1[4] = pvVar6;
      uVar11 = *(uint *)(param_1 + 6);
    }
  }
  *(undefined4 *)((long)pvVar6 + (ulong)uVar11) = 0x45505954;
  iVar3 = *(int *)(param_1 + 6);
  *(int *)(param_1 + 6) = iVar3 + 4;
  *(int *)((long)param_1 + 0x2c) = iVar3 + 4;
  uVar11 = (uint)(*param_2 != 0);
  if (param_2[1] != 0) {
    uVar11 = uVar11 + 1;
  }
  if (param_2[2] != 0) {
    uVar11 = uVar11 + 1;
  }
  if (param_2[3] != 0) {
    uVar11 = uVar11 + 1;
  }
  if (param_2[4] != 0) {
    uVar11 = uVar11 + 1;
  }
  if (param_2[5] != 0) {
    uVar11 = uVar11 + 1;
  }
  if (param_2[6] != 0) {
    uVar11 = uVar11 + 1;
  }
  if (param_2[7] != 0) {
    uVar11 = uVar11 + 1;
  }
  if (param_2[8] != 0) {
    uVar11 = uVar11 + 1;
  }
  if (param_2[9] == 0) {
    if (param_2[10] != 0) goto LAB_00544b90;
    if (uVar11 == 0) {
      (*(code *)param_1[2])(param_1,3,"Union \'block_type\' has no set block");
      return 3;
    }
  }
  else {
    uVar11 = uVar11 + 1;
    if (param_2[10] != 0) {
LAB_00544b90:
      uVar11 = uVar11 + 1;
    }
  }
  if (uVar11 != 1) {
    (*(code *)param_1[2])(param_1,3,"Union \'block_type\' has more than one field set");
    return 3;
  }
  iVar3 = FUN_005433a0(param_2);
  uVar7 = FUN_005439c0(param_1,iVar3 + 8);
  if ((int)uVar7 != 0) {
    return uVar7;
  }
  puVar13 = (undefined4 *)*param_2;
  if (puVar13 != (undefined4 *)0x0) {
    uVar11 = *(uint *)(param_1 + 6);
    uVar2 = *(uint *)(param_1 + 5);
    if (uVar11 + 3 < uVar2) {
      pvVar6 = (void *)param_1[4];
    }
    else {
      uVar11 = uVar2 + 4;
      if (uVar2 + 4 < uVar2 << 2) {
        uVar11 = uVar2 << 2;
      }
      pvVar6 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
      if (pvVar6 == (void *)0x0) {
        uVar7 = FUN_00543360(param_1);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        pvVar6 = (void *)param_1[4];
        uVar11 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar6,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar6;
        uVar11 = *(uint *)(param_1 + 6);
      }
    }
    *(undefined4 *)((long)pvVar6 + (ulong)uVar11) = 0x43415054;
    iVar3 = *(int *)(param_1 + 6);
    uVar2 = *(uint *)(param_1 + 5);
    uVar11 = iVar3 + 4;
    *(uint *)(param_1 + 6) = uVar11;
    *(uint *)((long)param_1 + 0x2c) = uVar11;
    if (iVar3 + 7U < uVar2) {
      pvVar6 = (void *)param_1[4];
    }
    else {
      uVar11 = uVar2 + 4;
      if (uVar2 + 4 < uVar2 << 2) {
        uVar11 = uVar2 << 2;
      }
      pvVar6 = (void *)(*(code *)*param_1)(param_1[3],uVar11);
      if (pvVar6 == (void *)0x0) {
        uVar7 = FUN_00543360(param_1);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        pvVar6 = (void *)param_1[4];
        uVar11 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar6,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar6;
        uVar11 = *(uint *)(param_1 + 6);
      }
    }
    *(undefined4 *)((long)pvVar6 + (ulong)uVar11) = 4;
    iVar3 = *(int *)(param_1 + 6);
    *(int *)(param_1 + 6) = iVar3 + 4;
    *(int *)((long)param_1 + 0x2c) = iVar3 + 4;
    uVar7 = FUN_005439c0(param_1,*puVar13);
    iVar3 = (int)uVar7;
    goto joined_r0x00544c18;
  }
  puVar13 = (undefined4 *)param_2[1];
  if (puVar13 == (undefined4 *)0x0) {
    puVar8 = (undefined1 *)param_2[2];
    if (puVar8 == (undefined1 *)0x0) {
      puVar15 = (uint *)param_2[3];
      if (puVar15 != (uint *)0x0) {
        uVar7 = FUN_005439c0(param_1,0x42495054);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        uVar11 = puVar15[3];
        if (uVar11 == 0) {
          iVar3 = 0;
        }
        else {
          lVar9 = *(long *)(puVar15 + 4);
          iVar3 = 0;
          lVar10 = lVar9 + 0x20;
          do {
            lVar1 = lVar10 + 0x78;
            iVar4 = FUN_005433a0(lVar10);
            iVar3 = iVar3 + iVar4 + 0x24 + (*(int *)(lVar10 + -0x20) + 4U & 0xfffffffc);
            lVar10 = lVar1;
          } while (lVar1 != lVar9 + (ulong)(uVar11 - 1) * 0x78 + 0x98);
        }
        if (*(int **)(puVar15 + 6) == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (**(int **)(puVar15 + 6) + 4U & 0xfffffffc) + 8;
        }
        uVar7 = FUN_005439c0(param_1,uVar11 * 8 + 0xc + iVar3 + iVar4);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        if (0xf < *puVar15) {
          (*(code *)param_1[2])
                    (param_1,3,
                     "Trying to write a value larger than TPIB_layout_MAX_VALUE_ALLOWED for \'layout\'"
                    );
          return 3;
        }
        uVar7 = FUN_00543aa0(param_1);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        if (3 < puVar15[1]) {
          (*(code *)param_1[2])
                    (param_1,3,
                     "Trying to write a value larger than TPIB_kind_MAX_VALUE_ALLOWED for \'kind\'")
          ;
          return 3;
        }
        uVar7 = FUN_00543aa0(param_1);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        uVar7 = FUN_005438e0(param_1,0);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        uVar7 = FUN_005439c0(param_1,puVar15[2]);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        uVar7 = FUN_005439c0(param_1,puVar15[3]);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        uVar12 = 0;
        while( true ) {
          lVar10 = uVar12 * 0x78;
          uVar11 = (uint)uVar12;
          uVar12 = (ulong)(uVar11 + 1);
          if (puVar15[3] <= uVar11) break;
          uVar7 = FUN_00545300(param_1,*(long *)(puVar15 + 4) + lVar10);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
        }
        uVar7 = FUN_005447a0(param_1,*(undefined8 *)(puVar15 + 6));
        iVar3 = (int)uVar7;
joined_r0x00545080:
        if (iVar3 == 0) {
          return 0;
        }
        return uVar7;
      }
      puVar8 = (undefined1 *)param_2[4];
      if (puVar8 == (undefined1 *)0x0) {
        puVar14 = (uint *)param_2[5];
        if (puVar14 == (uint *)0x0) {
          puVar15 = (uint *)param_2[6];
          if (puVar15 == (uint *)0x0) {
            puVar15 = (uint *)param_2[7];
            if (puVar15 == (uint *)0x0) {
              puVar15 = (uint *)param_2[8];
              if (puVar15 == (uint *)0x0) {
                puVar13 = (undefined4 *)param_2[9];
                if (puVar13 == (undefined4 *)0x0) {
                  puVar13 = (undefined4 *)param_2[10];
                  if (puVar13 == (undefined4 *)0x0) {
                    (*(code *)param_1[2])(param_1,3,"Union \'block_type\' has no set field");
                    return 3;
                  }
                  uVar7 = FUN_005439c0(param_1,0x54535054);
                  if ((int)uVar7 != 0) {
                    return uVar7;
                  }
                  uVar5 = FUN_0020da04(puVar13);
                  uVar7 = FUN_005439c0(param_1,uVar5);
                  if ((int)uVar7 != 0) {
                    return uVar7;
                  }
                  uVar7 = FUN_005439c0(param_1,*puVar13);
                  if ((int)uVar7 != 0) {
                    return uVar7;
                  }
                  uVar7 = FUN_005439c0(param_1,puVar13[1]);
                  if ((int)uVar7 != 0) {
                    return uVar7;
                  }
                  uVar7 = FUN_005447a0(param_1,puVar13 + 2);
                  if ((int)uVar7 != 0) {
                    return uVar7;
                  }
                  uVar12 = 0;
                  do {
                    lVar10 = uVar12 * 0x78;
                    uVar11 = (uint)uVar12;
                    uVar12 = (ulong)(uVar11 + 1);
                    if ((uint)puVar13[1] <= uVar11) {
                      return 0;
                    }
                    uVar7 = FUN_00545300(param_1,*(long *)(puVar13 + 6) + lVar10);
                  } while ((int)uVar7 == 0);
                  return uVar7;
                }
                uVar7 = FUN_005439c0(param_1,0x41535054);
                if ((int)uVar7 != 0) {
                  return uVar7;
                }
                uVar7 = FUN_005439c0(param_1,4);
                if ((int)uVar7 != 0) {
                  return uVar7;
                }
                uVar7 = FUN_005439c0(param_1,*puVar13);
                iVar3 = (int)uVar7;
                goto joined_r0x00545080;
              }
              uVar7 = FUN_005439c0(param_1,0x57505054);
              iVar3 = (int)uVar7;
            }
            else {
              uVar7 = FUN_005439c0(param_1,0x52505054);
              iVar3 = (int)uVar7;
            }
          }
          else {
            uVar7 = FUN_005439c0(param_1,0x55515054);
            iVar3 = (int)uVar7;
          }
          if (iVar3 != 0) {
            return uVar7;
          }
          uVar7 = FUN_005439c0(param_1,4);
          if ((int)uVar7 != 0) {
            return uVar7;
          }
          if (*puVar15 < 4) {
            uVar7 = FUN_00543aa0(param_1);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = FUN_00543820(param_1);
            if ((int)uVar7 != 0) {
              return uVar7;
            }
            uVar7 = FUN_005438e0(param_1,0);
            iVar3 = (int)uVar7;
            goto joined_r0x00545080;
          }
LAB_005450d8:
          (*(code *)param_1[2])
                    (param_1,3,
                     "Trying to write a value larger than TPGE_scalar_size_MAX_VALUE_ALLOWED for \'scalar_size\'"
                    );
          return 3;
        }
        uVar7 = FUN_005439c0(param_1,0x4f505054);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        puVar15 = puVar14 + 2;
        iVar3 = FUN_005433a0(puVar15);
        uVar7 = FUN_005439c0(param_1,iVar3 + 0x14);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        if (3 < *puVar14) goto LAB_005450d8;
        uVar7 = FUN_00543aa0(param_1);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        if (3 < puVar14[1]) {
          (*(code *)param_1[2])
                    (param_1,3,
                     "Trying to write a value larger than TPPO_address_space_MAX_VALUE_ALLOWED for \'address_space\'"
                    );
          return 3;
        }
        uVar7 = FUN_00543aa0(param_1);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        uVar7 = FUN_005438e0(param_1,0);
        iVar3 = (int)uVar7;
        goto joined_r0x00544d70;
      }
      uVar7 = FUN_005439c0(param_1,0x414d5054);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar7 = FUN_005439c0(param_1,0x18);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar7 = FUN_00543aa0(param_1,*puVar8);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar7 = FUN_00543aa0(param_1,puVar8[1]);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      uVar7 = FUN_005438e0(param_1,*(undefined2 *)(puVar8 + 2));
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      puVar8 = puVar8 + 4;
    }
    uVar7 = FUN_00543c80(param_1,puVar8);
    iVar3 = (int)uVar7;
  }
  else {
    uVar7 = FUN_005439c0(param_1,0x52415054);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    puVar15 = puVar13 + 2;
    iVar3 = FUN_005433a0(puVar15);
    uVar7 = FUN_005439c0(param_1,iVar3 + 0x14);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    uVar7 = FUN_005439c0(param_1,*puVar13);
    iVar3 = (int)uVar7;
joined_r0x00544d70:
    if (iVar3 != 0) {
      return uVar7;
    }
    uVar7 = FUN_00544ac0(param_1,puVar15);
    iVar3 = (int)uVar7;
  }
joined_r0x00544c18:
  if (iVar3 == 0) {
    return 0;
  }
  return uVar7;
}

