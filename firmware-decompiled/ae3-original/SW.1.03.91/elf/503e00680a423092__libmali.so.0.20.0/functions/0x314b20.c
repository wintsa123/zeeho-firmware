// 功能：功能未能确认；可见将 0x3000 写入 plVar2 偏移 3 处的操作。
// rea decompile_all
// name: eglWaitNative
// address: 0x314b20
// body: available
// range: 0x314b20-0x314bff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int eglWaitNative(undefined4 param_1)

{
  int iVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  
  plVar2 = (long *)FUN_00316b80();
  if ((plVar2 == (long *)0x0) || ((long *)*plVar2 == (long *)0x0)) {
    return 1;
  }
  lVar4 = *(long *)*plVar2;
  iVar1 = FUN_0030e300(lVar4);
  *(int *)(plVar2 + 3) = iVar1;
  if (iVar1 != 0x3000) {
    *(undefined4 *)(plVar2 + 3) = 0x3000;
    return 1;
  }
  if ((lVar4 == 0) || (pcVar3 = *(code **)(*(long *)(lVar4 + 0x58) + 0x70), pcVar3 == (code *)0x0))
  {
    iVar1 = 1;
  }
  else {
    iVar1 = (*pcVar3)(*(undefined8 *)(lVar4 + 0x50),param_1);
    if (iVar1 == 1) {
      *(undefined4 *)(plVar2 + 3) = 0x3000;
    }
    else {
      *(undefined4 *)(plVar2 + 3) = 0x300c;
    }
  }
  FUN_0030e3c0(lVar4);
  thunk_FUN_002f0bc0(*(undefined8 *)(*plVar2 + 0x18));
  return iVar1;
}

