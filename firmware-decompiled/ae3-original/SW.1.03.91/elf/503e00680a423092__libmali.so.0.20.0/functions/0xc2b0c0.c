// 功能：功能未能确认；函数体调用了 FUN_00e8e9b0、FUN_00e9b2cc。
// rea decompile_all
// name: FUN_00c2b0c0
// address: 0xc2b0c0
// body: available
// range: 0xc2b0c0-0xc2b17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c2b0c0(long param_1,long param_2,long param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(byte *)(param_3 + 0x10) < 0x11) {
    cVar1 = FUN_00e8e9b0(param_3);
    if (cVar1 != '\0') {
      return param_2;
    }
    if (*(byte *)(param_2 + 0x10) < 0x11) {
      lVar4 = FUN_00e9b2cc(param_2,param_3);
      lVar3 = FUN_00d82e4c(lVar4,*(undefined8 *)(param_1 + 0x60),0);
      if (lVar3 == 0) {
        lVar3 = lVar4;
      }
      return lVar3;
    }
  }
  local_8 = 1;
  local_7 = 1;
  uVar2 = FUN_00ed403c(0x1c,param_2,param_3,auStack_18,0);
  lVar3 = FUN_00c224a0(param_1,uVar2,param_4);
  return lVar3;
}

