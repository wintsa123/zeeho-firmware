// 功能：功能未能确认；函数体调用了 FUN_1003e780、FUN_10039c20。
// rea decompile_all
// name: FUN_10038d0c
// address: 0x10038d0c
// body: available
// range: 0x10038d0c-0x10038dad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10038d0c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_25c [192];
  undefined1 auStack_19c [192];
  byte local_dc [64];
  byte local_9c [64];
  undefined1 auStack_5c [32];
  undefined1 local_3c [32];
  
  iVar3 = 0;
  do {
    local_dc[iVar3] = 0x5c;
    local_9c[iVar3] = 0x36;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x40);
  for (iVar3 = 0; iVar3 < (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1d)) >> 3; iVar3 = iVar3 + 1
      ) {
    local_9c[iVar3] = local_9c[iVar3] ^ *(byte *)(param_1 + iVar3);
    local_dc[iVar3] = local_dc[iVar3] ^ *(byte *)(param_1 + iVar3);
  }
  uVar1 = FUN_1003e780(local_9c,0x200,param_3,param_4,auStack_25c);
  uVar1 = FUN_10039c20(auStack_25c,uVar1,auStack_5c);
  uVar1 = FUN_1003e780(local_dc,0x200,auStack_5c,uVar1,auStack_19c);
  FUN_10039c20(auStack_19c,uVar1,local_3c);
  iVar3 = DAT_10038db0;
  iVar2 = 0;
  do {
    *(undefined1 *)(iVar3 + iVar2) = local_3c[iVar2];
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  return DAT_10038db0;
}

