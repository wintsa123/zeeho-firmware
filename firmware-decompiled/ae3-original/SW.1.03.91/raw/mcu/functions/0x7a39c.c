// 功能：功能未能确认；可见将 0xff 写入 iVar1 偏移 0x95e 处的操作。
// rea decompile_all
// name: FUN_0007a39c
// address: 0x7a39c
// body: available
// range: 0x7a39c-0x7a5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007a39c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  iVar1 = DAT_0007a5f0;
  if (param_1 == 1) {
    *(undefined1 *)(DAT_0007a5f0 + 0x8d8) = *DAT_0007a5f4;
    iVar2 = DAT_0007a5f8;
    FUN_000855d8(iVar1 + 0x8dc,0x80,DAT_0007a5fc,1,*(undefined1 *)(DAT_0007a5f8 + 0x308),2,
                 *(undefined1 *)(DAT_0007a5f8 + 0x309),3,*(undefined1 *)(DAT_0007a5f8 + 0x30a),4,
                 *(undefined1 *)(DAT_0007a5f8 + 0x30b),5,*(undefined1 *)(DAT_0007a5f8 + 0x30c),6,
                 *(undefined1 *)(DAT_0007a5f8 + 0x30d),7,*(undefined1 *)(DAT_0007a5f8 + 0x30e),8,
                 *(undefined1 *)(DAT_0007a5f8 + 0x30f),9,*(undefined1 *)(DAT_0007a5f8 + 0x310),10,
                 *(undefined1 *)(DAT_0007a5f8 + 0x311));
    iVar1 = DAT_0007a5f0;
    bVar6 = *(byte *)(iVar2 + 0xdd) & 0x3c;
    if (bVar6 == 0x10) {
      *(undefined2 *)(DAT_0007a5f0 + 0x95c) = *DAT_0007a610;
      *(undefined1 *)(iVar1 + 0x95e) = 0xff;
    }
    else if (bVar6 == 0x18) {
      *(undefined2 *)(DAT_0007a5f0 + 0x95c) = 0xffff;
      *(undefined1 *)(iVar1 + 0x95e) = *DAT_0007a614;
    }
    else {
      *(undefined2 *)(DAT_0007a5f0 + 0x95c) = 0xff;
      *(undefined1 *)(iVar1 + 0x95e) = 0xff;
    }
    iVar1 = DAT_0007a5f0;
    *(undefined1 *)(DAT_0007a5f0 + 0x95f) = *DAT_0007a600;
    *(undefined1 *)(iVar1 + 0x960) = *DAT_0007a604;
    *(undefined1 *)(iVar1 + 0x961) = 0xff;
    *(undefined1 *)(iVar1 + 0x962) = *DAT_0007a608;
    *(undefined1 *)(iVar1 + 0x963) = 0xff;
    *(undefined1 *)(iVar1 + 0x964) = 1;
    puVar3 = DAT_0007a60c;
    uVar4 = DAT_0007a60c[1];
    uVar5 = DAT_0007a60c[2];
    uVar7 = DAT_0007a60c[3];
    puVar8 = DAT_0007a60c + 4;
    *(undefined4 *)(iVar1 + 0x965) = *DAT_0007a60c;
    *(undefined4 *)(iVar1 + 0x969) = uVar4;
    *(undefined4 *)(iVar1 + 0x96d) = uVar5;
    *(undefined4 *)(iVar1 + 0x971) = uVar7;
    uVar4 = puVar3[5];
    uVar5 = puVar3[6];
    uVar7 = puVar3[7];
    *(undefined4 *)(iVar1 + 0x975) = *puVar8;
    *(undefined4 *)(iVar1 + 0x979) = uVar4;
    *(undefined4 *)(iVar1 + 0x97d) = uVar5;
    *(undefined4 *)(iVar1 + 0x981) = uVar7;
  }
  else if (param_1 == 2) {
    *(undefined1 *)(DAT_0007a5f0 + 0x8d8) = *DAT_0007a618;
    iVar2 = DAT_0007a5f8;
    FUN_000855d8(iVar1 + 0x8dc,0x80,DAT_0007a5fc,1,*(undefined1 *)(DAT_0007a5f8 + 0x336),2,
                 *(undefined1 *)(DAT_0007a5f8 + 0x337),3,*(undefined1 *)(DAT_0007a5f8 + 0x338),4,
                 *(undefined1 *)(DAT_0007a5f8 + 0x339),5,*(undefined1 *)(DAT_0007a5f8 + 0x33a),6,
                 *(undefined1 *)(DAT_0007a5f8 + 0x33b),7,*(undefined1 *)(DAT_0007a5f8 + 0x33c),8,
                 *(undefined1 *)(DAT_0007a5f8 + 0x33d),9,*(undefined1 *)(DAT_0007a5f8 + 0x33e),10,
                 *(undefined1 *)(DAT_0007a5f8 + 0x33f));
    iVar1 = DAT_0007a5f0;
    bVar6 = *(byte *)(iVar2 + 0xdd) & 0x3c;
    if (bVar6 == 0x10) {
      *(undefined2 *)(DAT_0007a5f0 + 0x95c) = *DAT_0007a628;
      *(undefined1 *)(iVar1 + 0x95e) = 0xff;
    }
    else if (bVar6 == 0x18) {
      *(undefined2 *)(DAT_0007a5f0 + 0x95c) = 0xffff;
      *(undefined1 *)(iVar1 + 0x95e) = *DAT_0007a62c;
    }
    else {
      *(undefined2 *)(DAT_0007a5f0 + 0x95c) = 0xff;
      *(undefined1 *)(iVar1 + 0x95e) = 0xff;
    }
    iVar1 = DAT_0007a5f0;
    *(undefined1 *)(DAT_0007a5f0 + 0x95f) = *DAT_0007a61c;
    *(undefined1 *)(iVar1 + 0x960) = *DAT_0007a620;
    *(undefined1 *)(iVar1 + 0x961) = 0xff;
    *(undefined1 *)(iVar1 + 0x962) = *DAT_0007a624;
    *(undefined1 *)(iVar1 + 0x963) = 0xff;
    *(undefined1 *)(iVar1 + 0x964) = 2;
    iVar2 = DAT_0007a5f8;
    uVar7 = *(undefined4 *)(DAT_0007a5f8 + 0x31a);
    uVar4 = *(undefined4 *)(DAT_0007a5f8 + 0x31e);
    uVar5 = *(undefined4 *)(DAT_0007a5f8 + 0x322);
    *(undefined4 *)(iVar1 + 0x965) = *(undefined4 *)(DAT_0007a5f8 + 0x316);
    *(undefined4 *)(iVar1 + 0x969) = uVar7;
    *(undefined4 *)(iVar1 + 0x96d) = uVar4;
    *(undefined4 *)(iVar1 + 0x971) = uVar5;
    uVar7 = *(undefined4 *)(iVar2 + 0x32a);
    uVar4 = *(undefined4 *)(iVar2 + 0x32e);
    uVar5 = *(undefined4 *)(iVar2 + 0x332);
    *(undefined4 *)(iVar1 + 0x975) = *(undefined4 *)(iVar2 + 0x326);
    *(undefined4 *)(iVar1 + 0x979) = uVar7;
    *(undefined4 *)(iVar1 + 0x97d) = uVar4;
    *(undefined4 *)(iVar1 + 0x981) = uVar5;
  }
  FUN_00040c00(DAT_0007a5ec);
  return;
}

