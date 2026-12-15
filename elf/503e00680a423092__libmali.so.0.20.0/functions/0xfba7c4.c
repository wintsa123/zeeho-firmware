// 功能：功能未能确认；可见对 operator_delete、free 的调用。
// rea decompile_all
// name: FUN_00fba7c4
// address: 0xfba7c4
// body: available
// range: 0xfba7c4-0xfbab4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xfbab34 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fba7c4(undefined8 *param_1)

{
  long *plVar1;
  undefined8 *puVar3;
  undefined8 *puVar2;
  long *plVar4;
  undefined8 *__ptr;
  
  *param_1 = &PTR_FUN_01395f50;
  if (*(uint *)(param_1 + 0x159) == 0) {
LAB_00fba850:
    plVar4 = (long *)param_1[0x157];
  }
  else {
    plVar1 = (long *)param_1[0x157];
    plVar4 = plVar1 + (ulong)*(uint *)(param_1 + 0x159) * 6;
    if (plVar1 != plVar4) {
LAB_00fba82c:
      do {
        if (*plVar1 == -8) {
          if (plVar1[1] == -8) {
            plVar1 = plVar1 + 6;
            if (plVar4 == plVar1) break;
            goto LAB_00fba82c;
          }
LAB_00fba808:
          if ((code *)plVar1[4] != (code *)0x0) {
            (*(code *)plVar1[4])(plVar1 + 2,plVar1 + 2,3);
          }
        }
        else if ((*plVar1 != -0x10) || (plVar1[1] != -0x10)) goto LAB_00fba808;
        plVar1 = plVar1 + 6;
      } while (plVar4 != plVar1);
      goto LAB_00fba850;
    }
  }
  operator_delete(plVar4);
  if (*(uint *)(param_1 + 0x156) == 0) {
LAB_00fba8b4:
    plVar4 = (long *)param_1[0x154];
  }
  else {
    plVar1 = (long *)param_1[0x154];
    plVar4 = plVar1 + (ulong)*(uint *)(param_1 + 0x156) * 5;
    if (plVar1 != plVar4) {
      do {
        if (((*plVar1 != -8) && (*plVar1 != -0x10)) && ((code *)plVar1[3] != (code *)0x0)) {
          (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
        }
        plVar1 = plVar1 + 5;
      } while (plVar4 != plVar1);
      goto LAB_00fba8b4;
    }
  }
  operator_delete(plVar4);
  if (*(uint *)(param_1 + 0x153) == 0) {
LAB_00fba918:
    plVar4 = (long *)param_1[0x151];
  }
  else {
    plVar1 = (long *)param_1[0x151];
    plVar4 = plVar1 + (ulong)*(uint *)(param_1 + 0x153) * 5;
    if (plVar1 != plVar4) {
      do {
        if (((*plVar1 != -8) && (*plVar1 != -0x10)) && ((code *)plVar1[3] != (code *)0x0)) {
          (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
        }
        plVar1 = plVar1 + 5;
      } while (plVar4 != plVar1);
      goto LAB_00fba918;
    }
  }
  operator_delete(plVar4);
  if (*(uint *)(param_1 + 0x150) == 0) {
LAB_00fba97c:
    plVar4 = (long *)param_1[0x14e];
  }
  else {
    plVar1 = (long *)param_1[0x14e];
    plVar4 = plVar1 + (ulong)*(uint *)(param_1 + 0x150) * 5;
    if (plVar1 != plVar4) {
      do {
        if (((*plVar1 != -8) && (*plVar1 != -0x10)) && ((code *)plVar1[3] != (code *)0x0)) {
          (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
        }
        plVar1 = plVar1 + 5;
      } while (plVar4 != plVar1);
      goto LAB_00fba97c;
    }
  }
  operator_delete(plVar4);
  if (*(uint *)(param_1 + 0x14d) == 0) {
LAB_00fba9e0:
    plVar4 = (long *)param_1[0x14b];
  }
  else {
    plVar1 = (long *)param_1[0x14b];
    plVar4 = plVar1 + (ulong)*(uint *)(param_1 + 0x14d) * 5;
    if (plVar1 != plVar4) {
      do {
        if (((*plVar1 != -8) && (*plVar1 != -0x10)) && ((code *)plVar1[3] != (code *)0x0)) {
          (*(code *)plVar1[3])(plVar1 + 1,plVar1 + 1,3);
        }
        plVar1 = plVar1 + 5;
      } while (plVar4 != plVar1);
      goto LAB_00fba9e0;
    }
  }
  operator_delete(plVar4);
  if (*(uint *)(param_1 + 0x14a) == 0) {
LAB_00fbaa40:
    plVar4 = (long *)param_1[0x148];
  }
  else {
    plVar1 = (long *)param_1[0x148];
    plVar4 = plVar1 + (ulong)*(uint *)(param_1 + 0x14a) * 0xb;
    if (plVar1 != plVar4) {
      do {
        if (((*plVar1 != -8) && (*plVar1 != -0x10)) && ((long *)plVar1[1] != plVar1 + 3)) {
          free((long *)plVar1[1]);
        }
        plVar1 = plVar1 + 0xb;
      } while (plVar4 != plVar1);
      goto LAB_00fbaa40;
    }
  }
  operator_delete(plVar4);
  if (*(uint *)(param_1 + 0x147) != 0) {
    plVar1 = (long *)param_1[0x145];
    plVar4 = plVar1 + (ulong)*(uint *)(param_1 + 0x147) * 0xb;
    if (plVar1 == plVar4) goto LAB_00fbaaa4;
    do {
      if (((*plVar1 != -8) && (*plVar1 != -0x10)) && ((long *)plVar1[1] != plVar1 + 3)) {
        free((long *)plVar1[1]);
      }
      plVar1 = plVar1 + 0xb;
    } while (plVar4 != plVar1);
  }
  plVar4 = (long *)param_1[0x145];
LAB_00fbaaa4:
  operator_delete(plVar4);
  __ptr = (undefined8 *)param_1[0x1b];
  puVar2 = __ptr + (ulong)*(uint *)(param_1 + 0x1c) * 0x4a;
  if (__ptr != __ptr + (ulong)*(uint *)(param_1 + 0x1c) * 0x4a) {
    do {
      puVar3 = puVar2 + -0x4a;
      if ((undefined8 *)puVar2[-0x43] != puVar2 + -0x41) {
        free((undefined8 *)puVar2[-0x43]);
      }
      FUN_006ece2c(puVar2 + -0x49,puVar2[-0x47]);
      puVar2 = puVar3;
    } while (__ptr != puVar3);
    __ptr = (undefined8 *)param_1[0x1b];
  }
  if (__ptr != param_1 + 0x1d) {
    free(__ptr);
  }
  if ((undefined8 *)param_1[0x11] != param_1 + 0x13) {
    free((undefined8 *)param_1[0x11]);
  }
  FUN_00fb8fa4(param_1 + 10,param_1[0xc]);
  operator_delete(param_1);
  return;
}

