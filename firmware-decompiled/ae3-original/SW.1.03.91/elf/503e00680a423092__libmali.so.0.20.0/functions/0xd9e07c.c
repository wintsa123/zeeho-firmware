// 功能：功能未能确认；检查 param_3 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: thunk_FUN_00d9df04
// address: 0xd9e07c
// body: available
// range: 0xd9e07c-0xd9e07f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
thunk_FUN_00d9df04(undefined8 *param_1,undefined8 *param_2,uint param_3,undefined8 *param_4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puStack_28;
  undefined1 auStack_20 [8];
  undefined8 *puStack_18;
  undefined8 **ppuStack_10;
  undefined8 *puStack_8;
  
  if (((*(byte *)(param_1 + 2) < 0x11) && (*(byte *)(param_2 + 2) < 0x11)) &&
     (puVar2 = (undefined8 *)FUN_00d78008(0x14,param_1,param_2,*param_4),
     puVar2 != (undefined8 *)0x0)) {
    return puVar2;
  }
  puVar2 = (undefined8 *)FUN_00d96e88(param_1,param_2);
  if ((puVar2 == (undefined8 *)0x0) &&
     (cVar1 = FUN_00d97178(param_2), puVar2 = param_1, cVar1 == '\0')) {
    if (((param_3 & 10) == 10) && (cVar1 = FUN_00c1be40(&ppuStack_10,param_1), cVar1 != '\0')) {
      puVar2 = (undefined8 *)FUN_00e98624(*param_1);
    }
    else if ((param_3 & 2) == 0) {
      puVar2 = (undefined8 *)0x0;
    }
    else if (param_1 == param_2) {
      puVar2 = (undefined8 *)FUN_00e991d0(0x3ff0000000000000,*param_1);
    }
    else {
      if ((param_3 & 1) != 0) {
        ppuStack_10 = &puStack_28;
        puStack_8 = param_2;
        cVar1 = FUN_00d9de0c(&ppuStack_10,param_1);
        if (cVar1 != '\0') {
          return puStack_28;
        }
      }
      puStack_8 = param_2;
      cVar1 = FUN_00d9d058(&ppuStack_10,param_1);
      if ((cVar1 == '\0') &&
         (puStack_18 = param_1, cVar1 = FUN_00d9d058(auStack_20,param_2), cVar1 == '\0')) {
        return (undefined8 *)0x0;
      }
      puVar2 = (undefined8 *)FUN_00e991d0(0xbff0000000000000,*param_1);
    }
  }
  return puVar2;
}

