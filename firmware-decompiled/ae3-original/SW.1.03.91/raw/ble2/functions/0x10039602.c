// 功能：功能未能确认；检查 local_24[0xf] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_10039602
// address: 0x10039602
// body: available
// range: 0x10039602-0x1003988d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039602(int param_1,int param_2,int param_3,byte *param_4)

{
  uint uVar1;
  bool bVar2;
  byte local_34 [16];
  byte local_24 [16];
  
  uVar1 = 0;
  do {
    local_34[uVar1] = *(byte *)(param_1 + uVar1);
    local_24[uVar1] = *(byte *)(param_2 + uVar1);
    param_4[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  param_3 = param_3 + 1;
  while (bVar2 = param_3 != 0, param_3 = param_3 + -1, bVar2) {
    if ((local_24[0xf] & 1) != 0) {
      *param_4 = *param_4 ^ local_34[0];
      param_4[1] = param_4[1] ^ local_34[1];
      param_4[2] = param_4[2] ^ local_34[2];
      param_4[3] = param_4[3] ^ local_34[3];
      param_4[4] = param_4[4] ^ local_34[4];
      param_4[5] = param_4[5] ^ local_34[5];
      param_4[6] = param_4[6] ^ local_34[6];
      param_4[7] = param_4[7] ^ local_34[7];
      param_4[8] = param_4[8] ^ local_34[8];
      param_4[9] = param_4[9] ^ local_34[9];
      param_4[10] = param_4[10] ^ local_34[10];
      param_4[0xb] = param_4[0xb] ^ local_34[0xb];
      param_4[0xc] = param_4[0xc] ^ local_34[0xc];
      param_4[0xd] = param_4[0xd] ^ local_34[0xd];
      param_4[0xe] = param_4[0xe] ^ local_34[0xe];
      param_4[0xf] = param_4[0xf] ^ local_34[0xf];
    }
    local_34[0] = local_34[0] << 1 | local_34[1] >> 7;
    local_34[1] = local_34[1] << 1 | local_34[2] >> 7;
    local_34[2] = local_34[2] << 1 | local_34[3] >> 7;
    local_34[3] = local_34[3] << 1 | local_34[4] >> 7;
    local_34[4] = local_34[4] << 1 | local_34[5] >> 7;
    local_34[5] = local_34[5] << 1 | local_34[6] >> 7;
    local_34[6] = local_34[6] << 1 | local_34[7] >> 7;
    local_34[7] = local_34[7] << 1 | local_34[8] >> 7;
    local_34[8] = local_34[8] << 1 | local_34[9] >> 7;
    local_34[9] = local_34[9] << 1 | local_34[10] >> 7;
    local_34[10] = local_34[10] << 1 | local_34[0xb] >> 7;
    local_34[0xb] = local_34[0xb] << 1 | local_34[0xc] >> 7;
    local_34[0xc] = local_34[0xc] << 1 | local_34[0xd] >> 7;
    local_34[0xd] = local_34[0xd] << 1 | local_34[0xe] >> 7;
    local_34[0xe] = local_34[0xe] << 1 | local_34[0xf] >> 7;
    local_34[0xf] = local_34[0xf] << 1;
    local_24[0xf] = local_24[0xf] >> 1 | local_24[0xe] << 7;
    local_24[0xe] = local_24[0xe] >> 1 | local_24[0xd] << 7;
    local_24[0xd] = local_24[0xd] >> 1 | local_24[0xc] << 7;
    local_24[0xc] = local_24[0xc] >> 1 | local_24[0xb] << 7;
    local_24[0xb] = local_24[0xb] >> 1 | local_24[10] << 7;
    local_24[10] = local_24[10] >> 1 | local_24[9] << 7;
    local_24[9] = local_24[9] >> 1 | local_24[8] << 7;
    local_24[8] = local_24[8] >> 1 | local_24[7] << 7;
    local_24[7] = local_24[7] >> 1 | local_24[6] << 7;
    local_24[6] = local_24[6] >> 1 | local_24[5] << 7;
    local_24[5] = local_24[5] >> 1 | local_24[4] << 7;
    local_24[4] = local_24[4] >> 1 | local_24[3] << 7;
    local_24[3] = local_24[3] >> 1 | local_24[2] << 7;
    local_24[2] = local_24[2] >> 1 | local_24[1] << 7;
    local_24[1] = local_24[1] >> 1 | local_24[0] << 7;
    local_24[0] = local_24[0] >> 1;
  }
  return;
}

