// 功能：功能未能确认；函数体调用了 FUN_00019a44、FUN_00029cac。
// rea decompile_all
// name: FUN_0002a374
// address: 0x2a374
// body: available
// range: 0x2a374-0x2a451 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0002a374(undefined4 param_1,uint param_2,undefined2 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  int local_2c;
  int local_28 [4];
  
  local_28[3] = 0;
  local_28[2] = 0;
  local_28[1] = 0;
  local_28[0] = 0;
  local_2c = 0;
  FUN_00019a44();
  iVar1 = FUN_00029cac(param_1,local_28 + 3,local_28 + 2,local_28 + 1,local_28,&local_2c);
  if (iVar1 == 0) {
    cVar2 = '\x01';
  }
  else {
    iVar1 = *(int *)(local_28[0] + 8);
    if ((param_4 == 0) || (cVar2 = *(char *)(local_28[0] + 5), cVar2 != '\x02')) {
      if (*(ushort *)(iVar1 + 8) < param_2) {
        cVar2 = '\x03';
      }
      else {
        if ((*(char *)(local_2c + 8) == '\0') && (**(char **)(iVar1 + 0xc) == '\0')) {
          **(char **)(iVar1 + 0xc) = '\x01';
          *(undefined4 *)(local_2c + 0xc) = *(undefined4 *)(iVar1 + 4);
          *(short *)(local_2c + 0x10) = (short)param_2;
          *(undefined2 *)(*(int *)(iVar1 + 0xc) + 2) = 0;
          *(undefined1 *)(local_2c + 8) = 2;
          *(short *)(*(int *)(iVar1 + 0xc) + 4) = (short)param_1;
          *param_3 = *(undefined2 *)(iVar1 + 8);
        }
        else {
          if (*(char *)(local_2c + 0x20) != '\0' || param_4 != 0) {
            FUN_00040c88(2,DAT_0002a45c,DAT_0002a458,0x36e,DAT_0002a454,param_1,
                         *(undefined1 *)(local_28[3] + 4));
            cVar2 = '\x02';
            goto LAB_0002a43e;
          }
          if (8 < param_2) {
            cVar2 = '\x01';
            goto LAB_0002a43e;
          }
          *(undefined1 *)(local_2c + 0x20) = 2;
          *(int *)(local_2c + 0x2c) = local_2c + 0x21;
          *(short *)(local_2c + 0x30) = (short)param_2;
          *(undefined2 *)(local_2c + 0x34) = 0;
          *(short *)(local_2c + 0x38) = (short)param_1;
          *param_3 = 8;
        }
        cVar2 = '\0';
        *(undefined1 *)(local_2c + 0x5c) = 0;
      }
    }
  }
LAB_0002a43e:
  FUN_00019a88();
  return cVar2;
}

