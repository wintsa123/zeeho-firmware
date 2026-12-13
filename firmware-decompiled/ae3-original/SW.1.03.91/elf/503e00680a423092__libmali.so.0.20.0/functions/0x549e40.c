// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00549e40
// address: 0x549e40
// body: available
// range: 0x549e40-0x54a293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00549e40(undefined8 *param_1,uint *param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  undefined2 *puVar9;
  uint uVar10;
  long lVar11;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  uVar7 = (ulong)*(uint *)(param_1 + 6);
  uVar10 = *(uint *)(param_1 + 5);
  if (*(uint *)(param_1 + 6) + 3 < uVar10) {
    pvVar8 = (void *)param_1[4];
  }
  else {
    uVar3 = uVar10 + 4;
    if (uVar10 + 4 < uVar10 << 2) {
      uVar3 = uVar10 << 2;
    }
    pvVar8 = (void *)(*(code *)*param_1)(param_1[3],uVar3);
    if (pvVar8 == (void *)0x0) {
      uVar6 = FUN_00543360(param_1);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      pvVar8 = (void *)param_1[4];
      uVar7 = (ulong)*(uint *)(param_1 + 6);
    }
    else {
      memcpy(pvVar8,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
      if ((code *)param_1[1] != (code *)0x0) {
        (*(code *)param_1[1])(param_1[3],param_1[4]);
      }
      param_1[4] = pvVar8;
      uVar7 = (ulong)*(uint *)(param_1 + 6);
    }
  }
  *(undefined4 *)((long)pvVar8 + uVar7) = 0x4e4d4d43;
  iVar2 = *(int *)(param_1 + 6);
  uVar10 = iVar2 + 4;
  *(uint *)(param_1 + 6) = uVar10;
  *(uint *)((long)param_1 + 0x2c) = uVar10;
  uVar5 = FUN_00543f40(param_2);
  uVar3 = *(uint *)(param_1 + 5);
  if (iVar2 + 7U < uVar3) {
    pvVar8 = (void *)param_1[4];
  }
  else {
    uVar10 = uVar3 + 4;
    if (uVar3 + 4 < uVar3 << 2) {
      uVar10 = uVar3 << 2;
    }
    pvVar8 = (void *)(*(code *)*param_1)(param_1[3],uVar10);
    if (pvVar8 == (void *)0x0) {
      uVar6 = FUN_00543360(param_1);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
      pvVar8 = (void *)param_1[4];
      uVar10 = *(uint *)(param_1 + 6);
    }
    else {
      memcpy(pvVar8,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
      if ((code *)param_1[1] != (code *)0x0) {
        (*(code *)param_1[1])(param_1[3],param_1[4]);
      }
      param_1[4] = pvVar8;
      uVar10 = *(uint *)(param_1 + 6);
    }
  }
  *(undefined4 *)((long)pvVar8 + (ulong)uVar10) = uVar5;
  iVar2 = *(int *)(param_1 + 6);
  *(int *)(param_1 + 6) = iVar2 + 4;
  *(int *)((long)param_1 + 0x2c) = iVar2 + 4;
  uVar6 = FUN_005439c0(param_1,0x414c4556);
  if (((int)uVar6 == 0) && (uVar6 = FUN_005439c0(param_1,4), (int)uVar6 == 0)) {
    if (*param_2 < 9) {
      uVar6 = FUN_005439c0(param_1);
      if (((((((int)uVar6 == 0) && (uVar6 = FUN_00549080(param_1,param_2 + 2), (int)uVar6 == 0)) &&
            (uVar6 = FUN_00549080(param_1,param_2 + 6), (int)uVar6 == 0)) &&
           ((uVar6 = FUN_00549080(param_1,param_2 + 10), (int)uVar6 == 0 &&
            (uVar6 = FUN_00549080(param_1,param_2 + 0xe), (int)uVar6 == 0)))) &&
          ((uVar6 = FUN_00549080(param_1,param_2 + 0x12), (int)uVar6 == 0 &&
           ((uVar6 = FUN_00549080(param_1,param_2 + 0x16), (int)uVar6 == 0 &&
            (uVar6 = FUN_005457c0(param_1,param_2 + 0x1a), (int)uVar6 == 0)))))) &&
         (uVar6 = FUN_005439c0(param_1,param_2[0x1e]), (int)uVar6 == 0)) {
        uVar7 = 0;
        if (param_2[0x1e] != 0) {
          do {
            lVar1 = uVar7 * 0x80;
            uVar10 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar10;
            uVar6 = FUN_00545a40(param_1,*(long *)(param_2 + 0x20) + lVar1);
            if ((int)uVar6 != 0) {
              return uVar6;
            }
          } while (uVar10 < param_2[0x1e]);
        }
        puVar9 = *(undefined2 **)(param_2 + 0x22);
        if (puVar9 != (undefined2 *)0x0) {
          uVar6 = FUN_005439c0(param_1,0x42465843);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar6 = FUN_005439c0(param_1,*(int *)(puVar9 + 4) * 0xc + 0xc);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar6 = FUN_005438e0(param_1,*puVar9);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar6 = FUN_005438e0(param_1,puVar9[1]);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar6 = FUN_005438e0(param_1,puVar9[2]);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar6 = FUN_005438e0(param_1,puVar9[3]);
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar6 = FUN_005439c0(param_1,*(undefined4 *)(puVar9 + 4));
          if ((int)uVar6 != 0) {
            return uVar6;
          }
          uVar10 = *(uint *)(puVar9 + 4);
          if (uVar10 != 0) {
            uVar7 = 0;
            do {
              lVar11 = *(long *)(puVar9 + 8);
              lVar1 = lVar11 + uVar7 * 4;
              if (lVar1 != 0) {
                uVar6 = FUN_005439c0(param_1,0x45465843);
                if ((int)uVar6 != 0) {
                  return uVar6;
                }
                uVar6 = FUN_005439c0(param_1,4);
                if ((int)uVar6 != 0) {
                  return uVar6;
                }
                uVar10 = *(uint *)(param_1 + 6);
                uVar3 = *(uint *)(param_1 + 5);
                uVar4 = *(undefined2 *)(lVar11 + uVar7 * 4);
                if (uVar10 + 1 < uVar3) {
                  pvVar8 = (void *)param_1[4];
                }
                else {
                  uVar10 = uVar3 + 4;
                  if (uVar3 + 4 < uVar3 << 2) {
                    uVar10 = uVar3 << 2;
                  }
                  pvVar8 = (void *)(*(code *)*param_1)(param_1[3],uVar10);
                  if (pvVar8 == (void *)0x0) {
                    uVar6 = FUN_00543360(param_1);
                    if ((int)uVar6 != 0) {
                      return uVar6;
                    }
                    pvVar8 = (void *)param_1[4];
                    uVar10 = *(uint *)(param_1 + 6);
                  }
                  else {
                    memcpy(pvVar8,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
                    *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
                    if ((code *)param_1[1] != (code *)0x0) {
                      (*(code *)param_1[1])(param_1[3],param_1[4]);
                    }
                    param_1[4] = pvVar8;
                    uVar10 = *(uint *)(param_1 + 6);
                  }
                }
                *(undefined2 *)((long)pvVar8 + (ulong)uVar10) = uVar4;
                iVar2 = *(int *)(param_1 + 6);
                *(int *)(param_1 + 6) = iVar2 + 2;
                *(int *)((long)param_1 + 0x2c) = iVar2 + 2;
                uVar6 = FUN_005438e0(param_1,*(undefined2 *)(lVar1 + 2));
                if ((int)uVar6 != 0) {
                  return uVar6;
                }
                uVar10 = *(uint *)(puVar9 + 4);
              }
              uVar3 = (int)uVar7 + 1;
              uVar7 = (ulong)uVar3;
            } while (uVar3 < uVar10);
          }
        }
        return 0;
      }
    }
    else {
      (*(code *)param_1[2])
                (param_1,3,
                 "Trying to write a value larger than VELA_lang_MAX_VALUE_ALLOWED for \'lang\'");
      uVar6 = 3;
    }
  }
  return uVar6;
}

