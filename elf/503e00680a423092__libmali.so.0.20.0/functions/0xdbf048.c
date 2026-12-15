// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00dbf048
// address: 0xdbf048
// body: available
// range: 0xdbf048-0xdbf327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdbf324 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dbf048(undefined8 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar4;
  undefined8 *puVar3;
  long *plVar5;
  long *plVar6;
  
  puVar2 = (undefined8 *)param_1[0x25];
  puVar3 = puVar2 + *(uint *)(param_1 + 0x26);
  for (; puVar2 != puVar3; puVar2 = puVar2 + 1) {
    free((void *)*puVar2);
  }
  uVar1 = *(uint *)(param_1 + 0x2c);
  puVar2 = (undefined8 *)param_1[0x2b];
  puVar3 = puVar2;
  if (puVar2 != puVar2 + (ulong)uVar1 * 2) {
    do {
      puVar4 = puVar3 + 2;
      free((void *)*puVar3);
      puVar3 = puVar4;
    } while (puVar2 + (ulong)uVar1 * 2 != puVar4);
    puVar2 = (undefined8 *)param_1[0x2b];
  }
  if (puVar2 != param_1 + 0x2d) {
    free(puVar2);
  }
  if ((undefined8 *)param_1[0x25] != param_1 + 0x27) {
    free((undefined8 *)param_1[0x25]);
  }
  operator_delete((void *)param_1[0x20]);
  operator_delete((void *)param_1[0x1d]);
  if (*(uint *)(param_1 + 0x17) == 0) {
LAB_00dbf12c:
    plVar6 = (long *)param_1[0x15];
  }
  else {
    plVar5 = (long *)param_1[0x15];
    plVar6 = plVar5 + (ulong)*(uint *)(param_1 + 0x17) * 9;
    if (plVar5 != plVar6) {
      do {
        if (((*plVar5 != -8) && (*plVar5 != -0x10)) && ((void *)plVar5[1] != (void *)plVar5[2])) {
          free((void *)plVar5[2]);
        }
        plVar5 = plVar5 + 9;
      } while (plVar6 != plVar5);
      goto LAB_00dbf12c;
    }
  }
  operator_delete(plVar6);
  if (*(uint *)(param_1 + 0x14) == 0) {
LAB_00dbf18c:
    plVar6 = (long *)param_1[0x12];
  }
  else {
    plVar5 = (long *)param_1[0x12];
    plVar6 = plVar5 + (ulong)*(uint *)(param_1 + 0x14) * 9;
    if (plVar5 != plVar6) {
      do {
        if (((*plVar5 != -8) && (*plVar5 != -0x10)) && ((void *)plVar5[1] != (void *)plVar5[2])) {
          free((void *)plVar5[2]);
        }
        plVar5 = plVar5 + 9;
      } while (plVar6 != plVar5);
      goto LAB_00dbf18c;
    }
  }
  operator_delete(plVar6);
  if (*(uint *)(param_1 + 0x11) == 0) {
LAB_00dbf1e8:
    plVar6 = (long *)param_1[0xf];
  }
  else {
    plVar5 = (long *)param_1[0xf];
    plVar6 = plVar5 + (ulong)*(uint *)(param_1 + 0x11) * 5;
    if (plVar5 != plVar6) {
      do {
        if (((*plVar5 != -8) && (*plVar5 != -0x10)) && ((void *)plVar5[1] != (void *)0x0)) {
          operator_delete((void *)plVar5[1]);
        }
        plVar5 = plVar5 + 5;
      } while (plVar6 != plVar5);
      goto LAB_00dbf1e8;
    }
  }
  operator_delete(plVar6);
  if (*(uint *)(param_1 + 0xe) == 0) {
LAB_00dbf248:
    plVar6 = (long *)param_1[0xc];
  }
  else {
    plVar5 = (long *)param_1[0xc];
    plVar6 = plVar5 + (ulong)*(uint *)(param_1 + 0xe) * 9;
    if (plVar5 != plVar6) {
      do {
        if (((*plVar5 != -8) && (*plVar5 != -0x10)) && ((void *)plVar5[1] != (void *)plVar5[2])) {
          free((void *)plVar5[2]);
        }
        plVar5 = plVar5 + 9;
      } while (plVar6 != plVar5);
      goto LAB_00dbf248;
    }
  }
  operator_delete(plVar6);
  if (*(uint *)(param_1 + 0xb) == 0) {
LAB_00dbf2a4:
    plVar6 = (long *)param_1[9];
  }
  else {
    plVar5 = (long *)param_1[9];
    plVar6 = plVar5 + (ulong)*(uint *)(param_1 + 0xb) * 9;
    if (plVar5 != plVar6) {
      do {
        if (((*plVar5 != -4) && (*plVar5 != -0x10)) && ((void *)plVar5[2] != (void *)0x0)) {
          operator_delete((void *)plVar5[2]);
        }
        plVar5 = plVar5 + 9;
      } while (plVar6 != plVar5);
      goto LAB_00dbf2a4;
    }
  }
  operator_delete(plVar6);
  if (*(uint *)(param_1 + 8) != 0) {
    plVar5 = (long *)param_1[6];
    plVar6 = plVar5 + (ulong)*(uint *)(param_1 + 8) * 9;
    if (plVar5 == plVar6) goto LAB_00dbf308;
    do {
      if (((*plVar5 != -8) && (*plVar5 != -0x10)) && ((void *)plVar5[1] != (void *)plVar5[2])) {
        free((void *)plVar5[2]);
      }
      plVar5 = plVar5 + 9;
    } while (plVar6 != plVar5);
  }
  plVar6 = (long *)param_1[6];
LAB_00dbf308:
  operator_delete(plVar6);
  operator_delete((void *)param_1[3]);
  operator_delete((void *)*param_1);
  return;
}

