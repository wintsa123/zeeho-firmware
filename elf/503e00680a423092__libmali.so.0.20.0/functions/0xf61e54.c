// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_00f81cdc。
// rea decompile_all
// name: FUN_00f61e54
// address: 0xf61e54
// body: available
// range: 0xf61e54-0xf6219b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00f61e54(long param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long local_20;
  long local_18;
  undefined8 local_10;
  int local_8;
  
  plVar6 = *(long **)(param_1 + 0xb8);
  if (plVar6 == *(long **)(param_1 + 0xc0)) {
    plVar5 = plVar6 + *(uint *)(param_1 + 0xcc);
    plVar4 = plVar6;
    if (plVar6 == plVar5) {
      plVar5 = plVar6;
    }
    else {
      lVar7 = *plVar6;
      while (param_2 != lVar7) {
        plVar4 = plVar4 + 1;
        if (plVar5 == plVar4) {
          plVar4 = plVar5;
          goto LAB_00f61f14;
        }
        lVar7 = *plVar4;
      }
    }
LAB_00f61f14:
    if (plVar4 == plVar5) goto LAB_00f61eac;
    lVar7 = *plVar4;
    plVar3 = plVar4;
    plVar4 = plVar5;
    plVar5 = plVar6;
    while (lVar7 + 2U < 2) {
LAB_00f6208c:
      plVar3 = plVar3 + 1;
      if (plVar3 == plVar4) break;
      lVar7 = *plVar3;
    }
    if (plVar6 != plVar5) goto LAB_00f61f9c;
    if (plVar6 + *(uint *)(param_1 + 0xcc) != plVar3) {
      return '\x01';
    }
  }
  else {
    plVar3 = (long *)FUN_00ffdd34(param_1 + 0xb8);
    if (param_2 == *plVar3) {
      plVar6 = *(long **)(param_1 + 0xb8);
      plVar5 = *(long **)(param_1 + 0xc0);
      if (plVar6 == plVar5) {
        plVar4 = plVar3;
        plVar5 = plVar6 + *(uint *)(param_1 + 0xcc);
        goto LAB_00f61f14;
      }
      plVar4 = plVar5 + *(uint *)(param_1 + 200);
      if (plVar3 == plVar4) {
        plVar5 = plVar4;
        goto LAB_00f61eac;
      }
      if (param_2 + 2U < 2) goto LAB_00f6208c;
LAB_00f61f9c:
      plVar4 = plVar3;
      plVar5 = plVar5 + *(uint *)(param_1 + 200);
    }
    else {
      plVar6 = *(long **)(param_1 + 0xb8);
      if (plVar6 == *(long **)(param_1 + 0xc0)) {
        plVar4 = plVar6 + *(uint *)(param_1 + 0xcc);
        plVar5 = plVar6 + *(uint *)(param_1 + 0xcc);
        goto LAB_00f61f14;
      }
      plVar4 = *(long **)(param_1 + 0xc0) + *(uint *)(param_1 + 200);
      plVar5 = plVar4;
    }
LAB_00f61eac:
    if (plVar5 != plVar4) {
      return '\x01';
    }
  }
  if ((*(byte *)(param_2 + 9) & 0xc) != 8) {
    return '\0';
  }
  *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 4;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  cVar2 = FUN_00f81cdc(*(undefined8 *)(param_2 + 0x18),&local_20,0,0);
  if (cVar2 == '\0') {
    return '\0';
  }
  if (local_18 != 0) {
    return '\0';
  }
  if (local_8 != 0) {
    return '\0';
  }
  if (local_20 == 0) {
    return '\0';
  }
  if (*(short *)(local_20 + 0x10) != 0) {
    return '\0';
  }
  cVar2 = FUN_00f61e54(param_1,*(undefined8 *)(local_20 + 0x18));
  if (cVar2 == '\0') {
    return '\0';
  }
  plVar6 = *(long **)(param_1 + 0xb8);
  if (plVar6 == *(long **)(param_1 + 0xc0)) {
    uVar1 = *(uint *)(param_1 + 0xcc);
    plVar4 = plVar6 + uVar1;
    if (plVar6 != plVar4) {
      plVar5 = (long *)0x0;
      lVar7 = *plVar6;
      while (param_2 != lVar7) {
        if (lVar7 == -2) {
          plVar5 = plVar6;
        }
        plVar6 = plVar6 + 1;
        if (plVar4 == plVar6) {
          if (plVar5 == (long *)0x0) goto LAB_00f62148;
          *plVar5 = param_2;
          *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + -1;
          lVar7 = *(long *)(param_1 + 0xb8);
          goto LAB_00f62034;
        }
        lVar7 = *plVar6;
      }
      goto LAB_00f62048;
    }
LAB_00f62148:
    if (*(uint *)(param_1 + 200) <= uVar1) goto LAB_00f62024;
    *(uint *)(param_1 + 0xcc) = uVar1 + 1;
    *plVar4 = param_2;
    lVar7 = *(long *)(param_1 + 0xb8);
    plVar5 = (long *)(lVar7 + (ulong)(*(int *)(param_1 + 0xcc) - 1) * 8);
  }
  else {
LAB_00f62024:
    plVar5 = (long *)FUN_00ffdf30(param_1 + 0xb8,param_2);
    lVar7 = *(long *)(param_1 + 0xb8);
  }
LAB_00f62034:
  plVar6 = plVar5;
  if (lVar7 == *(long *)(param_1 + 0xc0)) {
    plVar4 = (long *)(lVar7 + (ulong)*(uint *)(param_1 + 0xcc) * 8);
  }
  else {
    plVar4 = (long *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 200) * 8);
  }
LAB_00f62048:
  if (plVar4 != plVar6) {
    lVar7 = *plVar6;
    while ((lVar7 + 2U < 2 && (plVar6 = plVar6 + 1, plVar6 != plVar4))) {
      lVar7 = *plVar6;
    }
  }
  return cVar2;
}

