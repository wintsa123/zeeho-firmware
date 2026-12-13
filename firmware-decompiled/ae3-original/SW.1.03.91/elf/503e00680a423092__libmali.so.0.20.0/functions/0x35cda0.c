// 功能：功能未能确认；函数体调用了 FUN_003616c0、FUN_0035f7a0。
// rea decompile_all
// name: FUN_0035cda0
// address: 0x35cda0
// body: available
// range: 0x35cda0-0x35ce6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035cda0(long param_1,long param_2,byte *param_3,undefined4 *param_4,undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x50);
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  param_3[6] = 0;
  param_3[7] = 0;
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[10] = 0;
  param_3[0xb] = 0;
  param_3[0xc] = 0;
  param_3[0xd] = 0;
  param_3[0xe] = 0;
  param_3[0xf] = 0;
  param_3[0x50] = 0;
  param_3[0x51] = 0;
  param_3[0x52] = 0;
  param_3[0x53] = 0;
  param_3[0x54] = 0;
  param_3[0x55] = 0;
  param_3[0x56] = 0;
  param_3[0x57] = 0;
  param_3[0x58] = 0;
  param_3[0x59] = 0;
  param_3[0x5a] = 0;
  param_3[0x5b] = 0;
  param_3[0x5c] = 0;
  param_3[0x5d] = 0;
  param_3[0x5e] = 0;
  param_3[0x5f] = 0;
  param_3[0x10] = 0;
  param_3[0x11] = 0;
  param_3[0x12] = 0;
  param_3[0x13] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  param_3[0x18] = 0;
  param_3[0x19] = 0;
  param_3[0x1a] = 0;
  param_3[0x1b] = 0;
  param_3[0x1c] = 0;
  param_3[0x1d] = 0;
  param_3[0x1e] = 0;
  param_3[0x1f] = 0;
  param_3[0x20] = 0;
  param_3[0x21] = 0;
  param_3[0x22] = 0;
  param_3[0x23] = 0;
  param_3[0x24] = 0;
  param_3[0x25] = 0;
  param_3[0x26] = 0;
  param_3[0x27] = 0;
  param_3[0x28] = 0;
  param_3[0x29] = 0;
  param_3[0x2a] = 0;
  param_3[0x2b] = 0;
  param_3[0x2c] = 0;
  param_3[0x2d] = 0;
  param_3[0x2e] = 0;
  param_3[0x2f] = 0;
  param_3[0x30] = 0;
  param_3[0x31] = 0;
  param_3[0x32] = 0;
  param_3[0x33] = 0;
  param_3[0x34] = 0;
  param_3[0x35] = 0;
  param_3[0x36] = 0;
  param_3[0x37] = 0;
  param_3[0x38] = 0;
  param_3[0x39] = 0;
  param_3[0x3a] = 0;
  param_3[0x3b] = 0;
  param_3[0x3c] = 0;
  param_3[0x3d] = 0;
  param_3[0x3e] = 0;
  param_3[0x3f] = 0;
  param_3[0x40] = 0;
  param_3[0x41] = 0;
  param_3[0x42] = 0;
  param_3[0x43] = 0;
  param_3[0x44] = 0;
  param_3[0x45] = 0;
  param_3[0x46] = 0;
  param_3[0x47] = 0;
  param_3[0x48] = 0;
  param_3[0x49] = 0;
  param_3[0x4a] = 0;
  param_3[0x4b] = 0;
  param_3[0x4c] = 0;
  param_3[0x4d] = 0;
  param_3[0x4e] = 0;
  param_3[0x4f] = 0;
  param_3[0x60] = 0;
  param_3[0x61] = 0;
  param_3[0x62] = 0;
  param_3[99] = 0;
  param_3[100] = 0;
  param_3[0x65] = 0;
  param_3[0x66] = 0;
  param_3[0x67] = 0;
  param_3[0x68] = 0;
  param_3[0x69] = 0;
  param_3[0x6a] = 0;
  param_3[0x6b] = 0;
  param_3[0x6c] = 0;
  param_3[0x6d] = 0;
  param_3[0x6e] = 0;
  param_3[0x6f] = 0;
  param_3[0x70] = 0;
  param_3[0x71] = 0;
  param_3[0x72] = 0;
  param_3[0x73] = 0;
  param_3[0x74] = 0;
  param_3[0x75] = 0;
  param_3[0x76] = 0;
  param_3[0x77] = 0;
  param_3[0x78] = 0;
  param_3[0x79] = 0;
  param_3[0x7a] = 0;
  param_3[0x7b] = 0;
  param_3[0x7c] = 0;
  param_3[0x7d] = 0;
  param_3[0x7e] = 0;
  param_3[0x7f] = 0;
  lVar3 = lVar3 + 8;
  cVar1 = *(char *)(param_2 + 0x7b);
  param_3[0x10] = 0;
  param_3[0x11] = 0xad;
  param_3[0x12] = 0xde;
  param_3[0x13] = 0;
  param_3[0x14] = 0;
  param_3[0x15] = 0;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  *param_3 = *param_3 & 0xfc | 3;
  param_3[1] = cVar1 << 3;
  *(undefined8 *)(param_3 + 0x58) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_3 + 0x50) = *(undefined8 *)(param_2 + 0x70);
  iVar2 = FUN_003616c0(param_1,lVar3);
  if (iVar2 == 0) {
    FUN_0035f7a0(param_1,lVar3,5,*(undefined8 *)(param_1 + 0x4078),0,param_3);
  }
  *param_4 = *(undefined4 *)(param_1 + 0x4080);
  *param_5 = *(undefined4 *)(param_1 + 0x4084);
  return;
}

