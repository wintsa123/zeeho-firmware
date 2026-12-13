// 功能：功能未能确认；可见将 0xff 写入 iVar2 偏移 0xe9 处的操作。
// rea decompile_all
// name: FUN_00034886
// address: 0x34886
// body: available
// range: 0x34886-0x34949 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00034886(int param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = DAT_0003494c;
  if (param_3 == 0xc) {
    if (*param_2 < 6) {
      uVar4 = param_2[1];
      uVar5 = param_2[2];
      *DAT_0003494c = *param_2;
      puVar1[1] = uVar4;
      puVar1[2] = uVar5;
      uVar4 = param_2[2];
      uVar5 = param_2[1];
      uVar6 = *param_2;
      FUN_00040c88(4,DAT_00034958,DAT_00034954,999,DAT_00034950,uVar6,uVar5,uVar4);
      FUN_000685c8(param_1,*param_2 & 0xff);
      if (param_1 == 1) {
        FUN_00040c88(4,DAT_00034958,DAT_00034954,0x3eb,DAT_00034960,uVar6,uVar5,uVar4);
        iVar2 = DAT_00034964;
        *(undefined1 *)(DAT_00034964 + 0xe8) = 1;
        *(undefined1 *)(iVar2 + 0xe9) = 0xff;
        *(undefined1 *)(iVar2 + 0xea) = 0;
        *(undefined1 *)(iVar2 + 0xeb) = 0;
        *(undefined1 *)(iVar2 + 0xec) = 0;
        *(undefined1 *)(iVar2 + 0xed) = 1;
        *(undefined2 *)(iVar2 + 0xee) = 0xff;
        *(undefined2 *)(iVar2 + 0xf0) = 0;
        uVar3 = DAT_00034968;
        FUN_00040bd6(DAT_00034968);
        FUN_00040be4(uVar3);
        uVar3 = FUN_0001a898();
        *(undefined4 *)(iVar2 + 0xd8) = uVar3;
      }
      else {
        FUN_00040c88(4,DAT_00034958,DAT_00034954,0x3f4,DAT_0003495c,uVar6,uVar5,uVar4);
      }
    }
    else {
      FUN_00075b44(param_1,0x79);
    }
  }
  else {
    FUN_00075b44(param_1,0x78);
  }
  return;
}

