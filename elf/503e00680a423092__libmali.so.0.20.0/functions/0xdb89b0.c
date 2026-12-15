// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x210 处的操作。
// rea decompile_all
// name: FUN_00db89b0
// address: 0xdb89b0
// body: available
// range: 0xdb89b0-0xdb8d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db89b0(long param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_60 [32];
  long *local_40;
  long local_38;
  long local_30;
  long *local_28;
  long *local_20;
  long local_18;
  long local_10;
  long *local_8;
  
  local_28 = *(long **)(param_1 + 0x1d8);
  local_8 = *(long **)(param_1 + 0x1f8);
  local_40 = *(long **)(param_1 + 0x1e0);
  plVar1 = *(long **)(param_1 + 0x1c0);
  plVar6 = *(long **)(param_1 + 0x1d0);
  lVar9 = (long)local_40 - *(long *)(param_1 + 0x1e8) >> 3;
  lVar10 = lVar9 + (((long)local_8 - (long)local_28 >> 3) + -1) * 0x40 +
           ((long)plVar6 - (long)plVar1 >> 3);
  lVar4 = lVar10 >> 2;
  local_20 = local_40;
  if (0 < lVar4) {
    do {
      while( true ) {
        if (param_2 == *plVar1) goto LAB_00db8a98;
        plVar1 = plVar1 + 1;
        if (plVar6 == plVar1) {
          plVar1 = (long *)local_28[1];
          local_28 = local_28 + 1;
          plVar6 = plVar1 + 0x40;
          lVar10 = *plVar1;
        }
        else {
          lVar10 = *plVar1;
        }
        if (param_2 == lVar10) goto LAB_00db8a98;
        plVar1 = plVar1 + 1;
        if (plVar1 == plVar6) {
          plVar1 = (long *)local_28[1];
          local_28 = local_28 + 1;
          plVar6 = plVar1 + 0x40;
        }
        if (param_2 == *plVar1) goto LAB_00db8a98;
        plVar1 = plVar1 + 1;
        if (plVar1 == plVar6) {
          plVar1 = (long *)local_28[1];
          local_28 = local_28 + 1;
          plVar6 = plVar1 + 0x40;
        }
        if (param_2 == *plVar1) goto LAB_00db8a98;
        plVar1 = plVar1 + 1;
        if (plVar1 == plVar6) break;
        lVar4 = lVar4 + -1;
        if (lVar4 == 0) goto LAB_00db8ba8;
      }
      plVar1 = (long *)local_28[1];
      lVar4 = lVar4 + -1;
      local_28 = local_28 + 1;
      plVar6 = plVar1 + 0x40;
    } while (lVar4 != 0);
LAB_00db8ba8:
    lVar10 = lVar9 + (((long)local_8 - (long)local_28 >> 3) + -1) * 0x40 +
             ((long)plVar6 - (long)plVar1 >> 3);
  }
  if (lVar10 == 2) {
LAB_00db8c20:
    if (param_2 != *plVar1) {
      plVar1 = plVar1 + 1;
      if (plVar1 == plVar6) {
        plVar1 = (long *)local_28[1];
        local_28 = local_28 + 1;
        plVar6 = plVar1 + 0x40;
      }
LAB_00db8c44:
      if (param_2 != *plVar1) goto LAB_00db8bdc;
    }
  }
  else {
    if (lVar10 != 3) {
      if (lVar10 == 1) goto LAB_00db8c44;
LAB_00db8bdc:
      local_28 = local_8;
      goto LAB_00db8b10;
    }
    if (param_2 != *plVar1) {
      plVar1 = plVar1 + 1;
      if (plVar1 == plVar6) {
        plVar1 = (long *)local_28[1];
        local_28 = local_28 + 1;
        plVar6 = plVar1 + 0x40;
      }
      goto LAB_00db8c20;
    }
  }
LAB_00db8a98:
  if (local_40 != plVar1) {
    plVar5 = plVar1 + 1;
    plVar7 = plVar6;
    plVar8 = local_28;
    if (plVar5 == plVar6) {
      plVar5 = (long *)local_28[1];
      plVar8 = local_28 + 1;
      plVar7 = plVar5 + 0x40;
    }
    plVar8 = plVar8 + 1;
    while (local_40 != plVar5) {
      while( true ) {
        lVar10 = *plVar5;
        plVar5 = plVar5 + 1;
        if (param_2 != lVar10) {
          plVar2 = plVar1 + 1;
          *plVar1 = lVar10;
          plVar1 = plVar2;
          if (plVar2 == plVar6) {
            plVar1 = local_28 + 1;
            local_28 = local_28 + 1;
            plVar6 = (long *)*plVar1 + 0x40;
            plVar1 = (long *)*plVar1;
          }
        }
        if (plVar7 != plVar5) break;
        plVar5 = (long *)*plVar8;
        plVar7 = plVar5 + 0x40;
        plVar8 = plVar8 + 1;
        if (local_40 == plVar5) goto LAB_00db8b08;
      }
    }
LAB_00db8b08:
    local_8 = *(long **)(param_1 + 0x1f8);
    local_40 = plVar1;
    local_20 = *(long **)(param_1 + 0x1e0);
  }
LAB_00db8b10:
  local_38 = *local_28;
  local_30 = local_38 + 0x200;
  local_18 = *local_8;
  local_10 = local_18 + 0x200;
  FUN_00db781c(auStack_60,param_1 + 0x1b0,&local_40,&local_20);
  lVar10 = *(long *)(param_1 + 0x208);
  if (lVar10 == param_2) {
    *(undefined1 *)(param_1 + 0x210) = 1;
    plVar1 = *(long **)(param_1 + 0x1e0);
    if (plVar1 == (long *)(*(long *)(param_1 + 0x1f0) + -8)) {
      lVar4 = *(long *)(param_1 + 0x1f8);
      if ((ulong)(*(long *)(param_1 + 0x1b8) - (lVar4 - *(long *)(param_1 + 0x1b0) >> 3)) < 2) {
        FUN_00db7e4c(param_1 + 0x1b0,1,0);
        lVar4 = *(long *)(param_1 + 0x1f8);
      }
      pvVar3 = operator_new(0x200);
      *(void **)(lVar4 + 8) = pvVar3;
      if (*(long **)(param_1 + 0x1e0) != (long *)0x0) {
        **(long **)(param_1 + 0x1e0) = lVar10;
      }
      lVar10 = *(long *)(param_1 + 0x1f8);
      *(long *)(param_1 + 0x1f8) = lVar10 + 8;
      lVar10 = *(long *)(lVar10 + 8);
      *(long *)(param_1 + 0x1e8) = lVar10;
      *(long *)(param_1 + 0x1f0) = lVar10 + 0x200;
      *(long *)(param_1 + 0x1e0) = lVar10;
    }
    else {
      lVar10 = 0;
      if (plVar1 != (long *)0x0) {
        *plVar1 = param_2;
        lVar10 = *(long *)(param_1 + 0x1e0);
      }
      *(long *)(param_1 + 0x1e0) = lVar10 + 8;
    }
  }
  return;
}

