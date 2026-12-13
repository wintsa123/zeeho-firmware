// 功能：功能未能确认；可见将 param_2 写入 *DAT_00063ec0 的操作。
// rea decompile_all
// name: FUN_00063e40
// address: 0x63e40
// body: available
// range: 0x63e40-0x63ebd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00063e40(uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,char param_5
                 )

{
  undefined1 *puVar1;
  int iVar2;
  char acStack_26 [2];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  puVar1 = DAT_00063ec0;
  *DAT_00063ec0 = param_2;
  puVar1[1] = (char)param_3;
  puVar1[2] = (char)param_4;
  if (param_1 < 2) {
    local_24 = *DAT_00063ec4;
    uStack_20 = DAT_00063ec4[1];
    uStack_1c = DAT_00063ec4[2];
    uStack_18 = DAT_00063ec4[3];
    local_14 = DAT_00063ec4[4];
    iVar2 = 1;
    do {
      if (acStack_26[iVar2 * 2] == param_5) {
        param_5 = acStack_26[(iVar2 + -1) * 2 + 3];
        goto LAB_00063e5a;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0xb);
    param_5 = '\0';
  }
LAB_00063e5a:
  DAT_00063ec0[3] = param_5;
  FUN_000570e4(8,param_4);
  FUN_000570e4(0xb,param_5);
  FUN_000570e4(0xc,param_3);
  FUN_0005860c(1,5,0);
  return;
}

