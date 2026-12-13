// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c2a9a0
// address: 0xc2a9a0
// body: available
// range: 0xc2a9a0-0xc2aa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c2a9a0(long *param_1,long *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  
  plVar5 = (long *)param_2[-3];
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xc2aa34);
    (*pcVar1)();
  }
  if ((((*plVar5 == *param_2) || (*(byte *)(plVar5 + 2) < 0x11)) ||
      (((byte)(*(byte *)(plVar5 + 2) - 0x3d) < 0xd &&
       (iVar3 = FUN_00c4d8e0(param_1,plVar5,param_2), iVar3 != 0)))) ||
     ((((*(code **)(*param_1 + 0x38) != (code *)&LAB_00c21130 &&
        (cVar2 = (**(code **)(*param_1 + 0x38))(param_1), cVar2 != '\0')) &&
       (lVar6 = *(long *)param_2[-3], *(char *)(lVar6 + 8) == '\x10')) &&
      ((uVar4 = FUN_00f04b50(lVar6), 0x20 < uVar4 || ((int)*(undefined8 *)(lVar6 + 0x20) == 1))))))
  {
    return 0;
  }
  return 1;
}

