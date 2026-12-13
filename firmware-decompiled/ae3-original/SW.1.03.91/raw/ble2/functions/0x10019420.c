// 功能：功能未能确认；函数体调用了 FUN_1001a584。
// rea decompile_all
// name: FUN_10019420
// address: 0x10019420
// body: available
// range: 0x10019420-0x10019433 inclusive
// range: 0x1001a5ac-0x1001a5e7 inclusive
// range: 0x1001c3c8-0x1001c4b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10019420(uint param_1)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 unaff_r4;
  uint uVar6;
  
  uVar2 = FUN_1001a584();
  uVar6 = *DAT_1001a5e8;
  if (uVar6 != param_1) {
    if ((code *)*DAT_1001a5ec != (code *)0x0) {
      (*(code *)*DAT_1001a5ec)(DAT_1001a5f4,1,0x4f,DAT_1001a5f0,uVar6,param_1,unaff_r4);
    }
    return 0;
  }
  pbVar3 = (byte *)(uVar2 | 0x10000000);
  uVar2 = 0xffffffff;
  if (7 < uVar6) {
    pbVar5 = pbVar3 + 8;
    do {
      uVar2 = *(uint *)(DAT_1001c4b8 + ((pbVar5[-8] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
      uVar2 = *(uint *)(DAT_1001c4b8 + ((pbVar5[-7] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
      uVar2 = *(uint *)(DAT_1001c4b8 + ((pbVar5[-6] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
      uVar2 = *(uint *)(DAT_1001c4b8 + ((pbVar5[-5] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
      pbVar4 = pbVar5 + -2;
      uVar2 = *(uint *)(DAT_1001c4b8 + ((pbVar5[-4] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
      pbVar1 = pbVar5 + -1;
      uVar2 = *(uint *)(DAT_1001c4b8 + ((pbVar5[-3] ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
      pbVar5 = pbVar5 + 8;
      uVar2 = *(uint *)(DAT_1001c4b8 + ((*pbVar4 ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
      uVar2 = *(uint *)(DAT_1001c4b8 + ((*pbVar1 ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
    } while (pbVar3 + (uVar6 - 8 & 0xfffffff8) + 0x10 != pbVar5);
    pbVar3 = pbVar3 + ((uVar6 - 8 >> 3) + 1) * 8;
    uVar6 = uVar6 & 7;
  }
  if (uVar6 != 0) {
    pbVar5 = pbVar3;
    do {
      pbVar4 = pbVar5 + 1;
      uVar2 = *(uint *)(DAT_1001c4b8 + ((*pbVar5 ^ uVar2) & 0xff) * 4) ^ uVar2 >> 8;
      pbVar5 = pbVar4;
    } while (pbVar4 != pbVar3 + uVar6);
  }
  return ~uVar2;
}

