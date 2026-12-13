// 功能：功能未能确认；函数体调用了 FUN_010267a4、FUN_01024566。
// rea decompile_all
// name: FUN_01024e7c
// address: 0x1024e7c
// body: available
// range: 0x1024e7c-0x1024f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01024e7c(undefined4 *param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_010267a4(*param_1,&local_1c,&local_20);
  puVar4 = param_1 + 0x1b;
  puVar3 = param_1 + 0x1f;
  FUN_01024566(auStack_30,param_1 + 0x23,puVar4,puVar3,local_1c,local_20);
  puVar5 = param_1 + 0x17;
  FUN_0102457e(puVar5,param_1 + 0x23,puVar4,puVar3,local_1c,local_20);
  bVar2 = *(byte *)((int)param_1 + 0xb3);
  if (*(byte *)((int)param_1 + 0xba) < *(byte *)((int)param_1 + 0xb3)) {
    bVar2 = *(byte *)((int)param_1 + 0xba);
  }
  FUN_01026f38(puVar5,puVar5,bVar2);
  iVar1 = FUN_01026244(*param_1,0xc);
  FUN_010182d8(iVar1 + 0x18,puVar5,0x10);
  FUN_010244ba(param_1 + 3,auStack_30,puVar4,puVar3,(int)param_1 + 0xcd,param_1 + 0x2c,local_1c,
               local_20);
  FUN_010244ba(param_1 + 7,auStack_30,puVar3,puVar4,(int)param_1 + 0xbd,(int)param_1 + 0xb7,local_20
               ,local_1c);
  return;
}

