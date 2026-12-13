// 功能：功能未能确认；函数体调用了 FUN_00d969d4、FUN_00d9a570。
// rea decompile_all
// name: FUN_002274b0
// address: 0x2274b0
// body: available
// range: 0x2274b0-0x2275bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002274b0(long param_1,long param_2,byte param_3)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_20 [2];
  undefined8 local_10 [2];
  
  uVar1 = *(ushort *)(param_1 + 0x12);
  uVar2 = *(ushort *)(param_2 + 0x12);
  cVar3 = FUN_00d969d4(*(undefined8 *)(param_1 + -0x18));
  if (cVar3 != '\0') {
    uVar1 = uVar1 & 0x7fff;
    uVar2 = uVar2 & 0x7fff;
    bVar4 = FUN_00d969d4(*(undefined8 *)(param_2 + -0x18));
    if (((uVar2 != uVar1) < bVar4) &&
       (((uVar1 == 0x21 || (param_3 == 0)) && ((uVar2 != 0x20) <= param_3)))) {
      uVar6 = *(undefined8 *)(param_1 + -0x30);
      uVar5 = *(undefined8 *)(param_2 + -0x30);
      local_20[0] = uVar6;
      cVar3 = FUN_00d9a570(local_20,uVar5);
      if (cVar3 == '\0') {
        local_10[0] = uVar6;
        cVar3 = FUN_00d9a5f4(local_10,uVar5);
        if (cVar3 == '\0') {
          local_20[0] = uVar5;
          cVar3 = FUN_00d9a570(local_20,uVar6);
          if ((cVar3 == '\0') &&
             (local_10[0] = uVar5, cVar3 = FUN_00d9a5f4(local_10,uVar6), cVar3 == '\0')) {
            return 0;
          }
          return param_1;
        }
      }
      return param_2;
    }
  }
  return 0;
}

