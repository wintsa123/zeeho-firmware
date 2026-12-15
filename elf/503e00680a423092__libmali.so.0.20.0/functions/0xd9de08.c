// 功能：功能未能确认；函数体调用了 FUN_00d78008、FUN_00d96e88。
// rea decompile_all
// name: thunk_FUN_00d9dc28
// address: 0xd9de08
// body: available
// range: 0xd9de08-0xd9de0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
thunk_FUN_00d9dc28(undefined8 *param_1,undefined8 *param_2,uint param_3,undefined8 *param_4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puStack_28;
  undefined8 *puStack_20;
  undefined8 **ppuStack_18;
  undefined8 *puStack_10;
  undefined8 **ppuStack_8;
  
  if (((*(byte *)(param_1 + 2) < 0x11) && (*(byte *)(param_2 + 2) < 0x11)) &&
     (puVar2 = (undefined8 *)FUN_00d78008(0xf,param_1,param_2,*param_4), puVar2 != (undefined8 *)0x0
     )) {
    return puVar2;
  }
  puVar2 = (undefined8 *)FUN_00d96e88(param_1,param_2);
  if (puVar2 == (undefined8 *)0x0) {
    cVar1 = FUN_00c2cff4(&puStack_10,param_2);
    puVar2 = param_1;
    if ((cVar1 == '\0') &&
       ((cVar1 = FUN_00c1bf88(&puStack_10,param_2), cVar1 == '\0' ||
        (((param_3 >> 3 & 1) == 0 && (cVar1 = FUN_00e4841c(param_1,param_4[1],0), cVar1 == '\0')))))
       ) {
      cVar1 = FUN_00c1bf88(&puStack_20,param_1);
      if (cVar1 != '\0') {
        ppuStack_8 = &puStack_28;
        cVar1 = FUN_00d9d4e4(&puStack_10,param_2);
        if (cVar1 != '\0') {
          return puStack_28;
        }
      }
      if (((param_3 >> 3 & 1) != 0) && (cVar1 = FUN_00c1be40(&puStack_20,param_1), cVar1 != '\0')) {
        ppuStack_8 = &puStack_28;
        cVar1 = FUN_00d9d9d4(&puStack_10,param_2);
        if (cVar1 != '\0') {
          return puStack_28;
        }
      }
      if ((param_1 == param_2) && ((param_3 >> 1 & 1) != 0)) {
        puVar2 = (undefined8 *)FUN_00e98624(*param_1);
      }
      else {
        puVar2 = (undefined8 *)0x0;
        if ((param_3 & 9) == 9) {
          puStack_10 = param_1;
          ppuStack_8 = &puStack_28;
          cVar1 = FUN_00c24034(&puStack_10,param_2);
          if (cVar1 == '\0') {
            puStack_20 = param_2;
            ppuStack_18 = &puStack_28;
            cVar1 = FUN_00c240c0(&puStack_20,param_1);
            if (cVar1 != '\0') {
              puVar2 = puStack_28;
            }
          }
          else {
            puVar2 = puStack_28;
          }
        }
      }
    }
  }
  return puVar2;
}

