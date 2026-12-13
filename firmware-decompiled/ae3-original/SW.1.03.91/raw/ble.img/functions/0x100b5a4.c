// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0100b5a4
// address: 0x100b5a4
// body: available
// range: 0x100b5a4-0x100b671 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0100b5a4(uint param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 local_60 [9];
  undefined4 local_3c [10];
  
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else {
    local_3c[0] = *DAT_0100b674;
    local_3c[1] = DAT_0100b674[1];
    local_3c[2] = DAT_0100b674[2];
    local_3c[3] = DAT_0100b674[3];
    local_3c[4] = DAT_0100b674[4];
    local_3c[5] = DAT_0100b674[5];
    local_3c[6] = DAT_0100b674[6];
    local_3c[7] = DAT_0100b674[7];
    local_3c[8] = DAT_0100b674[8];
    if (param_1 < 10) {
      uVar2 = 0;
    }
    else if (param_2 == 8) {
      param_1 = 9;
      uVar2 = 0;
    }
    else {
      uVar2 = param_2 + 1U & 0xffff;
      param_1 = 9;
    }
    for (uVar4 = 0; uVar4 < param_1; uVar4 = uVar4 + 1 & 0xffff) {
      local_60[uVar4] = *(undefined4 *)(uVar2 * 4 + DAT_0100b678);
      FUN_01004f24(uVar2 + 1,9);
      uVar2 = extraout_r1 & 0xffff;
    }
    uVar5 = 0;
    for (uVar2 = 0; uVar2 < 9; uVar2 = uVar2 + 1 & 0xffff) {
      uVar4 = (uVar2 + (param_1 >> 1) & 0xffff) - 4 & 0xffff;
      if (param_1 <= uVar4) {
        uVar4 = param_1 - 1 & 0xffff;
      }
      uVar3 = FUN_0100598c(local_3c[uVar2],local_60[uVar4]);
      uVar5 = FUN_010052f0(uVar5,uVar3);
    }
    uVar6 = FUN_01007cf8(uVar5);
    uVar6 = FUN_01006f60((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_0100b67c,DAT_0100b680);
    puVar1 = DAT_0100b684;
    uVar7 = FUN_01007cf8(*DAT_0100b684);
    uVar7 = FUN_01006f60((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),DAT_0100b688,DAT_0100b68c);
    FUN_01006080((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                 (int)((ulonglong)uVar7 >> 0x20));
    uVar5 = FUN_01007d9c();
    *puVar1 = uVar5;
  }
  return uVar5;
}

