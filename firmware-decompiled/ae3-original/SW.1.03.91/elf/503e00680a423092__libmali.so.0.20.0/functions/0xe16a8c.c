// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e16a8c
// address: 0xe16a8c
// body: available
// range: 0xe16a8c-0xe16bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e16a8c(undefined8 *param_1)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long local_8;
  
  *(int *)(param_1[4] + 0x128) = *(int *)(param_1[4] + 0x128) + -1;
  lVar3 = param_1[1];
  plVar4 = (long *)*param_1;
  lVar2 = param_1[2];
  if (lVar3 == 0) {
    plVar4[1] = 0;
    plVar4[2] = 0;
LAB_00e16ba0:
    local_8 = param_1[3];
    plVar4 = (long *)*param_1;
    if (local_8 != 0) goto LAB_00e16b30;
LAB_00e16bb4:
    if (plVar4 == &local_8) {
      return;
    }
  }
  else {
    plVar4[1] = lVar3;
    plVar4[2] = lVar2;
    if (lVar2 == lVar3 + 0x28) goto LAB_00e16ba0;
    if (lVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xe16b98);
      (*pcVar1)();
    }
    local_8 = *(long *)(lVar2 + 0x18);
    if (local_8 == 0) {
      if (plVar4 != &local_8) goto LAB_00e16af4;
    }
    else {
      FUN_00ef4498(&local_8,local_8,2);
      if (plVar4 == &local_8) {
        if (local_8 != 0) {
          FUN_00ef1b74(&local_8);
        }
      }
      else {
LAB_00e16af4:
        if (*plVar4 != 0) {
          FUN_00ef1b74(plVar4);
        }
        *plVar4 = local_8;
        if (local_8 != 0) {
          FUN_00ef4ba0(&local_8,local_8,plVar4);
        }
      }
    }
    local_8 = param_1[3];
    plVar4 = (long *)*param_1;
    if (local_8 == 0) goto LAB_00e16bb4;
LAB_00e16b30:
    FUN_00ef4498(&local_8,local_8,2);
    if (plVar4 == &local_8) {
      if (local_8 != 0) {
        FUN_00ef1b74(&local_8);
      }
      goto LAB_00e16b70;
    }
  }
  if (*plVar4 != 0) {
    FUN_00ef1b74(plVar4);
  }
  *plVar4 = local_8;
  if (local_8 != 0) {
    FUN_00ef4ba0(&local_8,local_8,plVar4);
  }
LAB_00e16b70:
  if (param_1[3] != 0) {
    FUN_00ef1b74(param_1 + 3);
  }
  return;
}

