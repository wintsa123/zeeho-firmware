// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00e08448
// address: 0xe08448
// body: available
// range: 0xe08448-0xe0858b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e08448(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 *local_20;
  uint local_18;
  uint local_14;
  undefined1 local_10 [16];
  
  if ((((uint)param_1[5] >> 2 & 1) == 0) || ((int)param_1[1] == 0)) {
    uVar3 = *(undefined8 *)(param_3 + 0x30);
  }
  else {
    lVar2 = FUN_00db1c5c(param_2);
    if (lVar2 == 0) {
      uVar3 = *(undefined8 *)(param_3 + 0x30);
    }
    else {
      lVar2 = *param_1;
      lVar1 = lVar2 + (ulong)*(uint *)(param_1 + 1) * 0x18;
      local_18 = 0;
      local_14 = 2;
      local_20 = local_10;
      if (lVar2 != lVar1) {
        do {
          uVar3 = *(undefined8 *)(lVar2 + 8);
          lVar2 = lVar2 + 0x18;
          if (local_18 < local_14) {
            *(undefined8 *)(local_20 + (ulong)local_18 * 8) = uVar3;
          }
          else {
            FUN_00ffe354(&local_20,local_10,0,8);
            *(undefined8 *)(local_20 + (ulong)local_18 * 8) = uVar3;
          }
          local_18 = local_18 + 1;
        } while (lVar1 != lVar2);
      }
      uVar3 = FUN_00e08120(param_3,&local_20);
      if (local_20 != local_10) {
        free(local_20);
        return uVar3;
      }
    }
  }
  return uVar3;
}

