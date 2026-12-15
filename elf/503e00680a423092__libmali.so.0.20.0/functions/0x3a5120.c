// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_003a5120
// address: 0x3a5120
// body: available
// range: 0x3a5120-0x3a5283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a5264 to 0x3a7aa0 FUN_003a7aa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a5120(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_1 + 0x50);
  if (lVar2 == 0) {
    lVar2 = *(long *)(param_1 + 0x60);
    if (lVar2 == 0) goto LAB_003a51e4;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  else {
    while (puVar1 = (undefined8 *)(lVar2 + -0x18), puVar1 != (undefined8 *)0x0) {
      lVar2 = puVar1[3];
      if (lVar2 == 0) {
        FUN_003a7800(*(long *)(puVar1[1] + 0x18) + 0x10,*puVar1);
        lVar2 = *(long *)(param_1 + 0x60);
        goto LAB_003a5180;
      }
      FUN_003a7800(*(long *)(puVar1[1] + 0x18) + 0x10,*puVar1);
    }
    lVar2 = *(long *)(param_1 + 0x60);
LAB_003a5180:
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x58) = 0;
    if (lVar2 == 0) goto LAB_003a51e4;
  }
  while (puVar1 = (undefined8 *)(lVar2 + -8), puVar1 != (undefined8 *)0x0) {
    lVar2 = puVar1[1];
    if (lVar2 == 0) {
      lVar2 = puVar1[3];
      FUN_003aa5c0(*(undefined8 *)(lVar2 + 0x80),puVar1[4]);
      FUN_003a7800(lVar2 + 0x10,*puVar1);
      break;
    }
    lVar3 = puVar1[3];
    FUN_003aa5c0(*(undefined8 *)(lVar3 + 0x80),puVar1[4]);
    FUN_003a7800(lVar3 + 0x10,*puVar1);
  }
LAB_003a51e4:
  lVar2 = *(long *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (lVar2 != 0) {
    while (puVar1 = (undefined8 *)(lVar2 + -8), puVar1 != (undefined8 *)0x0) {
      lVar2 = puVar1[1];
      if (lVar2 == 0) {
        lVar2 = puVar1[3];
        FUN_003aa5c0(*(undefined8 *)(lVar2 + 0x80),puVar1[4]);
        FUN_003a7800(lVar2 + 0x10,*puVar1);
        break;
      }
      lVar3 = puVar1[3];
      FUN_003aa5c0(*(undefined8 *)(lVar3 + 0x80),puVar1[4]);
      FUN_003a7800(lVar3 + 0x10,*puVar1);
    }
  }
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  FUN_003a7aa0(param_1 + 0x10);
  return;
}

