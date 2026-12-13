// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0002acd4
// address: 0x2acd4
// body: available
// range: 0x2acd4-0x2ad6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002acd4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined1 uStack_25;
  char *local_24;
  
  local_24 = (char *)0x0;
  cVar1 = FUN_00029c78(0x2f);
  puVar4 = DAT_0002ad70 + 0xc;
  puVar3 = DAT_0002ad70;
  do {
    if (*(char *)(puVar3 + 1) != '\0') {
      iVar2 = FUN_0002aa58(*puVar3,&local_24);
      if (iVar2 == 0) {
        *(undefined1 *)(puVar3 + 1) = 0;
      }
      else {
        puVar5 = *(undefined4 **)(*(int *)(local_24 + 4) + 0xc);
        if (puVar5 == (undefined4 *)0x0) {
          *(undefined1 *)(puVar3 + 1) = 0;
        }
        else if ((((cVar1 == '\0') || (param_1 == 0)) || (iVar2 = FUN_0002ac4c(*puVar5), iVar2 == 0)
                 ) || (iVar2 = FUN_0002ac90(puVar5[1]), iVar2 == 0)) {
          if (*local_24 == '\x04') {
            if (*(code **)(local_24 + 0x30) != (code *)0x0) {
              (**(code **)(local_24 + 0x30))(0,0);
            }
          }
          else if (*(code **)(local_24 + 0x30) != (code *)0x0) {
            (**(code **)(local_24 + 0x30))(0,&uStack_25);
          }
          *(undefined1 *)(puVar3 + 1) = 0;
        }
      }
    }
    puVar3 = puVar3 + 2;
  } while (puVar3 != puVar4);
  return;
}

