// 功能：功能未能确认；可见对 *DAT_01028658 执行掩码为 0x8000 的按位或操作。
// rea decompile_all
// name: FUN_0102859c
// address: 0x102859c
// body: available
// range: 0x102859c-0x1028655 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102859c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = *DAT_01028658;
  if (param_1 == DAT_0102865c) {
    *DAT_01028658 = *DAT_01028658 & DAT_01028660;
    uVar5 = 0x800;
  }
  else {
    *DAT_01028658 = *DAT_01028658 | 0x8000;
    uVar5 = 0xc00;
  }
  uVar4 = 0;
  uVar7 = 0x7f;
  uVar6 = 0;
  uVar2 = uVar2 >> 8 & 0x7f;
  while( true ) {
    *DAT_01028658 = uVar2 << 8 | DAT_01028664 & *DAT_01028658;
    FUN_01028594(5);
    uVar3 = uVar4;
    while( true ) {
      FUN_01028594(1);
      uVar4 = uVar3;
      if (((int)(DAT_01028658[0xd] << 0x1e) < 0) || (uVar4 = uVar3 + 1, 1000 < uVar3)) break;
      uVar3 = uVar4;
    }
    uVar3 = DAT_01028658[0xf] & 0xffff;
    if (uVar5 < uVar3) {
      iVar1 = uVar3 - uVar5;
    }
    else {
      iVar1 = uVar5 - uVar3;
    }
    if (uVar3 < uVar5) {
      uVar6 = uVar2;
    }
    else {
      uVar7 = uVar2;
    }
    uVar3 = uVar6 + uVar7 >> 1;
    if ((uVar2 == uVar3) || (iVar1 == 0)) break;
    uVar2 = uVar3;
  }
  DAT_01028658[1] = DAT_01028658[1] & 0xfffffffe;
  do {
  } while ((int)(DAT_01028658[1] << 0x1d) < 0);
  return;
}

