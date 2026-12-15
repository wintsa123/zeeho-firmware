// 功能：功能未能确认；函数体调用了 FUN_00f4ff44、FUN_00f2c0fc。
// rea decompile_all
// name: FUN_0022bca8
// address: 0x22bca8
// body: available
// range: 0x22bca8-0x22becb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0022bca8(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_30;
  long local_28;
  ulong local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar2 = FUN_00f4ff44(param_1 + 0x28);
  cVar1 = FUN_00f2c0fc(param_1);
  if (cVar1 == '\0') {
    local_18[0] = (char *)0x0;
    cVar1 = FUN_00f32208(param_1,&local_30,local_18);
    if (cVar1 == '\0') {
      local_20 = 0;
      local_28 = 1;
      uVar3 = 0;
      cVar1 = FUN_00f50b10(param_1,0x19);
      uVar4 = 0;
      if (cVar1 != '\0') {
        FUN_00f50040(param_1);
        uVar3 = FUN_00f4ff4c();
        cVar1 = FUN_00f324a8(param_1,&local_28);
        if (cVar1 != '\0') {
          return 1;
        }
        cVar1 = FUN_00f50b10(param_1,0x19);
        if (cVar1 != '\0') {
          FUN_00f50040(param_1);
          uVar4 = FUN_00f4ff4c();
          cVar1 = FUN_00f324a8(param_1,&local_20);
          if (cVar1 != '\0') {
            return 1;
          }
        }
      }
      local_18[0] = "unexpected token in \'.fill\' directive";
      local_7 = 1;
      local_8 = 3;
      cVar1 = FUN_00f50a64(param_1,9,local_18);
      if (cVar1 == '\0') {
        if (local_28 < 0) {
          local_7 = 1;
          local_18[0] = "\'.fill\' directive with negative size has no effect";
          local_8 = 3;
          FUN_00f2c9c4(param_1,uVar3,local_18,0,0);
          return 0;
        }
        if (8 < local_28) {
          local_7 = 1;
          local_18[0] = "\'.fill\' directive with size greater than 8 has been truncated to 8";
          local_8 = 3;
          FUN_00f2c9c4(param_1,uVar3,local_18,0,0);
          local_28 = 8;
        }
        if ((local_20 != (local_20 & 0xffffffff)) && (4 < local_28)) {
          local_7 = 1;
          local_18[0] = "\'.fill\' directive pattern has been truncated to 32-bits";
          local_8 = 3;
          FUN_00f2c9c4(param_1,uVar4,local_18,0,0);
        }
        (**(code **)(**(long **)(param_1 + 0xc0) + 0x1f8))
                  (*(long **)(param_1 + 0xc0),local_30,local_28,local_20,uVar2);
        return 0;
      }
    }
  }
  return 1;
}

