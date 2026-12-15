// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0054479c
// address: 0x54479c
// body: available
// range: 0x54479c-0x54479f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0054479c(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined8 uVar6;
  void *pvVar7;
  uint uVar8;
  
  if (param_2 != (uint *)0x0) {
    uVar5 = *(uint *)(param_1 + 6);
    uVar1 = *(uint *)(param_1 + 5);
    if (uVar5 + 3 < uVar1) {
      pvVar7 = (void *)param_1[4];
    }
    else {
      uVar5 = uVar1 + 4;
      if (uVar1 + 4 < uVar1 << 2) {
        uVar5 = uVar1 << 2;
      }
      pvVar7 = (void *)(*(code *)*param_1)(param_1[3],uVar5);
      if (pvVar7 == (void *)0x0) {
        uVar6 = FUN_00543360(param_1);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        pvVar7 = (void *)param_1[4];
        uVar5 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar7,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar7;
        uVar5 = *(uint *)(param_1 + 6);
      }
    }
    *(undefined4 *)((long)pvVar7 + (ulong)uVar5) = 0x49525453;
    iVar2 = *(int *)(param_1 + 6);
    uVar8 = *(uint *)(param_1 + 5);
    uVar5 = iVar2 + 4;
    *(uint *)(param_1 + 6) = uVar5;
    *(uint *)((long)param_1 + 0x2c) = uVar5;
    uVar1 = *param_2 + 4 & 0xfffffffc;
    if (iVar2 + 7U < uVar8) {
      pvVar7 = (void *)param_1[4];
    }
    else {
      uVar5 = uVar8 + 4;
      if (uVar8 + 4 < uVar8 << 2) {
        uVar5 = uVar8 << 2;
      }
      pvVar7 = (void *)(*(code *)*param_1)(param_1[3],uVar5);
      if (pvVar7 == (void *)0x0) {
        uVar6 = FUN_00543360(param_1);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
        pvVar7 = (void *)param_1[4];
        uVar5 = *(uint *)(param_1 + 6);
      }
      else {
        memcpy(pvVar7,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
        *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
        if ((code *)param_1[1] != (code *)0x0) {
          (*(code *)param_1[1])(param_1[3],param_1[4]);
        }
        param_1[4] = pvVar7;
        uVar5 = *(uint *)(param_1 + 6);
      }
    }
    *(uint *)((long)pvVar7 + (ulong)uVar5) = uVar1;
    uVar8 = 0;
    uVar5 = *(int *)(param_1 + 6) + 4;
    *(uint *)(param_1 + 6) = uVar5;
    *(uint *)((long)param_1 + 0x2c) = uVar5;
    if (*param_2 != 0) {
      do {
        uVar3 = *(uint *)(param_1 + 5);
        uVar4 = *(undefined1 *)(*(long *)(param_2 + 2) + (ulong)uVar8);
        if (uVar5 < uVar3) {
          pvVar7 = (void *)param_1[4];
        }
        else {
          uVar5 = uVar3 + 4;
          if (uVar3 + 4 < uVar3 << 2) {
            uVar5 = uVar3 << 2;
          }
          pvVar7 = (void *)(*(code *)*param_1)(param_1[3],uVar5);
          if (pvVar7 == (void *)0x0) {
            if ((code *)param_1[2] != (code *)0x0) {
              (*(code *)param_1[2])(param_1,2,"Could not expand memory buffer");
            }
            return 2;
          }
          memcpy(pvVar7,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar7;
          uVar5 = *(uint *)(param_1 + 6);
        }
        *(undefined1 *)((long)pvVar7 + (ulong)uVar5) = uVar4;
        uVar8 = uVar8 + 1;
        uVar5 = *(int *)(param_1 + 6) + 1;
        *(uint *)(param_1 + 6) = uVar5;
        *(uint *)((long)param_1 + 0x2c) = uVar5;
      } while (uVar8 < *param_2);
    }
    if (uVar8 < uVar1) {
      do {
        uVar3 = *(uint *)(param_1 + 5);
        if (uVar5 < uVar3) {
LAB_005448e0:
          pvVar7 = (void *)param_1[4];
        }
        else {
          uVar5 = uVar3 + 4;
          if (uVar3 + 4 < uVar3 << 2) {
            uVar5 = uVar3 << 2;
          }
          pvVar7 = (void *)(*(code *)*param_1)(param_1[3],uVar5);
          if (pvVar7 == (void *)0x0) {
            uVar6 = FUN_00543360(param_1);
            if ((int)uVar6 != 0) {
              return uVar6;
            }
            uVar5 = *(uint *)(param_1 + 6);
            goto LAB_005448e0;
          }
          memcpy(pvVar7,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
          *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
          if ((code *)param_1[1] != (code *)0x0) {
            (*(code *)param_1[1])(param_1[3],param_1[4]);
          }
          param_1[4] = pvVar7;
          uVar5 = *(uint *)(param_1 + 6);
        }
        *(undefined1 *)((long)pvVar7 + (ulong)uVar5) = 0;
        uVar8 = uVar8 + 1;
        uVar5 = *(int *)(param_1 + 6) + 1;
        *(uint *)(param_1 + 6) = uVar5;
        *(uint *)((long)param_1 + 0x2c) = uVar5;
      } while (uVar8 != uVar1);
    }
  }
  return 0;
}

