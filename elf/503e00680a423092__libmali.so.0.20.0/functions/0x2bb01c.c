// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002bb01c
// address: 0x2bb01c
// body: available
// range: 0x2bb01c-0x2bb01f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002bb01c(undefined8 param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uStack_40;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_8 = 0;
  uStack_40 = FUN_002f9ce0(param_1,0,0,2,1,0);
  uVar5 = FUN_00396320(&uStack_40,0,&uStack_38);
  cVar4 = FUN_00394900(&uStack_40);
  if (cVar4 == '\0') {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x2bb0d8);
    (*pcVar3)();
  }
  uVar1 = 0;
  if (uStack_38 != 0) {
    uVar1 = ((uStack_38 - 1) + param_3) / uStack_38;
  }
  uVar5 = ((uVar5 & 0xffffffff) >> 3) * (ulong)uVar1;
  if (uVar5 < 0x100000000) {
    uVar1 = 0;
    if (uStack_34 != 0) {
      uVar1 = ((uStack_34 - 1) + param_4) / uStack_34;
    }
    if (uVar5 * uVar1 < 0x100000000) {
      uVar2 = 0;
      if (uStack_30 != 0) {
        uVar2 = ((uStack_30 - 1) + param_5) / uStack_30;
      }
      uVar6 = uVar5 * uVar1 * (ulong)uVar2;
      if ((uVar6 < 0x100000000) && (uVar5 * 8 < 0x80000000)) {
        return uVar6;
      }
    }
  }
  return 0;
}

