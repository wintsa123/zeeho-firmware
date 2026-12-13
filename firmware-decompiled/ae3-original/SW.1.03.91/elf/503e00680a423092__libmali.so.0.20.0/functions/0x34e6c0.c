// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0034e6c0
// address: 0x34e6c0
// body: available
// range: 0x34e6c0-0x34e8cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0034e6c0(long param_1,int *param_2,uint param_3)

{
  byte bVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (((param_3 & 1) != 0) && (*(int *)(param_1 + 0x10) != *param_2)) {
    *(int *)(param_1 + 0x10) = *param_2;
    uVar2 = 1;
  }
  if (((param_3 >> 1 & 1) != 0) && (*(int *)(param_1 + 0x14) != param_2[1])) {
    *(int *)(param_1 + 0x14) = param_2[1];
    uVar2 = 1;
  }
  if (((param_3 >> 2 & 1) != 0) && (*(int *)(param_1 + 0x18) != param_2[2])) {
    *(int *)(param_1 + 0x18) = param_2[2];
    uVar2 = 1;
  }
  if (((param_3 >> 3 & 1) != 0) && (*(int *)(param_1 + 0x1c) != param_2[3])) {
    *(int *)(param_1 + 0x1c) = param_2[3];
    uVar2 = 1;
  }
  if (((param_3 >> 4 & 1) != 0) && (*(int *)(param_1 + 0x20) != param_2[4])) {
    *(int *)(param_1 + 0x20) = param_2[4];
    uVar2 = 1;
  }
  if (((param_3 >> 5 & 1) != 0) && (*(int *)(param_1 + 0x24) != param_2[5])) {
    *(int *)(param_1 + 0x24) = param_2[5];
    uVar2 = 1;
  }
  if (((param_3 >> 6 & 1) != 0) && (*(int *)(param_1 + 0x28) != param_2[6])) {
    *(int *)(param_1 + 0x28) = param_2[6];
    uVar2 = 1;
  }
  if (((param_3 >> 7 & 1) != 0) && (*(int *)(param_1 + 0x2c) != param_2[7])) {
    *(int *)(param_1 + 0x2c) = param_2[7];
    uVar2 = 1;
  }
  if (((param_3 >> 8 & 1) != 0) && (*(int *)(param_1 + 0x30) != param_2[8])) {
    *(int *)(param_1 + 0x30) = param_2[8];
    uVar2 = 1;
  }
  if (((param_3 >> 9 & 1) != 0) && (*(int *)(param_1 + 0x34) != param_2[9])) {
    *(int *)(param_1 + 0x34) = param_2[9];
    uVar2 = 1;
  }
  if (((param_3 >> 10 & 1) != 0) && (*(int *)(param_1 + 0x38) != param_2[10])) {
    *(int *)(param_1 + 0x38) = param_2[10];
    uVar2 = 1;
  }
  if (((param_3 >> 0xb & 1) != 0) && (*(int *)(param_1 + 0x3c) != param_2[0xb])) {
    *(int *)(param_1 + 0x3c) = param_2[0xb];
    uVar2 = 1;
  }
  if (((param_3 >> 0xc & 1) != 0) && (*(int *)(param_1 + 0x40) != param_2[0xc])) {
    *(int *)(param_1 + 0x40) = param_2[0xc];
    uVar2 = 1;
  }
  if (((param_3 >> 0xd & 1) != 0) && (*(int *)(param_1 + 0x44) != param_2[0xd])) {
    *(int *)(param_1 + 0x44) = param_2[0xd];
    uVar2 = 1;
  }
  if (((param_3 >> 0xe & 1) != 0) && (*(int *)(param_1 + 0x48) != param_2[0xe])) {
    *(int *)(param_1 + 0x48) = param_2[0xe];
    uVar2 = 1;
  }
  if (((param_3 >> 0xf & 1) != 0) && (*(int *)(param_1 + 0x4c) != param_2[0xf])) {
    *(int *)(param_1 + 0x4c) = param_2[0xf];
    uVar2 = 1;
  }
  if (*(byte *)(param_1 + 0x54) != *(byte *)(param_2 + 0x11)) {
    bVar1 = (byte)(param_3 >> 0x10);
    uVar2 = 1;
    *(byte *)(param_1 + 0x54) =
         *(byte *)(param_1 + 0x54) & (bVar1 ^ 0xff) | bVar1 & *(byte *)(param_2 + 0x11);
  }
  if (((param_3 >> 0x18 & 1) != 0) && (*(float *)(param_1 + 0x50) != (float)param_2[0x10])) {
    uVar2 = 1;
    *(int *)(param_1 + 0x50) = param_2[0x10];
  }
  return uVar2;
}

