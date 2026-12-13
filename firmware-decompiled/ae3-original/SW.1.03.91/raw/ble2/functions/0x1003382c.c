// 功能：功能未能确认；根据 param_1 分派处理分支。
// rea decompile_all
// name: FUN_1003382c
// address: 0x1003382c
// body: available
// range: 0x1003361c-0x10033659 inclusive
// range: 0x10033660-0x1003369d inclusive
// range: 0x100336a4-0x100336df inclusive
// range: 0x100336e4-0x10033721 inclusive
// range: 0x10033728-0x10033763 inclusive
// range: 0x10033768-0x100337a1 inclusive
// range: 0x1003382c-0x10033835 inclusive
// range: 0x1003383c-0x10033853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003382c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = DAT_100337a4;
  iVar5 = DAT_10033764;
  iVar4 = DAT_10033724;
  iVar3 = DAT_100336e0;
  iVar2 = DAT_100336a0;
  iVar1 = DAT_1003365c;
  switch(param_1) {
  case 1:
    *(uint *)(DAT_10033764 + 4) = *(uint *)(DAT_10033764 + 4) & 0xffffff00 | 0xb;
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffcff;
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xffffcfff;
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffcffff;
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xe0ffffff | 0x8000000;
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xffefffff;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    return;
  case 2:
    *(uint *)(DAT_10033724 + 4) = *(uint *)(DAT_10033724 + 4) & 0xffffff00 | 0x3b;
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffcff;
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xffffcfff;
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffcffff | 0x10000;
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xe0ffffff | 0x8000000;
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xffefffff;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    return;
  case 3:
    *(uint *)(DAT_100336e0 + 4) = *(uint *)(DAT_100336e0 + 4) & 0xffffff00 | 0xbb;
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffcff;
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xffffcfff | 0x1000;
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffcffff | 0x10000;
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xe0ffffff;
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 0x100000;
    *(undefined4 *)(iVar3 + 0x28) = 0;
    return;
  case 4:
    *(uint *)(DAT_100336a0 + 4) = *(uint *)(DAT_100336a0 + 4) & 0xffffff00 | 0x6b;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffcff;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xffffcfff;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffcffff | 0x20000;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xe0ffffff | 0x8000000;
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xffefffff;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    return;
  case 5:
    *(uint *)(DAT_1003365c + 4) = *(uint *)(DAT_1003365c + 4) & 0xffffff00 | 0xeb;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffcff;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xffffcfff | 0x2000;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffcffff | 0x20000;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xe0ffffff | 0x4000000;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x100000;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    return;
  default:
    *(uint *)(DAT_100337a4 + 4) = *(uint *)(DAT_100337a4 + 4) & 0xffffff00 | 3;
    *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffcff;
    *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xffffcfff;
    *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffcffff;
    *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xe0ffffff;
    *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xffefffff;
    *(undefined4 *)(iVar6 + 0x28) = 0;
    return;
  }
}

