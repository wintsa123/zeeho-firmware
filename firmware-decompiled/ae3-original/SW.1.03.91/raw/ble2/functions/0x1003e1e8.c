// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_1003e1e8
// address: 0x1003e1e8
// body: available
// range: 0x1003e1e8-0x1003e207 inclusive
// range: 0x1003e234-0x1003e2bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_1003e1e8(undefined4 param_1)

{
  ushort *puVar1;
  
  switch(param_1) {
  default:
    return 0;
  case 1:
    return 0x100;
  case 2:
    return 0x150;
  case 3:
  case 4:
    return 0x158;
  case 5:
    return 0x178;
  case 6:
    puVar1 = DAT_1003e2c8;
    break;
  case 7:
    puVar1 = DAT_1003e2cc;
    break;
  case 8:
    puVar1 = DAT_1003e2d0;
    break;
  case 9:
    puVar1 = DAT_1003e2d4;
    break;
  case 10:
    puVar1 = DAT_1003e2d8;
    break;
  case 0xb:
    puVar1 = DAT_1003e2dc;
    break;
  case 0xc:
    puVar1 = DAT_1003e2e0;
    break;
  case 0xd:
    puVar1 = DAT_1003e2e4;
    break;
  case 0xe:
    puVar1 = DAT_1003e2e8;
    break;
  case 0xf:
    puVar1 = DAT_1003e2ec;
    break;
  case 0x10:
    puVar1 = DAT_1003e2f0;
    break;
  case 0x18:
    return *DAT_1003e2c0;
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x2a:
    return *DAT_1003e2c0 + 3 & 0xfffc;
  case 0x1c:
    puVar1 = DAT_1003e2f4;
    break;
  case 0x1d:
    puVar1 = DAT_1003e2f8;
    break;
  case 0x1e:
    puVar1 = DAT_1003e2fc;
    break;
  case 0x1f:
    puVar1 = DAT_1003e300;
    break;
  case 0x20:
    puVar1 = DAT_1003e304;
    break;
  case 0x21:
    puVar1 = DAT_1003e308;
    break;
  case 0x22:
    puVar1 = DAT_1003e30c;
    break;
  case 0x23:
    puVar1 = DAT_1003e310;
    break;
  case 0x24:
    puVar1 = DAT_1003e314;
    break;
  case 0x25:
    puVar1 = DAT_1003e318;
    break;
  case 0x26:
    puVar1 = DAT_1003e31c;
    break;
  case 0x27:
    puVar1 = DAT_1003e320;
    break;
  case 0x28:
    puVar1 = DAT_1003e324;
    break;
  case 0x29:
    return *DAT_1003e2c4;
  case 0x2b:
    return *DAT_1003e2c4 + 0x880;
  }
  return *puVar1;
}

