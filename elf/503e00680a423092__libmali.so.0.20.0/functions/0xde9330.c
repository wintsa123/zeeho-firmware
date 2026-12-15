// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00de9330
// address: 0xde9330
// body: available
// range: 0xde9330-0xde9727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00de9330(long param_1,long *param_2)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long *local_18;
  long *local_10;
  long *local_8;
  
  local_18 = param_2;
  cVar2 = FUN_00de9120(param_1 + 0x208,&local_18,&local_10);
  plVar6 = local_10;
  if (cVar2 != '\0') {
    if ((long *)local_10[1] != local_10 + 3) {
      free((long *)local_10[1]);
    }
    *plVar6 = -0x10;
    *(int *)(param_1 + 0x210) = *(int *)(param_1 + 0x210) + -1;
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + 1;
  }
  cVar2 = FUN_00de91d0(param_1 + 0x220,&local_18,&local_10);
  plVar6 = local_10;
  if (cVar2 != '\0') {
    if ((long *)local_10[1] != local_10 + 3) {
      free((long *)local_10[1]);
    }
    *plVar6 = -0x10;
    *(int *)(param_1 + 0x228) = *(int *)(param_1 + 0x228) + -1;
    *(int *)(param_1 + 0x22c) = *(int *)(param_1 + 0x22c) + 1;
  }
  cVar2 = FUN_00de9280(param_1 + 0x250,&local_18,&local_10);
  plVar6 = local_10;
  if (cVar2 != '\0') {
    if ((long *)local_10[1] != local_10 + 3) {
      free((long *)local_10[1]);
    }
    *plVar6 = -0x10;
    *(int *)(param_1 + 600) = *(int *)(param_1 + 600) + -1;
    *(int *)(param_1 + 0x25c) = *(int *)(param_1 + 0x25c) + 1;
  }
  cVar2 = FUN_00de703c(param_1 + 0x268,&local_18,&local_10);
  plVar6 = local_10;
  if (cVar2 != '\0') {
    FUN_00bd430c(local_10 + 1);
    *plVar6 = -0x10;
    *(int *)(param_1 + 0x270) = *(int *)(param_1 + 0x270) + -1;
    *(int *)(param_1 + 0x274) = *(int *)(param_1 + 0x274) + 1;
  }
  cVar2 = FUN_00de703c(param_1 + 0x280,&local_18,&local_10);
  plVar6 = local_10;
  if (cVar2 != '\0') {
    FUN_00bd430c(local_10 + 1);
    *plVar6 = -0x10;
    *(int *)(param_1 + 0x288) = *(int *)(param_1 + 0x288) + -1;
    *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x28c) + 1;
  }
  cVar2 = FUN_00de7320(param_1 + 0x50,&local_18,&local_10);
  plVar6 = local_10;
  if (cVar2 != '\0') {
    if ((void *)local_10[4] != (void *)0x0) {
      operator_delete((void *)local_10[4]);
    }
    operator_delete((void *)plVar6[1]);
    *plVar6 = -0x10;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
  }
  cVar2 = FUN_00de7274(param_1 + 0x38,&local_18,&local_10);
  if (cVar2 != '\0') {
    *local_10 = -0x10;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
  }
  cVar2 = FUN_00de76ac(param_1 + 0x1a8,&local_18,&local_10);
  if (cVar2 != '\0') {
    *local_10 = -0x10;
    *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + -1;
    *(int *)(param_1 + 0x1b4) = *(int *)(param_1 + 0x1b4) + 1;
  }
  if (*(int *)(param_1 + 0x350) == 0) {
    uVar4 = (ulong)*(uint *)(param_1 + 0x358);
    lVar3 = *(long *)(param_1 + 0x348);
    plVar6 = (long *)(lVar3 + uVar4 * 0x40);
    plVar8 = plVar6;
  }
  else {
    local_10 = *(long **)(param_1 + 0x348);
    local_8 = local_10 + (ulong)*(uint *)(param_1 + 0x358) * 8;
    FUN_00de6ad0(&local_10);
    lVar3 = *(long *)(param_1 + 0x348);
    uVar4 = (ulong)*(uint *)(param_1 + 0x358);
    plVar6 = local_10;
    plVar8 = local_8;
  }
  plVar5 = local_18;
LAB_00de9588:
  plVar7 = plVar6;
  if (plVar6 != (long *)(lVar3 + uVar4 * 0x40)) {
    do {
      plVar6 = (long *)(*plVar7 + 0x20);
      if (*plVar7 == 0) {
        plVar6 = (long *)0x0;
      }
      if (plVar6 == plVar5) {
        plVar6 = plVar7 + 8;
        if (plVar6 != plVar8) goto LAB_00de961c;
        plVar6 = plVar8;
        goto LAB_00de9630;
      }
      do {
        while( true ) {
          plVar6 = plVar7 + 8;
          if (plVar6 == plVar8) goto LAB_00de9588;
          if (*plVar6 == -8) break;
          if ((*plVar6 != -0x10) || (plVar1 = plVar7 + 9, plVar7 = plVar6, *plVar1 != -0x10))
          goto LAB_00de9588;
        }
        plVar1 = plVar7 + 9;
        plVar7 = plVar6;
      } while (*plVar1 == -8);
    } while (plVar6 != (long *)(lVar3 + uVar4 * 0x40));
  }
  local_10 = plVar5;
  local_8 = (long *)param_1;
  FUN_00de6314(&local_10,param_1 + 0x1c0);
  FUN_00de6314(&local_10,param_1 + 0x1d8);
  return;
LAB_00de961c:
  do {
    if (*plVar6 == -8) {
      if (plVar6[1] != -8) break;
    }
    else if ((*plVar6 != -0x10) || (plVar6[1] != -0x10)) break;
    plVar6 = plVar6 + 8;
  } while (plVar6 != plVar8);
LAB_00de9630:
  if ((long *)plVar7[3] != plVar7 + 5) {
    free((long *)plVar7[3]);
  }
  *plVar7 = -0x10;
  plVar7[1] = -0x10;
  lVar3 = *(long *)(param_1 + 0x348);
  *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x350) + -1;
  *(int *)(param_1 + 0x354) = *(int *)(param_1 + 0x354) + 1;
  uVar4 = (ulong)*(uint *)(param_1 + 0x358);
  plVar5 = local_18;
  goto LAB_00de9588;
}

