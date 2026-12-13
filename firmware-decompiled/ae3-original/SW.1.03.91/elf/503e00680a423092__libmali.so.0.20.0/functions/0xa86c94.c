// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00a86c94
// address: 0xa86c94
// body: available
// range: 0xa86c94-0xa86dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a86c94(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  undefined8 uVar4;
  code *pcVar5;
  
  lVar1 = param_1 + 0x20;
  *(long *)(param_1 + 0x10) = param_2 + 0x2a8;
  *(long *)(param_1 + 0x80) = param_2;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  FUN_00a869a4(lVar1,param_2,param_2 + 0x2a8);
  FUN_00a86b3c(param_1 + 0x90,*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x10),lVar1)
  ;
  FUN_00a86b3c(param_1 + 0x1d0,*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x10),lVar1
              );
  lVar1 = *(long *)(param_1 + 0x10) + 0x48;
  cVar2 = FUN_00b38010(*(long *)(param_1 + 0x10));
  if (cVar2 == '\0') {
    lVar1 = 0;
  }
  if (*(long *)(param_1 + 0xf8) == 0) {
    pcVar5 = *(code **)(**(long **)(*(long *)(*(long *)(param_1 + 0x80) + 0x20) + 0x10) + 0x28);
    if (pcVar5 == (code *)&LAB_005bb2fc) goto LAB_00a86d50;
    plVar3 = (long *)(*pcVar5)();
    uVar4 = (**(code **)(*plVar3 + 0x2d8))(plVar3,lVar1,*(undefined8 *)(param_1 + 0x80));
    *(undefined8 *)(param_1 + 0xf8) = uVar4;
  }
  if (*(long *)(param_1 + 0x238) == 0) {
    pcVar5 = *(code **)(**(long **)(*(long *)(*(long *)(param_1 + 0x80) + 0x20) + 0x10) + 0x28);
    if (pcVar5 == (code *)&LAB_005bb2fc) {
LAB_00a86d50:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xa86d58);
      (*pcVar5)();
    }
    plVar3 = (long *)(*pcVar5)();
    uVar4 = (**(code **)(*plVar3 + 0x2d8))(plVar3,lVar1,*(undefined8 *)(param_1 + 0x80));
    *(undefined8 *)(param_1 + 0x238) = uVar4;
  }
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  return;
}

