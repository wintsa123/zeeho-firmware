// 功能：功能未能确认；函数体调用了 FUN_00054b54。
// rea decompile_all
// name: FUN_00054b8c
// address: 0x54b8c
// body: available
// range: 0x54b8c-0x54c01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00054b8c(void)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_1c [2];
  
  pbVar5 = DAT_00054c10;
  pbVar4 = DAT_00054c0c;
  pcVar3 = DAT_00054c08;
  uVar8 = 0;
  local_1c[0] = DAT_00054c04;
  do {
    if (*pcVar3 != '\0') {
      return;
    }
    if (*pbVar4 == 0xff) {
      *pbVar5 = 0;
      uVar8 = local_1c[0] & 0xff;
      *pbVar4 = 1;
    }
    else {
      bVar1 = *pbVar5;
      if (bVar1 < 5) {
        uVar8 = (uint)*(byte *)((int)local_1c + (uint)*pbVar4);
        uVar7 = *pbVar4 + 1;
        uVar2 = -uVar7;
        uVar7 = uVar7 & 3;
        if (-1 < (int)uVar2) {
          uVar7 = -(uVar2 & 3);
        }
        *pbVar4 = (byte)uVar7;
        if (((uVar7 & 0xff) == 0) && (*pbVar5 = bVar1 + 1, bVar1 == 4)) {
          *pcVar3 = '\x01';
        }
      }
      else {
        *pcVar3 = '\x01';
      }
    }
    iVar6 = FUN_00054b54(uVar8);
  } while (iVar6 != 1);
  return;
}

