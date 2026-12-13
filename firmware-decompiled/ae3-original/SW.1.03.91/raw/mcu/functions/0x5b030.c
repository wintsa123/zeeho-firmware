// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_0005b030
// address: 0x5b030
// body: available
// range: 0x5b030-0x5b03f inclusive
// range: 0x5b0ee-0x5b2e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005b030(undefined4 param_1,undefined4 param_2)

{
  switch(param_1) {
  case 0:
    FUN_0001ce24(DAT_0005b2e8,10,param_2);
    break;
  case 1:
    FUN_0001ce24(DAT_0005b2e8,9,param_2);
    break;
  case 2:
    FUN_0001ce24(DAT_0005b2ec,0x1b,param_2);
    break;
  case 3:
    FUN_0001ce24(DAT_0005b2e8,8,param_2);
    break;
  case 4:
    FUN_0001ce24(DAT_0005b2ec,0x1c,param_2);
    break;
  case 5:
    FUN_0001ce24(DAT_0005b2ec,0x1d,param_2);
    break;
  case 6:
    FUN_0001ce24(DAT_0005b2f0,1,param_2);
    break;
  case 7:
  case 8:
  case 0x2e:
  case 0x30:
  case 0x32:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3b:
  case 0x3d:
  case 0x3e:
  case 0x40:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
    break;
  case 9:
    FUN_0001ce24(DAT_0005b2f4,0x14,param_2);
    break;
  case 10:
    FUN_0001ce24(DAT_0005b2f4,0x13,param_2);
    break;
  case 0xb:
    FUN_0001ce24(DAT_0005b2f4,0x15,param_2);
    break;
  case 0xc:
    FUN_0001ce24(DAT_0005b2f0,0xe,param_2);
    break;
  case 0xd:
    FUN_0001ce24(DAT_0005b2e8,0xb,param_2);
    break;
  case 0xe:
    FUN_0001ce24(DAT_0005b2f0,0xf,param_2);
    break;
  case 0xf:
    FUN_0001ce24(DAT_0005b2f0,0,param_2);
    break;
  case 0x10:
    FUN_0001ce24(DAT_0005b2f4,0x10,param_2);
    break;
  case 0x11:
    FUN_0001ce24(DAT_0005b2ec,0,param_2);
    break;
  case 0x12:
    FUN_0001ce24(DAT_0005b2f4,0xd,param_2);
    break;
  case 0x13:
    FUN_0001ce24(DAT_0005b2f0,0x19,param_2);
    break;
  case 0x14:
    FUN_0001ce24(DAT_0005b2f0,0x1a,param_2);
    break;
  case 0x15:
    FUN_0001ce24(DAT_0005b2f4,0xe,param_2);
    break;
  case 0x16:
    FUN_0001ce24(DAT_0005b2f4,3,param_2);
    break;
  case 0x17:
    FUN_0001ce24(DAT_0005b2f4,0xc,param_2);
    break;
  case 0x18:
    FUN_0001ce24(DAT_0005b2e8,0x12,param_2);
    break;
  case 0x19:
    FUN_0001ce24(DAT_0005b2e8,4,param_2);
    break;
  case 0x1a:
    FUN_0001ce24(DAT_0005b2ec,0x13,param_2);
    break;
  case 0x1b:
    FUN_0001ce24(DAT_0005b2e8,0x11,param_2);
    break;
  default:
    FUN_00040c88(1,DAT_0005b300,DAT_0005b2fc,0x467,DAT_0005b2f8,param_1);
    break;
  case 0x1d:
    FUN_0001ce24(DAT_0005b2e8,0xc,param_2);
    break;
  case 0x1e:
    FUN_0001ce24(DAT_0005b2ec,0x16,param_2);
    break;
  case 0x1f:
    FUN_0001ce24(DAT_0005b2ec,4,param_2);
    break;
  case 0x20:
    FUN_0001ce24(DAT_0005b2ec,3,param_2);
    break;
  case 0x21:
    FUN_0001ce24(DAT_0005b2ec,2,param_2);
    break;
  case 0x22:
    FUN_0001ce24(DAT_0005b2ec,0x1e,param_2);
    break;
  case 0x23:
    FUN_0001ce24(DAT_0005b2f4,6,param_2);
    break;
  case 0x24:
    FUN_0001ce24(DAT_0005b2f4,2,param_2);
    break;
  case 0x25:
    FUN_0001ce24(DAT_0005b2f4,0x17,param_2);
    break;
  case 0x26:
    FUN_0001ce24(DAT_0005b2f0,0xb,param_2);
    break;
  case 0x27:
    FUN_0001ce24(DAT_0005b2f4,1,param_2);
    break;
  case 0x28:
    FUN_0001ce24(DAT_0005b2f4,0,param_2);
    break;
  case 0x29:
    FUN_0001ce24(DAT_0005b2f0,9,param_2);
    break;
  case 0x2a:
    FUN_0001ce24(DAT_0005b2f0,8,param_2);
    break;
  case 0x2b:
    FUN_0001ce24(DAT_0005b2ec,1,param_2);
    break;
  case 0x2c:
    FUN_0001ce24(DAT_0005b2e8,0x1d,param_2);
    break;
  case 0x2f:
    FUN_0001ce24(DAT_0005b2f4,1,param_2);
    break;
  case 0x31:
    FUN_0001ce24(DAT_0005b2f4,2,param_2);
    break;
  case 0x3a:
    FUN_0001ce24(DAT_0005b2e8,4,param_2);
    break;
  case 0x3f:
    FUN_0001ce24(DAT_0005b2e8,0xd,param_2);
    break;
  case 0x41:
    FUN_0001ce24(DAT_0005b2e8,0x12,param_2);
    break;
  case 0x4f:
    FUN_0001ce24(DAT_0005b2f4,8,param_2);
  }
  return;
}

