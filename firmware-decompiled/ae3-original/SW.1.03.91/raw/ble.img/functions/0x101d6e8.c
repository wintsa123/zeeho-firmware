// 功能：功能未能确认；可见将 param_2 写入 puVar5 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0101d6e8
// address: 0x101d6e8
// body: available
// range: 0x101d6e8-0x101d83d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101d6e8(undefined1 *param_1,code *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_24 [8];
  
  uVar2 = DAT_0101d844;
  if (*DAT_0101d840 == 0) {
    puVar4 = (undefined1 *)FUN_010288dc(1,DAT_0101d844,DAT_0101d848);
    *puVar4 = 0;
    puVar5 = (undefined1 *)FUN_010288dc(0x10,uVar2,DAT_0101d84c);
    *puVar5 = 10;
    *(code **)(puVar5 + 4) = param_2;
    *(undefined4 *)(puVar5 + 8) = param_3;
    *(undefined1 **)(puVar5 + 0xc) = puVar4;
    uVar6 = FUN_01023e40(DAT_0101d850,puVar5);
    *DAT_0101d840 = (int)puVar5;
    puVar4 = (undefined1 *)FUN_010288dc(0xe,uVar2,DAT_0101d854);
    FUN_010182ea(puVar4,0,0xe);
    iVar7 = FUN_01023e68(uVar6,DAT_0101d858);
    *(undefined1 **)(iVar7 + 4) = puVar4;
    *puVar4 = param_1[6];
    puVar4[1] = param_1[7];
    bVar1 = param_1[8];
    puVar4[2] = bVar1;
    puVar5 = puVar4 + 4;
    uVar8 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      puVar4[4] = **(undefined1 **)(param_1 + 0xc);
      puVar4[6] = (char)((ushort)*(undefined2 *)(*(int *)(param_1 + 0xc) + 2) >> 8);
      puVar4[5] = *(undefined1 *)(*(int *)(param_1 + 0xc) + 2);
      puVar4[8] = (char)((ushort)*(undefined2 *)(*(int *)(param_1 + 0xc) + 4) >> 8);
      puVar4[7] = *(undefined1 *)(*(int *)(param_1 + 0xc) + 4);
      puVar5 = puVar4 + 9;
      uVar8 = 1;
    }
    if ((int)((uint)(byte)param_1[8] << 0x1d) < 0) {
      iVar7 = uVar8 * 6;
      *puVar5 = *(undefined1 *)(*(int *)(param_1 + 0xc) + iVar7);
      puVar5[2] = (char)((ushort)*(undefined2 *)(*(int *)(param_1 + 0xc) + iVar7 + 2) >> 8);
      puVar5[1] = *(undefined1 *)(*(int *)(param_1 + 0xc) + iVar7 + 2);
      puVar5[4] = (char)((ushort)*(undefined2 *)(*(int *)(param_1 + 0xc) + iVar7 + 4) >> 8);
      puVar5[3] = *(undefined1 *)(iVar7 + *(int *)(param_1 + 0xc) + 4);
      uVar8 = uVar8 + 1;
    }
    puVar4[3] = (char)uVar8 * '\x05';
    puVar4 = (undefined1 *)FUN_010288dc(6,DAT_0101d844,DAT_0101d85c);
    FUN_010182ea(puVar4,0,6);
    iVar7 = FUN_01023e68(uVar6,DAT_0101d860);
    *(undefined1 **)(iVar7 + 4) = puVar4;
    *puVar4 = 1;
    puVar4[1] = *param_1;
    *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(param_1 + 2);
    *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(param_1 + 4);
    puVar3 = DAT_0101d864;
    FUN_0101ceb0(*DAT_0101d864);
    FUN_01021c0c(1,DAT_0101d868,uVar6,1);
    FUN_0101ceb2(*puVar3);
  }
  else {
    local_24[0] = 0xc;
    if (param_2 != (code *)0x0) {
      (*param_2)(10,param_3,local_24);
    }
  }
  return;
}

