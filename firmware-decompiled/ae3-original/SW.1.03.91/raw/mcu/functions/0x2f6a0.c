// 功能：功能未能确认；检查 *param_1 与掩码 0xc0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0002f6a0
// address: 0x2f6a0
// body: available
// range: 0x2f6a0-0x2f7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0002f6a0(byte *param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = FUN_0002f2b0();
  if (iVar1 == 1) {
    bVar2 = *param_1 & 0xc0;
    if (bVar2 == 0x40) {
      iVar1 = FUN_0002f52a(0x93,param_2);
      if (iVar1 == 1) {
        iVar1 = FUN_0002f600(0x93,param_2,param_3);
        if (iVar1 == 1) {
          iVar1 = FUN_0002f52a(0x95,param_2 + 5);
          if (iVar1 == 1) {
            iVar1 = FUN_0002f600(0x95,param_2 + 5,param_3 + 1);
            bVar2 = iVar1 == 1;
          }
          else {
            bVar2 = 0;
          }
        }
        else {
          bVar2 = 0;
        }
      }
      else {
        bVar2 = 0;
      }
    }
    else if (bVar2 == 0x80) {
      iVar1 = FUN_0002f52a(0x93,param_2);
      if (iVar1 == 1) {
        iVar1 = FUN_0002f600(0x93,param_2,param_3);
        if (iVar1 == 1) {
          iVar1 = FUN_0002f52a(0x95,param_2 + 5);
          if (iVar1 == 1) {
            iVar1 = FUN_0002f600(0x95,param_2 + 5,param_3 + 1);
            if (iVar1 == 1) {
              iVar1 = FUN_0002f52a(0x97,param_2 + 10);
              if (iVar1 == 1) {
                iVar1 = FUN_0002f600(0x97,param_2 + 10,param_3 + 2);
                bVar2 = iVar1 == 1;
              }
              else {
                bVar2 = 0;
              }
            }
            else {
              bVar2 = 0;
            }
          }
          else {
            bVar2 = 0;
          }
        }
        else {
          bVar2 = 0;
        }
      }
      else {
        bVar2 = 0;
      }
    }
    else if ((*param_1 & 0xc0) == 0) {
      iVar1 = FUN_0002f52a(0x93,param_2);
      if (iVar1 == 1) {
        iVar1 = FUN_0002f600(0x93,param_2,param_3);
        bVar2 = iVar1 == 1;
      }
    }
    else {
      FUN_00040c88(1,DAT_0002f7c0,DAT_0002f7bc,0x1cc,DAT_0002f7b8,bVar2);
      bVar2 = 1;
    }
  }
  else {
    bVar2 = 0;
  }
  return bVar2;
}

