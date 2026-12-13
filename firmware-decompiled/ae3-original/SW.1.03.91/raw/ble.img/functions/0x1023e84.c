// 功能：功能未能确认；函数体调用了 FUN_01023e40、FUN_01023e68。
// rea decompile_all
// name: FUN_01023e84
// address: 0x1023e84
// body: available
// range: 0x1023e84-0x1023f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01023e84(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  
  uVar3 = FUN_01023e40();
  FUN_01023e68(uVar3,DAT_01023f80);
  FUN_01023e68(uVar3,DAT_01023f84);
  FUN_01023e68(uVar3,DAT_01023f88);
  uVar1 = DAT_01023f8c;
  puVar4 = (undefined1 *)FUN_010288dc(8,DAT_01023f8c,0xda);
  iVar5 = FUN_01023e68(uVar3,DAT_01023f90);
  *(undefined1 **)(iVar5 + 4) = puVar4;
  *puVar4 = 0x90;
  puVar4[1] = 8;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0x20;
  puVar4 = (undefined1 *)FUN_010288dc(2,uVar1,0xef);
  iVar5 = FUN_01023e68(uVar3,DAT_01023f94);
  *(undefined1 **)(iVar5 + 4) = puVar4;
  *puVar4 = 1;
  puVar4[1] = 0;
  puVar4 = (undefined1 *)FUN_010288dc(8,uVar1,0xfe);
  iVar5 = FUN_01023e68(uVar3,DAT_01023f98);
  *(undefined1 **)(iVar5 + 4) = puVar4;
  *puVar4 = 0xff;
  puVar4[1] = 0xff;
  puVar4[2] = 0xff;
  puVar4[3] = 0xff;
  puVar4[4] = 0xff;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  FUN_01023e68(uVar3,DAT_01023f9c);
  puVar6 = (undefined2 *)FUN_010288dc(4,uVar1,0x113);
  iVar5 = FUN_01023e68(uVar3,DAT_01023fa0);
  *(undefined2 **)(iVar5 + 4) = puVar6;
  *puVar6 = 0xfb;
  puVar6[1] = (short)DAT_01023fa4;
  puVar4 = (undefined1 *)FUN_010288dc(1,uVar1,0x120);
  iVar5 = FUN_01023e68(uVar3,DAT_01023fa8);
  *(undefined1 **)(iVar5 + 4) = puVar4;
  *puVar4 = 1;
  puVar2 = DAT_01023fac;
  FUN_0101ceb0(*DAT_01023fac);
  FUN_01021c0c(1,DAT_01023fb0,uVar3,1);
  FUN_0101ceb2(*puVar2);
  return;
}

