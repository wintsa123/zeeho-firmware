// 功能：功能未能确认；函数体调用了 FUN_007c7908、FUN_007c8830。
// rea decompile_all
// name: FUN_007dc780
// address: 0x7dc780
// body: available
// range: 0x7dc780-0x7dcb27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x007dc860) */
/* WARNING: Removing unreachable block (ram,0x007dc874) */
/* WARNING: Removing unreachable block (ram,0x007dcaa8) */

long FUN_007dc780(undefined8 param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long param_9,undefined8 param_10
                 ,long param_11,undefined8 param_12)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  long local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  plVar5 = *(long **)(param_2 + 0x20);
  local_40 = param_5;
  local_38 = param_6;
  local_30 = param_7;
  local_28 = param_8;
  local_20 = param_9;
  local_18 = param_10;
  local_10 = param_11;
  local_8 = param_12;
  local_50 = param_3;
  local_48 = param_4;
  if ((*plVar5 == param_3) && (local_48._0_4_ = (int)param_4, (int)local_48 == (int)plVar5[1])) {
    plVar4 = &local_40;
    do {
      if (plVar4 == &param_9) {
        return param_2;
      }
      if (*plVar4 != plVar5[5]) goto LAB_007dc7c8;
      plVar1 = plVar5 + 6;
      plVar2 = plVar4 + 1;
      plVar4 = plVar4 + 2;
      plVar5 = plVar5 + 5;
    } while ((int)*plVar2 == (int)*plVar1);
    lVar3 = FUN_007c7908(param_1,param_2,&local_50,5);
  }
  else {
LAB_007dc7c8:
    lVar3 = FUN_007c7908(param_1,param_2,&local_50,5);
  }
  if (lVar3 != 0) {
    return lVar3;
  }
  plVar5 = *(long **)(param_2 + 0x20);
  if ((*plVar5 != local_50) || ((int)plVar5[1] != (int)local_48)) {
    if (*plVar5 != 0) {
      *(long *)plVar5[3] = plVar5[4];
      if (plVar5[4] != 0) {
        *(long *)(plVar5[4] + 0x18) = plVar5[3];
      }
    }
    *plVar5 = local_50;
    *(int *)(plVar5 + 1) = (int)local_48;
    if (local_50 != 0) {
      lVar3 = *(long *)(local_50 + 0x30);
      plVar5[4] = lVar3;
      if (lVar3 != 0) {
        *(long **)(lVar3 + 0x18) = plVar5 + 4;
      }
      plVar5[3] = local_50 + 0x30;
      *(long **)(local_50 + 0x30) = plVar5;
    }
    plVar5 = *(long **)(param_2 + 0x20);
  }
  if ((plVar5[5] != local_40) || ((int)plVar5[6] != (int)local_38)) {
    if (plVar5[5] != 0) {
      *(long *)plVar5[8] = plVar5[9];
      if (plVar5[9] != 0) {
        *(long *)(plVar5[9] + 0x18) = plVar5[8];
      }
    }
    plVar5[5] = local_40;
    *(int *)(plVar5 + 6) = (int)local_38;
    if (local_40 != 0) {
      lVar3 = *(long *)(local_40 + 0x30);
      plVar5[9] = lVar3;
      if (lVar3 != 0) {
        *(long **)(lVar3 + 0x18) = plVar5 + 9;
      }
      plVar5[8] = local_40 + 0x30;
      *(long **)(local_40 + 0x30) = plVar5 + 5;
    }
    plVar5 = *(long **)(param_2 + 0x20);
  }
  if ((plVar5[10] != local_30) || ((int)plVar5[0xb] != (int)local_28)) {
    if (plVar5[10] != 0) {
      *(long *)plVar5[0xd] = plVar5[0xe];
      if (plVar5[0xe] != 0) {
        *(long *)(plVar5[0xe] + 0x18) = plVar5[0xd];
      }
    }
    plVar5[10] = local_30;
    *(int *)(plVar5 + 0xb) = (int)local_28;
    if (local_30 != 0) {
      lVar3 = *(long *)(local_30 + 0x30);
      plVar5[0xe] = lVar3;
      if (lVar3 != 0) {
        *(long **)(lVar3 + 0x18) = plVar5 + 0xe;
      }
      plVar5[0xd] = local_30 + 0x30;
      *(long **)(local_30 + 0x30) = plVar5 + 10;
    }
    plVar5 = *(long **)(param_2 + 0x20);
  }
  if ((plVar5[0xf] != local_20) || ((int)plVar5[0x10] != (int)local_18)) {
    if (plVar5[0xf] != 0) {
      *(long *)plVar5[0x12] = plVar5[0x13];
      if (plVar5[0x13] != 0) {
        *(long *)(plVar5[0x13] + 0x18) = plVar5[0x12];
      }
    }
    plVar5[0xf] = local_20;
    *(int *)(plVar5 + 0x10) = (int)local_18;
    if (local_20 != 0) {
      lVar3 = *(long *)(local_20 + 0x30);
      plVar5[0x13] = lVar3;
      if (lVar3 != 0) {
        *(long **)(lVar3 + 0x18) = plVar5 + 0x13;
      }
      plVar5[0x12] = local_20 + 0x30;
      *(long **)(local_20 + 0x30) = plVar5 + 0xf;
    }
    plVar5 = *(long **)(param_2 + 0x20);
  }
  if ((plVar5[0x14] != local_10) || ((int)plVar5[0x15] != (int)local_8)) {
    if (plVar5[0x14] != 0) {
      *(long *)plVar5[0x17] = plVar5[0x18];
      if (plVar5[0x18] != 0) {
        *(long *)(plVar5[0x18] + 0x18) = plVar5[0x17];
      }
    }
    plVar5[0x14] = local_10;
    *(int *)(plVar5 + 0x15) = (int)local_8;
    if (local_10 != 0) {
      lVar3 = *(long *)(local_10 + 0x30);
      plVar5[0x18] = lVar3;
      if (lVar3 != 0) {
        *(long **)(lVar3 + 0x18) = plVar5 + 0x18;
      }
      plVar5[0x17] = local_10 + 0x30;
      *(long **)(local_10 + 0x30) = plVar5 + 0x14;
    }
  }
  FUN_007c8830(param_1,param_2);
  return param_2;
}

