// 功能：功能未能确认；可见将 2 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0002c1cc
// address: 0x2c1cc
// body: available
// range: 0x2c1cc-0x2c2ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002c1cc(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  
  pcVar2 = DAT_0002c2b0;
  piVar1 = (int *)(DAT_0002c2b0 + 0x20);
  if ((short)param_1[1] == (ushort)(*(byte *)(*piVar1 + 0x10) + 2)) {
    if (*DAT_0002c2b0 == '\0') {
      uVar6 = 0x24;
    }
    else if ((byte)DAT_0002c2b0[1] == param_3) {
      *DAT_0002c2b0 = '\0';
      if (pcVar2[(uint)(byte)pcVar2[0x1c] * 0xc + 0xc] == '\0') {
        pcVar4 = *(code **)(*piVar1 + 0x18);
        if (pcVar4 == (code *)0x0) {
          uVar6 = 0x22;
        }
        else {
          iVar3 = (*pcVar4)(*param_1 + 2);
          pcVar2 = DAT_0002c2b0;
          if (iVar3 == 0) {
            DAT_0002c2b0[(uint)(byte)DAT_0002c2b0[0x1c] * 0xc + 4] = '\0';
            FUN_0002bf34();
            FUN_00029e34(*(undefined1 *)(*(int *)(pcVar2 + 0x20) + 0xc));
            *(undefined1 *)(*param_2 + 1) = *(undefined1 *)(*param_1 + 1);
            *(undefined2 *)(param_2 + 1) = 2;
            uVar6 = 0;
          }
          else {
            DAT_0002c2b0[(uint)(byte)DAT_0002c2b0[0x1c] * 0xc + 4] =
                 DAT_0002c2b0[(uint)(byte)DAT_0002c2b0[0x1c] * 0xc + 4] + '\x01';
            FUN_0002bf34();
            uVar5 = (uint)(byte)pcVar2[0x1c];
            if ((byte)pcVar2[uVar5 * 0xc + 4] < *(byte *)(*(int *)(pcVar2 + 0x20) + 0xd)) {
              uVar6 = 0x35;
            }
            else {
              pcVar2[uVar5 * 0xc + 0xc] = '\x02';
              *(undefined4 *)(pcVar2 + uVar5 * 0xc + 8) =
                   *(undefined4 *)(**(int **)(*(int *)*DAT_0002c2b4 + 0x24) + uVar5 * 0x20 + 8);
              uVar6 = 0x36;
            }
          }
        }
      }
      else {
        uVar6 = 0x37;
      }
    }
    else {
      uVar6 = 0x24;
    }
  }
  else {
    uVar6 = 0x13;
  }
  return uVar6;
}

