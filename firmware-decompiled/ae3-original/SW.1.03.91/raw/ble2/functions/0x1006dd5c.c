// 功能：功能未能确认；函数体调用了 FUN_1005071c、FUN_10048a88。
// rea decompile_all
// name: FUN_1006dd5c
// address: 0x1006dd5c
// body: available
// range: 0x1006dd5c-0x1006de27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1006dd5c(byte *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = param_2 >> 8;
  iVar3 = *(int *)(DAT_1006de28 + uVar4 * 4);
  if (iVar3 != 0) {
    FUN_1005071c(uVar4,0,0);
  }
  iVar1 = FUN_10048a88(param_2);
  if (iVar1 != 0x17) {
    if (iVar1 < 0x18) {
      if (iVar1 != 0) {
        if (iVar1 == 4) {
          if ((param_1[2] == 0x7f) && (param_1[3] == 0xc)) {
            FUN_1004d8fc(param_2);
          }
        }
        else if (((iVar1 == 5) && (param_1[2] == 0x7f)) && (param_1[3] == 0xd)) {
          FUN_1004d97c(param_2);
        }
      }
    }
    else if ((((iVar1 != 0x18) && (iVar1 != 0x19)) && (iVar1 == 0x37)) &&
            ((*(byte *)(iVar3 + 0x39) = *param_1 & 1, param_1[2] == 0x7f && (param_1[3] == 0xb)))) {
      FUN_10048c8c(0x605,param_2);
      FUN_10051180(uVar4,*(char *)(iVar3 + 0x40) != '\0');
      *(undefined1 *)(iVar3 + 0x3f) = *(undefined1 *)(iVar3 + 0x40);
      uVar2 = FUN_10039010(*(undefined2 *)(iVar3 + 0x2a),*(undefined2 *)(iVar3 + 0x20),1);
      FUN_10050a2c(uVar4,uVar2);
      FUN_10051484(uVar4);
      FUN_10049cdc(param_2);
    }
  }
  return 0;
}

