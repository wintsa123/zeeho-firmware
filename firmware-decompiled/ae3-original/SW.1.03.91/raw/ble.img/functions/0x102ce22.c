// 功能：功能未能确认；函数体调用了 FUN_0102cbc0、FUN_0102cc3c。
// rea decompile_all
// name: FUN_0102ce22
// address: 0x102ce22
// body: available
// range: 0x102ce22-0x102cffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102ce22(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 local_7c [36];
  undefined1 local_58 [76];
  
  FUN_0102cbc0(local_7c);
  FUN_0102cc3c(local_7c,local_58);
  *param_1 = local_7c[0];
  param_1[1] = local_7c[1];
  param_1[2] = local_7c[2];
  param_1[3] = local_7c[3];
  param_1[4] = local_7c[4];
  param_1[5] = local_7c[5];
  param_1[6] = local_7c[6];
  param_1[7] = local_7c[7];
  param_1[8] = local_7c[8];
  param_1[9] = local_7c[9];
  param_1[10] = local_7c[10];
  param_1[0xb] = local_7c[0xb];
  param_1[0xc] = local_7c[0xc];
  param_1[0xd] = local_7c[0xd];
  param_1[0xe] = local_7c[0xe];
  param_1[0xf] = local_7c[0xf];
  param_1[0x10] = local_7c[0x10];
  param_1[0x11] = local_7c[0x11];
  param_1[0x12] = local_7c[0x12];
  param_1[0x13] = local_7c[0x13];
  param_1[0x14] = local_7c[0x14];
  param_1[0x15] = local_7c[0x15];
  param_1[0x16] = local_7c[0x16];
  param_1[0x17] = local_7c[0x17];
  param_1[0x18] = local_7c[0x18];
  param_1[0x19] = local_7c[0x19];
  param_1[0x1a] = local_7c[0x1a];
  param_1[0x1b] = local_7c[0x1b];
  param_1[0x1c] = local_7c[0x1c];
  param_1[0x1d] = local_7c[0x1d];
  param_1[0x1e] = local_7c[0x1e];
  param_1[0x1f] = local_7c[0x1f];
  *param_2 = local_58[0];
  param_2[1] = local_58[1];
  param_2[2] = local_58[2];
  param_2[3] = local_58[3];
  param_2[4] = local_58[4];
  param_2[5] = local_58[5];
  param_2[6] = local_58[6];
  param_2[7] = local_58[7];
  param_2[8] = local_58[8];
  param_2[9] = local_58[9];
  param_2[10] = local_58[10];
  param_2[0xb] = local_58[0xb];
  param_2[0xc] = local_58[0xc];
  param_2[0xd] = local_58[0xd];
  param_2[0xe] = local_58[0xe];
  param_2[0xf] = local_58[0xf];
  param_2[0x10] = local_58[0x10];
  param_2[0x11] = local_58[0x11];
  param_2[0x12] = local_58[0x12];
  param_2[0x13] = local_58[0x13];
  param_2[0x14] = local_58[0x14];
  param_2[0x15] = local_58[0x15];
  param_2[0x16] = local_58[0x16];
  param_2[0x17] = local_58[0x17];
  param_2[0x18] = local_58[0x18];
  param_2[0x19] = local_58[0x19];
  param_2[0x1a] = local_58[0x1a];
  param_2[0x1b] = local_58[0x1b];
  param_2[0x1c] = local_58[0x1c];
  param_2[0x1d] = local_58[0x1d];
  param_2[0x1e] = local_58[0x1e];
  param_2[0x1f] = local_58[0x1f];
  param_2[0x20] = local_58[0x24];
  param_2[0x21] = local_58[0x25];
  param_2[0x22] = local_58[0x26];
  param_2[0x23] = local_58[0x27];
  param_2[0x24] = local_58[0x28];
  param_2[0x25] = local_58[0x29];
  param_2[0x26] = local_58[0x2a];
  param_2[0x27] = local_58[0x2b];
  param_2[0x28] = local_58[0x2c];
  param_2[0x29] = local_58[0x2d];
  param_2[0x2a] = local_58[0x2e];
  param_2[0x2b] = local_58[0x2f];
  param_2[0x2c] = local_58[0x30];
  param_2[0x2d] = local_58[0x31];
  param_2[0x2e] = local_58[0x32];
  param_2[0x2f] = local_58[0x33];
  param_2[0x30] = local_58[0x34];
  param_2[0x31] = local_58[0x35];
  param_2[0x32] = local_58[0x36];
  param_2[0x33] = local_58[0x37];
  param_2[0x34] = local_58[0x38];
  param_2[0x35] = local_58[0x39];
  param_2[0x36] = local_58[0x3a];
  param_2[0x37] = local_58[0x3b];
  param_2[0x38] = local_58[0x3c];
  param_2[0x39] = local_58[0x3d];
  param_2[0x3a] = local_58[0x3e];
  param_2[0x3b] = local_58[0x3f];
  param_2[0x3c] = local_58[0x40];
  param_2[0x3d] = local_58[0x41];
  param_2[0x3e] = local_58[0x42];
  param_2[0x3f] = local_58[0x43];
  return;
}

