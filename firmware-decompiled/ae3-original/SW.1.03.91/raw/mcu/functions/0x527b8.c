// 功能：功能未能确认；根据 param_1[1] 分派处理分支。
// rea decompile_all
// name: FUN_000527b8
// address: 0x527b8
// body: available
// range: 0x527b8-0x527d7 inclusive
// range: 0x527f2-0x528e9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000527b8(byte *param_1)

{
  byte local_c [8];
  
  local_c[0] = *param_1 | 0x80;
  local_c[1] = 0;
  switch(param_1[1]) {
  case 0:
    local_c[2] = (byte)((*DAT_000528ec & 7) >> 2);
    break;
  case 1:
    local_c[2] = (byte)((*DAT_000528ec & 0xf) >> 3);
    break;
  case 2:
    local_c[2] = (byte)((*DAT_000528ec & 0x1f) >> 4);
    break;
  case 3:
    local_c[2] = (byte)((*DAT_000528ec & 3) >> 1);
    break;
  case 4:
    local_c[2] = (byte)((*DAT_000528ec & 0x3f) >> 5);
    break;
  case 5:
    local_c[2] = *DAT_000528ec & 1;
    break;
  case 6:
    local_c[2] = FUN_0005b328(2);
    break;
  case 7:
    local_c[2] = FUN_0005b328(7);
    break;
  case 8:
    local_c[2] = FUN_0005b328(6);
    break;
  case 9:
    local_c[2] = FUN_0005b328(5);
    break;
  case 10:
    local_c[2] = FUN_0005b328(4);
    break;
  case 0xb:
    local_c[2] = FUN_0005b328(0x10);
    break;
  case 0xc:
    local_c[2] = FUN_0005b328(3);
    break;
  case 0xd:
    local_c[2] = FUN_0005b328(1);
    break;
  case 0xe:
    local_c[2] = FUN_0005b328(0);
    break;
  case 0xf:
    local_c[2] = FUN_0005b328(0x11);
    break;
  case 0x10:
    local_c[2] = FUN_0005b328(0xb);
    break;
  case 0x11:
    local_c[2] = FUN_0005b328(0x12);
    break;
  case 0x12:
    local_c[2] = FUN_0005b328(0x13);
    break;
  case 0x13:
    local_c[2] = FUN_0005b328(0xc);
    break;
  case 0x14:
    local_c[2] = FUN_0005b328(0xd);
    break;
  case 0x15:
    local_c[2] = FUN_0005b328(0x29);
    break;
  case 0x16:
    local_c[2] = FUN_0005b328(0x14);
    break;
  case 0x17:
    local_c[2] = FUN_0005b328(0x15);
    break;
  case 0x18:
    local_c[2] = FUN_0005b328(0x16);
    break;
  case 0x19:
    local_c[2] = FUN_0001ce5e(DAT_000528f0,0x16);
    break;
  default:
    local_c[1] = 5;
    local_c[2] = 0;
  }
  FUN_00051354(local_c,3);
  return;
}

