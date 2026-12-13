// 功能：功能未能确认；函数体调用了 FUN_005c90c4、FUN_00a61ed0。
// rea decompile_all
// name: FUN_00a51174
// address: 0xa51174
// body: available
// range: 0xa51174-0xa5125b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00a51174(long param_1,long param_2,ulong *param_3,long param_4)

{
  ushort uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong *puVar4;
  
  puVar4 = (ulong *)0x0;
  while( true ) {
    puVar3 = *(ulong **)(param_1 + 0xe0);
    if (puVar3 == (ulong *)0x0) {
      puVar3 = (ulong *)FUN_005c90c4(param_1 + 0x78,0x50,8);
    }
    else {
      *(ulong *)(param_1 + 0xe0) = *puVar3;
    }
    FUN_00a61ed0(puVar3,param_1,param_4);
    FUN_00a240d8(param_2 + 0x10,puVar3);
    uVar2 = *param_3;
    puVar3[1] = (ulong)param_3;
    *puVar3 = *puVar3 & 7 | uVar2 & 0xfffffffffffffff8;
    *(ulong **)((uVar2 & 0xfffffffffffffff8) + 8) = puVar3;
    *param_3 = (ulong)puVar3 | *param_3 & 7;
    if (puVar4 == (ulong *)0x0) {
      uVar1 = *(ushort *)(param_4 + 0x36);
      puVar4 = puVar3;
    }
    else {
      FUN_00a5a300(puVar3);
      uVar1 = *(ushort *)(param_4 + 0x36);
    }
    if ((uVar1 >> 3 & 1) == 0) break;
    param_4 = *(long *)(param_4 + 8);
  }
  return puVar4;
}

