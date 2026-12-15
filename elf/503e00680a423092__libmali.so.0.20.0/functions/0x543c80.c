// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00543c80
// address: 0x543c80
// body: available
// range: 0x543c80-0x543f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x543f24 to 0x5438e0 FUN_005438e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00543c80(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 6);
  uVar1 = *(uint *)(param_1 + 5);
  if (uVar5 + 3 < uVar1) {
    pvVar3 = (void *)param_1[4];
  }
  else {
    uVar5 = uVar1 + 4;
    if (uVar1 + 4 < uVar1 << 2) {
      uVar5 = uVar1 << 2;
    }
    pvVar3 = (void *)(*(code *)*param_1)(param_1[3],uVar5);
    if (pvVar3 == (void *)0x0) {
      uVar4 = FUN_00543360(param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      pvVar3 = (void *)param_1[4];
      uVar5 = *(uint *)(param_1 + 6);
    }
    else {
      memcpy(pvVar3,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
      if ((code *)param_1[1] != (code *)0x0) {
        (*(code *)param_1[1])(param_1[3],param_1[4]);
      }
      param_1[4] = pvVar3;
      uVar5 = *(uint *)(param_1 + 6);
    }
  }
  *(undefined4 *)((long)pvVar3 + (ulong)uVar5) = 0x45475054;
  iVar2 = *(int *)(param_1 + 6);
  uVar1 = *(uint *)(param_1 + 5);
  uVar5 = iVar2 + 4;
  uVar6 = (ulong)uVar5;
  *(uint *)(param_1 + 6) = uVar5;
  *(uint *)((long)param_1 + 0x2c) = uVar5;
  if (iVar2 + 7U < uVar1) {
    pvVar3 = (void *)param_1[4];
  }
  else {
    uVar5 = uVar1 + 4;
    if (uVar1 + 4 < uVar1 << 2) {
      uVar5 = uVar1 << 2;
    }
    pvVar3 = (void *)(*(code *)*param_1)(param_1[3],uVar5);
    if (pvVar3 == (void *)0x0) {
      uVar4 = FUN_00543360(param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      pvVar3 = (void *)param_1[4];
      uVar6 = (ulong)*(uint *)(param_1 + 6);
    }
    else {
      memcpy(pvVar3,(void *)param_1[4],(ulong)*(uint *)(param_1 + 5));
      *(int *)(param_1 + 5) = *(int *)(param_1 + 5) << 2;
      if ((code *)param_1[1] != (code *)0x0) {
        (*(code *)param_1[1])(param_1[3],param_1[4]);
      }
      param_1[4] = pvVar3;
      uVar6 = (ulong)*(uint *)(param_1 + 6);
    }
  }
  *(undefined4 *)((long)pvVar3 + uVar6) = 0xc;
  iVar2 = *(int *)(param_1 + 6);
  *(int *)(param_1 + 6) = iVar2 + 4;
  *(int *)((long)param_1 + 0x2c) = iVar2 + 4;
  if (*param_2 < 5) {
    uVar4 = FUN_00543aa0(param_1);
    if (((int)uVar4 == 0) && (uVar4 = FUN_00543aa0(param_1,(char)param_2[1]), (int)uVar4 == 0)) {
      if (3 < param_2[2]) {
        (*(code *)param_1[2])
                  (param_1,3,
                   "Trying to write a value larger than TPGE_scalar_size_MAX_VALUE_ALLOWED for \'scalar_size\'"
                  );
        return 3;
      }
      uVar4 = FUN_00543aa0(param_1);
      if ((int)uVar4 == 0) {
        if (param_2[3] < 4) {
          uVar4 = FUN_00543aa0(param_1);
          if (((int)uVar4 == 0) && (uVar4 = FUN_005439c0(param_1,param_2[4]), (int)uVar4 == 0)) {
            if (param_2[5] < 0x40) {
              uVar4 = FUN_00543aa0(param_1);
              if (((int)uVar4 == 0) &&
                 (uVar4 = FUN_00543aa0(param_1,(char)param_2[6]), (int)uVar4 == 0)) {
                uVar4 = FUN_005438e0(param_1,0);
                return uVar4;
              }
            }
            else {
              (*(code *)param_1[2])
                        (param_1,3,
                         "Trying to write a value larger than TPGE_aux_qualifier_MAX_VALUE_ALLOWED for \'aux_qualifier\'"
                        );
              uVar4 = 3;
            }
          }
        }
        else {
          (*(code *)param_1[2])
                    (param_1,3,
                     "Trying to write a value larger than TPGE_precision_MAX_VALUE_ALLOWED for \'precision\'"
                    );
          uVar4 = 3;
        }
      }
    }
  }
  else {
    (*(code *)param_1[2])
              (param_1,3,
               "Trying to write a value larger than TPGE_scalar_type_MAX_VALUE_ALLOWED for \'scalar_type\'"
              );
    uVar4 = 3;
  }
  return uVar4;
}

