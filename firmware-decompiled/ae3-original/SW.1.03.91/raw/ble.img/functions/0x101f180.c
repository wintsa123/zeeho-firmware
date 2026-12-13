// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_0101f180
// address: 0x101f180
// body: available
// range: 0x101f180-0x101f255 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101f180(uint param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  ushort *puVar5;
  int iVar6;
  
  iVar2 = FUN_010217e0(*param_2);
  if (iVar2 != 0) {
    iVar2 = *param_2;
    iVar6 = *(int *)(iVar2 + 4);
    if (((iVar6 != 0) && (uVar3 = (uint)*(byte *)(iVar6 + 0xc), uVar3 < 0xf)) &&
       ((1 << uVar3 & 0x5400U) != 0)) {
      puVar5 = *(ushort **)(iVar6 + 8);
      if (param_1 == 0) {
        if ((int)(*(ushort *)(iVar2 + 0x32) - 1) <=
            (int)((uint)*puVar5 + (uint)*(ushort *)param_2[1])) {
          *(ushort *)param_2[1] = (*(ushort *)(iVar2 + 0x32) - *puVar5) - 1;
          puVar5[2] = 0;
        }
        uVar1 = puVar5[3];
        puVar5[3] = uVar1 + 1;
        psVar4 = (short *)param_2[1];
        *(short **)(puVar5 + (uVar1 + 2) * 2) = psVar4;
        *puVar5 = *psVar4 + *puVar5;
        param_2[1] = 0;
        if (puVar5[3] < puVar5[2]) {
          iVar2 = *(int *)(*param_2 + 4);
          if ((iVar2 != 0) && (iVar2 == iVar6)) {
            (**(code **)(iVar6 + 4))(*param_2,iVar6);
          }
        }
        else {
          FUN_01020d44(*param_2,puVar5 + 4,puVar5[3],*puVar5,*(undefined1 *)(iVar6 + 0xc));
          FUN_0101eb48(*param_2);
        }
      }
      else {
        FUN_01020548(iVar2,uVar3 << 0x18 |
                           (uint)*(ushort *)(*(int *)(puVar5 + (puVar5[3] + 2) * 2) + 0x14) << 8 |
                           param_1);
        FUN_0101eb48(*param_2);
      }
    }
  }
  if (param_2[1] != 0) {
    FUN_01028908(param_2[1],DAT_0101f258,0x152);
  }
  FUN_01028908(param_2,DAT_0101f258,0x154);
  return;
}

