// 功能：功能未能确认；函数体调用了 FUN_003d5880。
// rea decompile_all
// name: FUN_003f6fe0
// address: 0x3f6fe0
// body: available
// range: 0x3f6fe0-0x3f724f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003f6fe0(undefined8 *param_1,undefined8 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  *param_1 = param_2;
  puVar6 = (undefined4 *)FUN_003d5880(param_2,0x40);
  uVar1 = 1;
  uVar5 = 1;
  puVar3 = param_1;
  uVar4 = 0;
  while( true ) {
    uVar2 = uVar5;
    if (puVar6 == (undefined4 *)0x0) {
      param_1[(ulong)uVar4 + 1] = 0;
      return 0;
    }
    *puVar6 = 2;
    *(undefined1 *)(puVar6 + 5) = uVar1;
    puVar6[6] = 2;
    puVar6[7] = 0;
    puVar3[1] = puVar6;
    puVar6 = (undefined4 *)FUN_003d5880(*param_1,0x40);
    if (puVar6 == (undefined4 *)0x0) {
      param_1[(ulong)uVar4 + 5] = 0;
      return 0;
    }
    *puVar6 = 2;
    *(undefined1 *)(puVar6 + 5) = uVar1;
    puVar6[6] = 2;
    puVar6[7] = 1;
    puVar3[5] = puVar6;
    puVar6 = (undefined4 *)FUN_003d5880(*param_1,0x40);
    if (puVar6 == (undefined4 *)0x0) {
      param_1[(ulong)uVar4 + 9] = 0;
      return 0;
    }
    *puVar6 = 3;
    *(undefined1 *)(puVar6 + 5) = uVar1;
    puVar6[6] = 2;
    puVar6[7] = 0;
    puVar3[9] = puVar6;
    puVar6 = (undefined4 *)FUN_003d5880(*param_1,0x40);
    if (puVar6 == (undefined4 *)0x0) {
      param_1[(ulong)uVar4 + 0xd] = 0;
      return 0;
    }
    *puVar6 = 1;
    *(undefined1 *)(puVar6 + 5) = uVar1;
    puVar6[6] = 2;
    puVar6[7] = 0;
    puVar3[0xd] = puVar6;
    puVar6 = (undefined4 *)FUN_003d5880(*param_1,0x40);
    if (puVar6 == (undefined4 *)0x0) {
      param_1[(ulong)uVar4 + 0x11] = 0;
      return 0;
    }
    *puVar6 = 2;
    *(undefined1 *)(puVar6 + 5) = uVar1;
    puVar6[6] = 3;
    puVar6[7] = 0;
    puVar3[0x11] = puVar6;
    puVar6 = (undefined4 *)FUN_003d5880(*param_1,0x40);
    if (puVar6 == (undefined4 *)0x0) {
      param_1[(ulong)uVar4 + 0x15] = 0;
      return 0;
    }
    *puVar6 = 2;
    *(undefined1 *)(puVar6 + 5) = uVar1;
    puVar6[6] = 3;
    puVar6[7] = 1;
    puVar3[0x15] = puVar6;
    puVar6 = (undefined4 *)FUN_003d5880(*param_1,0x40);
    if (puVar6 == (undefined4 *)0x0) {
      param_1[(ulong)uVar4 + 0x19] = 0;
      return 0;
    }
    *puVar6 = 3;
    *(undefined1 *)(puVar6 + 5) = uVar1;
    puVar6[6] = 3;
    puVar6[7] = 0;
    puVar3[0x19] = puVar6;
    puVar6 = (undefined4 *)FUN_003d5880(*param_1,0x40);
    if (puVar6 == (undefined4 *)0x0) break;
    *puVar6 = 1;
    *(undefined1 *)(puVar6 + 5) = uVar1;
    puVar6[6] = 3;
    puVar6[7] = 0;
    puVar3[0x1d] = puVar6;
    if (uVar2 == 4) {
      return 1;
    }
    puVar6 = (undefined4 *)FUN_003d5880(*param_1,0x40);
    uVar1 = (undefined1)(uVar2 + 1);
    uVar5 = uVar2 + 1;
    puVar3 = puVar3 + 1;
    uVar4 = uVar2;
  }
  param_1[(ulong)uVar4 + 0x1d] = 0;
  return 0;
}

