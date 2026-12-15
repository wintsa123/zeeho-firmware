// 功能：功能未能确认；函数体调用了 FUN_00543b60、FUN_005432a0。
// rea decompile_all
// name: FUN_00547aa0
// address: 0x547aa0
// body: available
// range: 0x547aa0-0x547d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00547aa0(undefined8 *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  uint uVar5;
  int local_40;
  uint local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  code *local_28;
  undefined8 uStack_20;
  long local_18;
  undefined4 uStack_10;
  uint local_c;
  ulong local_8;
  
  uVar5 = *(uint *)((long)param_1 + 0x2c);
  uVar1 = *(uint *)(param_1 + 6);
  if (uVar5 != uVar1) {
    if (uVar5 - uVar1 < 4) {
      (*(code *)param_1[2])(param_1,3,"Stream truncated");
      return 3;
    }
    if (uVar5 <= uVar1 + 3) {
      return 3;
    }
    iVar2 = *(int *)(param_1[4] + (ulong)uVar1);
    *(uint *)(param_1 + 6) = uVar1 + 4;
    if (uVar5 <= uVar1 + 7) {
      return 3;
    }
    local_c = *(uint *)(param_1[4] + (ulong)(uVar1 + 4));
    uVar5 = uVar1 + 8;
    *(uint *)(param_1 + 6) = uVar5;
    if (iVar2 == 0x45535054) {
      if (local_c < 0x24) {
        (*(code *)param_1[2])(param_1,3,"Reported size for block TPSE is smaller than expected");
        return 3;
      }
      local_38 = *param_1;
      uStack_30 = param_1[1];
      local_18 = param_1[4];
      local_28 = (code *)param_1[2];
      uStack_20 = param_1[3];
      local_8 = param_1[6];
      local_c = local_c + uVar5;
      local_3c = 0;
      *(uint *)(param_1 + 6) = local_c;
      uStack_10 = (undefined4)param_1[5];
      if (uVar5 == local_c) {
        local_40 = 0;
      }
      else {
        if (local_c <= uVar1 + 0xb) {
          return 3;
        }
        local_40 = *(int *)(local_18 + (ulong)uVar5);
        if (local_c <= uVar1 + 0xf) {
          return 3;
        }
        local_3c = *(uint *)(local_18 + (ulong)(uVar1 + 0xc));
        local_8 = CONCAT44((int)(local_8 >> 0x20),uVar1 + 0x10);
        if (local_40 == 0x49525453) {
          uVar4 = FUN_00543b60(&local_38,param_2);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (local_c <= (int)local_8 + 1U) {
            return 3;
          }
          *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(local_18 + (local_8 & 0xffffffff));
          if (local_c <= (int)local_8 + 3U) {
            return 3;
          }
          *(undefined2 *)(param_2 + 0x12) = *(undefined2 *)(local_18 + (ulong)((int)local_8 + 2));
          uVar3 = (undefined4)(local_8 >> 0x20);
          if (local_c <= (int)local_8 + 5U) {
            return 3;
          }
          uVar5 = (uint)*(ushort *)(local_18 + (ulong)((int)local_8 + 4));
          *(uint *)(param_2 + 0x14) = uVar5;
          if (0x7ff < uVar5) {
            local_8 = CONCAT44(uVar3,(int)local_8 + 6U);
            (*local_28)(&local_38,3,
                        "Value read for \'flags\' larger than symbol_flags_MAX_VALUE_ALLOWED");
            return 3;
          }
          if (local_c <= (int)local_8 + 7U) {
            return 3;
          }
          *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(local_18 + (ulong)((int)local_8 + 6U));
          if (local_c <= (int)local_8 + 0xbU) {
            return 3;
          }
          *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(local_18 + (ulong)((int)local_8 + 8));
          local_8 = CONCAT44(uVar3,(int)local_8 + 0xc);
          uVar4 = FUN_005432a0(&local_38,&local_40,&local_3c);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (local_40 != 0x45505954) {
            (*local_28)(&local_38,3,"Unexpected block type (was expecting TYPE)");
            return 3;
          }
          if (local_3c < 8) {
            (*local_28)(&local_38,3,"Reported size for block TYPE is smaller than expected");
            return 3;
          }
          uVar4 = FUN_00547da0(&local_38,param_2 + 0x20);
          return uVar4;
        }
      }
      (*local_28)(&local_38,3,"Unexpected block type (was expecting STRI)");
      return 3;
    }
  }
  (*(code *)param_1[2])(param_1,3,"Unexpected block type (was expecting TPSE)");
  return 3;
}

