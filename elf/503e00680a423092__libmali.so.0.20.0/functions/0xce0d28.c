// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ce0d28
// address: 0xce0d28
// body: available
// range: 0xce0d28-0xce1023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ce0d28(long param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  local_50 = auStack_40;
  lVar8 = **(long **)(param_1 + 0x20);
  local_48 = 0;
  local_44 = 8;
  for (lVar9 = *(long *)(lVar8 + 8); lVar9 != 0; lVar9 = *(long *)(lVar9 + 8)) {
    lVar1 = FUN_00f0b6b8(lVar9);
    if ((byte)(*(char *)(lVar1 + 0x10) - 0x19U) < 10) goto LAB_00ce0d94;
  }
  lVar9 = 0;
LAB_00ce0d94:
  while (lVar9 != 0) {
    lVar1 = FUN_00f0b6b8(lVar9);
    lVar1 = *(long *)(lVar1 + 0x28);
    plVar6 = *(long **)(param_1 + 0x38);
    if (plVar6 == *(long **)(param_1 + 0x40)) {
      plVar5 = plVar6 + *(uint *)(param_1 + 0x4c);
      plVar3 = plVar6;
      if (plVar6 == plVar5) {
        plVar5 = plVar6;
      }
      else {
        lVar4 = *plVar6;
        while (lVar1 != lVar4) {
          plVar3 = plVar3 + 1;
          if (plVar5 == plVar3) {
            plVar3 = plVar5;
            goto LAB_00ce0eec;
          }
          lVar4 = *plVar3;
        }
      }
LAB_00ce0eec:
      if (plVar3 == plVar5) goto LAB_00ce0df4;
      plVar7 = plVar6;
      plVar2 = plVar3;
      if (*plVar3 + 2U < 2) goto LAB_00ce0f88;
LAB_00ce0f04:
      plVar2 = plVar3;
      if (plVar6 == plVar7) goto LAB_00ce0fb0;
LAB_00ce0f0c:
      if (plVar7 + *(uint *)(param_1 + 0x48) == plVar2) goto LAB_00ce0f1c;
    }
    else {
      plVar2 = (long *)FUN_00ffdd34(param_1 + 0x38,lVar1);
      plVar6 = *(long **)(param_1 + 0x38);
      if (lVar1 == *plVar2) {
        plVar7 = *(long **)(param_1 + 0x40);
        if (plVar6 == plVar7) {
          plVar3 = plVar2;
          plVar5 = plVar6 + *(uint *)(param_1 + 0x4c);
          goto LAB_00ce0eec;
        }
        plVar3 = plVar7 + *(uint *)(param_1 + 0x48);
        plVar5 = plVar3;
        if (plVar2 == plVar3) goto LAB_00ce0df4;
        if (1 < lVar1 + 2U) goto LAB_00ce0f0c;
LAB_00ce0f88:
        do {
          plVar3 = plVar2 + 1;
          if (plVar5 == plVar3) goto LAB_00ce0f04;
          plVar2 = plVar3;
        } while (*plVar3 + 2U < 2);
        if (plVar6 != plVar7) goto LAB_00ce0f0c;
LAB_00ce0fb0:
        plVar5 = plVar6 + *(uint *)(param_1 + 0x4c);
      }
      else {
        if (plVar6 == *(long **)(param_1 + 0x40)) {
          plVar3 = plVar6 + *(uint *)(param_1 + 0x4c);
          plVar5 = plVar6 + *(uint *)(param_1 + 0x4c);
          goto LAB_00ce0eec;
        }
        plVar3 = *(long **)(param_1 + 0x40) + *(uint *)(param_1 + 0x48);
        plVar5 = plVar3;
      }
LAB_00ce0df4:
      if (plVar5 == plVar3) {
LAB_00ce0f1c:
        lVar4 = FUN_00e7d0bc(lVar1);
        if (*(char *)(lVar4 + 0x10) == '\x1c') goto LAB_00ce0ff4;
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,auStack_40,0,8);
        }
        *(long *)(local_50 + (ulong)local_48 * 8) = lVar1;
        local_48 = local_48 + 1;
      }
    }
    do {
      lVar9 = *(long *)(lVar9 + 8);
      if (lVar9 == 0) goto LAB_00ce0e24;
      lVar1 = FUN_00f0b6b8(lVar9);
    } while (9 < (byte)(*(char *)(lVar1 + 0x10) - 0x19U));
  }
LAB_00ce0e24:
  lVar9 = FUN_00cb30c8(lVar8,local_50,local_48,".preheader",param_2,param_3,0,param_4);
  if (lVar9 == 0) {
LAB_00ce0ff4:
    lVar9 = 0;
  }
  else {
    FUN_00ce0ac8(lVar9,&local_50,param_1);
  }
  if (local_50 != auStack_40) {
    free(local_50);
  }
  return lVar9;
}

