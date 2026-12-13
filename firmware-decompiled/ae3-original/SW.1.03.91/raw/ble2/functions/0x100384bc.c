// 功能：功能未能确认；函数体调用了 FUN_10038e64、FUN_10039a4c。
// rea decompile_all
// name: FUN_100384bc
// address: 0x100384bc
// body: available
// range: 0x100384bc-0x10038511 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100384bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uStack00000000;
  undefined4 in_stack_0000001c;
  undefined1 auStack_58 [16];
  undefined1 local_48 [16];
  undefined1 auStack_38 [20];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar2 = in_stack_0000001c;
  uStack_24 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  FUN_10038e64(&param_8,&uStack_24,auStack_58);
  FUN_10039a4c(&param_8,auStack_58);
  iVar4 = 0;
  uVar3 = 0;
  do {
    puVar1 = &param_5 + iVar4;
    iVar4 = iVar4 + 1;
    local_48[uVar3] = *puVar1;
    if (iVar4 == 0xc) {
      iVar4 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x10);
  FUN_10038e50(auStack_58,local_48,local_48);
  FUN_100398fc(&uStack_24,auStack_38);
  FUN_10038eb0(local_48,auStack_38,uVar2);
  return;
}

