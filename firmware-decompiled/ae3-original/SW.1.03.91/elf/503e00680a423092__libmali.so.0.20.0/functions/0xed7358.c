// 功能：功能未能确认；函数体调用了 FUN_00f0bbf8、FUN_00ed27d4。
// rea decompile_all
// name: FUN_00ed7358
// address: 0xed7358
// body: available
// range: 0xed7358-0xed742b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00ed7358(long *param_1)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar2 = *(ushort *)((long)param_1 + 0x12);
  lVar5 = param_1[7];
  uVar1 = *(uint *)(*param_1 + 8);
  lVar6 = param_1[-3];
  local_8 = 1;
  local_7 = 1;
  lVar4 = FUN_00f0bbf8(0x40,1);
  FUN_00ed27d4(lVar4,lVar5,uVar1 >> 8,lVar6,(uint)(1 << (ulong)(uVar2 & 0x1f)) >> 1,auStack_18,0);
  uVar3 = *(ushort *)(lVar4 + 0x12);
  uVar2 = *(ushort *)((long)param_1 + 0x12) & 0x20;
  *(ushort *)(lVar4 + 0x12) = uVar2 | uVar3 & 0x7fdf | uVar3 & 0x8000;
  *(ushort *)(lVar4 + 0x12) =
       *(ushort *)((long)param_1 + 0x12) & 0x40 | uVar2 | uVar3 & 0x7f9f | uVar3 & 0x8000;
  return lVar4;
}

