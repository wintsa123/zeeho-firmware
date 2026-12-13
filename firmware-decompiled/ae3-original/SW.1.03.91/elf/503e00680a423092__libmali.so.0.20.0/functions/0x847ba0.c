// 功能：功能未能确认；函数体调用了 FUN_00ed1770、FUN_00e78998。
// rea decompile_all
// name: FUN_00847ba0
// address: 0x847ba0
// body: available
// range: 0x847ba0-0x847d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00847ba0(long param_1,ulong *param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  
  bVar1 = FUN_00ed1770(*param_2 & 0xfffffffffffffff8,param_3,0x28);
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xfe | bVar1 & 1;
  bVar1 = FUN_00ed1770(*param_2 & 0xfffffffffffffff8,param_3,0x3b);
  *(byte *)(param_1 + 0x20) =
       *(byte *)(param_1 + 0x20) & 0xfc | *(byte *)(param_1 + 0x20) & 1 | (bVar1 & 1) << 1;
  bVar1 = FUN_00ed1770(*param_2 & 0xfffffffffffffff8,param_3,0xc);
  *(byte *)(param_1 + 0x20) =
       *(byte *)(param_1 + 0x20) & 0xf8 | *(byte *)(param_1 + 0x20) & 3 | (bVar1 & 1) << 2;
  bVar1 = FUN_00ed1770(*param_2 & 0xfffffffffffffff8,param_3,0x36);
  *(byte *)(param_1 + 0x20) =
       *(byte *)(param_1 + 0x20) & 0xf0 | *(byte *)(param_1 + 0x20) & 7 | (bVar1 & 1) << 3;
  bVar1 = FUN_00ed1770(*param_2 & 0xfffffffffffffff8,param_3,0x13);
  *(byte *)(param_1 + 0x20) =
       *(byte *)(param_1 + 0x20) & 0xe0 | *(byte *)(param_1 + 0x20) & 0xf | (bVar1 & 1) << 4;
  bVar1 = FUN_00ed1770(*param_2 & 0xfffffffffffffff8,param_3,6);
  *(byte *)(param_1 + 0x20) =
       *(byte *)(param_1 + 0x20) & 0xc0 | *(byte *)(param_1 + 0x20) & 0x1f | (bVar1 & 1) << 5;
  bVar1 = FUN_00ed1770(*param_2 & 0xfffffffffffffff8,param_3,0xb);
  *(byte *)(param_1 + 0x20) =
       *(byte *)(param_1 + 0x20) & 0x80 | *(byte *)(param_1 + 0x20) & 0x3f | (bVar1 & 1) << 6;
  cVar2 = FUN_00ed1770(*param_2 & 0xfffffffffffffff8,param_3,0x26);
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0x7f | cVar2 << 7;
  bVar1 = FUN_00ed1770(*param_2 & 0xfffffffffffffff8,param_3,0x38);
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xfe | bVar1 & 1;
  bVar1 = FUN_00ed1770(*param_2 & 0xfffffffffffffff8,param_3,0x37);
  *(byte *)(param_1 + 0x21) =
       *(byte *)(param_1 + 0x21) & 0xfc | *(byte *)(param_1 + 0x21) & 1 | (bVar1 & 1) << 1;
  uVar3 = FUN_00e78998((*param_2 & 0xfffffffffffffff8) + 0x38,param_3);
  *(undefined2 *)(param_1 + 0x22) = uVar3;
  return;
}

