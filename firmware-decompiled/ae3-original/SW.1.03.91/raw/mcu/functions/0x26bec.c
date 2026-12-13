// 功能：功能未能确认；检查 local_1f 与掩码 6 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00026bec
// address: 0x26bec
// body: available
// range: 0x26bec-0x26ccb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_00026bec(undefined4 param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  undefined4 local_2c;
  short local_28;
  char local_21;
  byte local_1f;
  ushort *local_1c;
  
  FUN_00026aa8(param_1,&local_1c);
  puVar1 = local_1c;
  if (local_1c == (ushort *)0x0) {
    bVar7 = 1;
  }
  else {
    iVar8 = *(int *)(local_1c + 2);
    uVar3 = (uint)*(byte *)(iVar8 + 5);
    if (uVar3 < 5) {
      if (*(char *)(DAT_00026ccc + uVar3) == '\x01') {
        bVar7 = 1;
        if ((((*DAT_00026cd0 == '\0') && (*(int *)(DAT_00026cd0 + 4) != 0xffffff)) &&
            ((*(int **)(local_1c + 0xe) == (int *)0x0 ||
             (*(int *)(DAT_00026cd0 + 4) != **(int **)(local_1c + 0xe))))) &&
           (iVar2 = FUN_000266f0(DAT_00026cd0[8],local_1c), iVar2 == 0)) {
          pcVar4 = *(char **)(iVar8 + 0xc);
          if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
            piVar5 = (int *)(*(int *)(pcVar4 + 4) + -4);
            do {
              piVar5 = piVar5 + 1;
              if (*(char *)(DAT_00026cd4 + (uint)*(byte *)(*piVar5 + 1)) == '\0') {
                bVar7 = 0;
              }
            } while ((int *)(*(int *)(pcVar4 + 4) + (uint)(byte)(*pcVar4 - 1) * 4) != piVar5);
            if (bVar7 == 0) {
              return 0;
            }
          }
          uVar3 = (uint)*puVar1;
          if (uVar3 < 0x28) {
            cVar6 = *(char *)(DAT_00026cd8 + uVar3 * 0x10 + 0xb);
          }
          else {
            cVar6 = '\x10';
          }
          FUN_00026ae8(puVar1,param_2,1,&local_2c);
          if ((local_28 != 0) && (local_21 != cVar6)) {
            FUN_000278e4(local_2c,cVar6);
          }
          bVar7 = local_1f & 6;
          if ((local_1f & 6) != 0) {
            FUN_0003078c(local_28,DAT_00026cdc);
            FUN_0002670c(local_1c);
            bVar7 = 0;
          }
        }
      }
      else {
        bVar7 = 1;
      }
    }
    else {
      bVar7 = 1;
    }
  }
  return bVar7;
}

