// 功能：功能未能确认；函数体调用了 FUN_1001cbd8、FUN_1001cc90。
// rea decompile_all
// name: FUN_1001ce40
// address: 0x1001ce40
// body: available
// range: 0x1001ce40-0x1001cf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1001ce40(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *local_74;
  char local_69;
  undefined4 local_68 [2];
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [36];
  
  if (*param_2 == '\x02') {
    FUN_1001cbd8(param_1,0,param_2);
  }
  uVar1 = FUN_1001cc90(param_1,auStack_60,*(undefined4 *)(param_2 + 0xc));
  if (uVar1 == 0xffffffff) {
    return 7;
  }
  if (*(char *)(param_1 + 0x2d) != '\0') {
    uVar2 = 0;
    local_68[0] = *(undefined4 *)(param_2 + 4);
    local_69 = '\0';
    FUN_1001ca38(param_1,auStack_48,local_68,&local_69,DAT_1001cf90);
    if (local_69 != '\0') goto LAB_1001cf12;
  }
  local_74 = local_68;
  iVar4 = *(int *)(param_2 + 0xc);
  FUN_1001c704(param_1,auStack_60,iVar4,0);
  FUN_1001d730(param_1,uVar1,local_74,6,1,0);
  uVar5 = iVar4 - 8;
  uVar2 = 0;
  if (uVar5 != 0) {
    uVar3 = 0;
    while (uVar6 = uVar3 + 0x20, uVar6 < uVar5) {
      FUN_1001d834(param_1,uVar3 + *(int *)(param_2 + 0x14) + 8,auStack_48,0x20);
      FUN_1001d860(param_1,(uVar1 - 0x18) + uVar6,auStack_48,0x20,1);
      uVar3 = uVar6;
    }
    FUN_1001d834(param_1,*(int *)(param_2 + 0x14) + 8 + uVar3,auStack_48,uVar5 - uVar3);
    uVar2 = FUN_1001d860(param_1,uVar1 + 8 + uVar3,auStack_48,uVar5 - uVar3,1);
  }
  FUN_1001d730(param_1,uVar1,local_74,6,2,1);
  FUN_1001c4bc(param_1,-*(int *)(param_1 + 0xc) & uVar1,*(int *)(param_2 + 0x10) + 0x1c + uVar1);
  FUN_1001c518(param_1,*(undefined4 *)(param_2 + 4),uVar1);
LAB_1001cf12:
  FUN_1001cbd8(param_1,0,param_2,1);
  return uVar2;
}

