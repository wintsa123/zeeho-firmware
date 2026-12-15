// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00334b00
// address: 0x334b00
// body: available
// range: 0x334b00-0x334cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00334b00(long param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = *(ushort *)(param_1 + 0x24);
  iVar2 = 0;
  if ((uVar1 & 1) != 0) {
    iVar2 = (param_2 + 0xfU >> 4) * (param_3 + 0xfU >> 4);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    iVar2 = iVar2 + (param_2 + 0x1fU >> 5) * (param_3 + 0x1fU >> 5);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    iVar2 = iVar2 + (param_2 + 0x3fU >> 6) * (param_3 + 0x3fU >> 6);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0x7fU >> 7) * (param_2 + 0x7fU >> 7);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0xffU >> 8) * (param_2 + 0xffU >> 8);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0x1ffU >> 9) * (param_2 + 0x1ffU >> 9);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0x3ffU >> 10) * (param_2 + 0x3ffU >> 10);
  }
  if ((uVar1 >> 7 & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0x7ffU >> 0xb) * (param_2 + 0x7ffU >> 0xb);
  }
  if ((uVar1 >> 8 & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0xfffU >> 0xc) * (param_2 + 0xfffU >> 0xc);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0x1fffU >> 0xd) * (param_2 + 0x1fffU >> 0xd);
  }
  if ((uVar1 >> 10 & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0x3fffU >> 0xe) * (param_2 + 0x3fffU >> 0xe);
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0x7fffU >> 0xf) * (param_2 + 0x7fffU >> 0xf);
  }
  if ((uVar1 >> 0xc & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0xffffU >> 0x10) * (param_2 + 0xffffU >> 0x10);
  }
  if ((uVar1 >> 0xd & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0x1ffffU >> 0x11) * (param_2 + 0x1ffffU >> 0x11);
  }
  if ((uVar1 >> 0xe & 1) != 0) {
    iVar2 = iVar2 + (param_3 + 0x3ffffU >> 0x12) * (param_2 + 0x3ffffU >> 0x12);
  }
  if ((int)(uint)uVar1 >> 0xf != 0) {
    iVar2 = iVar2 + (param_3 + 0x7ffffU >> 0x13) * (param_2 + 0x7ffffU >> 0x13);
  }
  return iVar2;
}

