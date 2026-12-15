// 功能：功能未能确认；可见将 0 写入 plVar3 偏移 5 处的操作。
// rea decompile_all
// name: FUN_007bfe3c
// address: 0x7bfe3c
// body: available
// range: 0x7bfe3c-0x7bffd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_007bfe3c(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  long local_18 [2];
  int local_4;
  
  plVar3 = *(long **)(param_1 + 0x38);
  local_4 = (int)((long)plVar3 - *(long *)(param_1 + 0x30) >> 3) * -0x6eb3e453;
  local_18[0] = param_2;
  if (plVar3 == *(long **)(param_1 + 0x40)) {
    FUN_007bf9d8((long *)(param_1 + 0x30),local_18,&local_4);
    lVar2 = *(long *)(param_1 + 0x38);
  }
  else {
    if (plVar3 == (long *)0x0) {
      lVar2 = 0;
    }
    else {
      *plVar3 = param_2;
      plVar3[4] = (long)(plVar3 + 6);
      *(undefined4 *)((long)plVar3 + 0x2c) = 4;
      plVar3[0xe] = (long)(plVar3 + 0x10);
      *(undefined4 *)((long)plVar3 + 0x7c) = 4;
      *(byte *)((long)plVar3 + 0x104) = *(byte *)((long)plVar3 + 0x104) & 0xfc;
      plVar3[1] = 0;
      plVar3[2] = 0;
      plVar3[3] = 0;
      *(undefined4 *)(plVar3 + 5) = 0;
      *(undefined4 *)(plVar3 + 0xf) = 0;
      plVar3[0x18] = 0;
      plVar3[0x19] = 0;
      *(undefined4 *)(plVar3 + 0x1a) = 0xffffffff;
      *(undefined4 *)((long)plVar3 + 0xd4) = 2;
      *(int *)(plVar3 + 0x1b) = local_4;
      *(undefined4 *)((long)plVar3 + 0xdc) = 0;
      *(undefined4 *)(plVar3 + 0x1c) = 0;
      *(undefined4 *)((long)plVar3 + 0xe4) = 0;
      *(undefined4 *)(plVar3 + 0x1d) = 0;
      *(undefined4 *)((long)plVar3 + 0xec) = 0;
      *(undefined4 *)(plVar3 + 0x1e) = 0;
      *(undefined4 *)((long)plVar3 + 0xf4) = 0;
      *(undefined2 *)(plVar3 + 0x1f) = 0;
      *(undefined2 *)((long)plVar3 + 0xfa) = 0;
      *(undefined1 *)((long)plVar3 + 0xfc) = 0;
      *(undefined1 *)((long)plVar3 + 0xfd) = 0;
      *(undefined4 *)(plVar3 + 0x20) = 0;
      *(undefined4 *)(plVar3 + 0x21) = 0;
      *(undefined4 *)((long)plVar3 + 0x10c) = 0;
      *(undefined4 *)(plVar3 + 0x22) = 0;
      *(undefined4 *)((long)plVar3 + 0x114) = 0;
      plVar3[0x23] = 0;
      plVar3[0x24] = 0;
      lVar2 = *(long *)(param_1 + 0x38);
    }
    lVar2 = lVar2 + 0x128;
    *(long *)(param_1 + 0x38) = lVar2;
  }
  *(long *)(lVar2 + -0x118) = lVar2 + -0x128;
  lVar2 = *(long *)(param_1 + 0x38);
  if ((local_18[0] == 0) || (*(short *)(local_18[0] + 0x18) == -10)) {
    *(undefined4 *)(lVar2 + -0x28) = 0;
    return lVar2 + -0x128;
  }
  uVar1 = 0;
  pcVar4 = *(code **)(**(long **)(*(long *)(param_1 + 0x2a0) + 0x10) + 0x128);
  if (pcVar4 != (code *)&LAB_0062afd4) {
    uVar1 = (*pcVar4)();
  }
  *(undefined4 *)(lVar2 + -0x28) = uVar1;
  return lVar2 + -0x128;
}

