// 功能：功能未能确认；函数体调用了 FUN_100050b0、FUN_10001790。
// rea decompile_all
// name: FUN_100030c8
// address: 0x100030c8
// body: available
// range: 0x100030c8-0x1000318d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100030c8(char *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_10 = 0;
  local_c = 0;
  local_14 = DAT_10003190;
  iVar3 = FUN_100050b0(DAT_10003194);
  if (iVar3 == 0) {
    cVar1 = *param_1;
  }
  else {
    FUN_10001790(DAT_1000319c,1,0x6dd,DAT_100031b0,iVar3);
    iVar3 = FUN_100016c8();
    if (iVar3 == 1) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0x10;
    }
    local_c = local_c | uVar4;
    cVar1 = *param_1;
  }
  if (cVar1 == '\x01') {
    iVar3 = FUN_100016c8();
    if (iVar3 == 1) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = 1;
    }
    local_c = uVar4 | local_c;
  }
  piVar2 = DAT_10003198;
  if (local_c == 0x11) {
    local_10 = 1;
  }
  FUN_10001790(DAT_1000319c,3,0x6e7,DAT_100031a0,local_14,local_10,local_c);
  if (*piVar2 != 0) {
    FUN_10001598();
    *piVar2 = 0;
  }
  piVar2 = DAT_100031a4;
  FUN_10006590(0x8c,&local_14,0xc);
  FUN_10008898(DAT_100031a8);
  if (*piVar2 == 0) {
    iVar3 = FUN_1000150c(1000,DAT_100031ac,0);
    *piVar2 = iVar3;
    if (iVar3 == 0) {
      return 0;
    }
  }
  FUN_100015ec();
  return 0;
}

