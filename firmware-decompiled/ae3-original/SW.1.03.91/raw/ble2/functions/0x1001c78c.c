// 功能：功能未能确认；函数体调用了 FUN_1001d84c、FUN_1001d6d8。
// rea decompile_all
// name: FUN_1001c78c
// address: 0x1001c78c
// body: available
// range: 0x1001c78c-0x1001c80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1001c78c(int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_2c = 0;
  uStack_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (param_2 != *(uint *)(param_1 + 0xc) * (param_2 / *(uint *)(param_1 + 0xc))) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar1 = FUN_1001d84c();
  if (iVar1 == 0) {
    local_2c = 0xffffffff;
    uStack_28 = 0xffffffff;
    local_24 = 0xffffffff;
    local_20 = 0xffffffff;
    local_1c = 0xffffffff;
    FUN_1001d6d8(&local_2c,4,1);
    FUN_1001d6d8((int)&local_2c + 3,4,1);
    local_24 = DAT_1001c80c;
    local_20 = 0xffffffff;
    local_1c = 0xffffffff;
    iVar1 = FUN_1001d860(param_1,param_2,&local_2c,0x14,1);
    FUN_1001c4bc(param_1,param_2,*(int *)(param_1 + 0xc) + param_2);
    return iVar1;
  }
  return iVar1;
}

