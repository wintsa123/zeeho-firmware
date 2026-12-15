// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cacc70
// address: 0xcacc70
// body: available
// range: 0xcacc70-0xcacdeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00cacc70(undefined8 param_1,long *param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long local_8;
  
  plVar5 = (long *)(param_3 + 0x30);
  plVar6 = (long *)*param_2;
  if (*(long *)(param_3 + 0x30) != 0) goto LAB_00cacc9c;
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xcacdc8);
    (*pcVar2)();
  }
  local_8 = plVar6[3];
  if (local_8 == 0) {
    if (plVar5 == &local_8) goto LAB_00cacc9c;
LAB_00cacd9c:
    *(long *)(param_3 + 0x30) = local_8;
    if (local_8 != 0) {
      FUN_00ef4ba0(&local_8,local_8,plVar5);
      plVar6 = (long *)*param_2;
      goto LAB_00cacc9c;
    }
  }
  else {
    FUN_00ef4498(&local_8,local_8,2);
    if (plVar5 != &local_8) {
      if (*(long *)(param_3 + 0x30) != 0) {
        FUN_00ef1b74(plVar5);
      }
      goto LAB_00cacd9c;
    }
    if (local_8 != 0) {
      FUN_00ef1b74(plVar5);
    }
  }
  plVar6 = (long *)*param_2;
LAB_00cacc9c:
  lVar1 = param_3 + 0x18;
  FUN_00e7cee0(param_1,param_3);
  lVar3 = *plVar6;
  *(long *)(param_3 + 0x18) = lVar3;
  *(long **)(param_3 + 0x20) = plVar6;
  *(long *)(lVar3 + 8) = lVar1;
  *plVar6 = lVar1;
  lVar3 = *param_2;
  if (lVar3 == 0) {
    FUN_00f11284(0,param_3);
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xcacd5c);
    (*pcVar2)();
  }
  FUN_00f11284(lVar3 + -0x18,param_3);
  if (((*(byte *)(lVar3 + -1) >> 5 & 1) != 0) && ((*(byte *)(param_3 + 0x17) >> 5 & 1) == 0)) {
    FUN_00f11628(param_3,lVar3 + -0x18);
  }
  plVar5 = (long *)*param_2;
  plVar6 = plVar5 + -3;
  FUN_00e7cf38(param_1,plVar6);
  if (plVar6 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xcacd64);
    (*pcVar2)();
  }
  plVar4 = (long *)plVar5[1];
  lVar3 = *plVar5;
  *plVar4 = lVar3;
  *(long **)(lVar3 + 8) = plVar4;
  *plVar5 = 0;
  plVar5[1] = 0;
  FUN_00f100ec(plVar6);
  *param_2 = lVar1;
  return;
}

