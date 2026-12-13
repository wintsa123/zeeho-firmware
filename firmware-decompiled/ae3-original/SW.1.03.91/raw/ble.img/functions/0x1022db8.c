// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_01022db8
// address: 0x1022db8
// body: available
// range: 0x1022db8-0x1022ebd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01022db8(int param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  code *pcVar3;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  short local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  puVar1 = (undefined1 *)FUN_010288dc(0x1b,DAT_01022ec0,0x3c);
  FUN_010182ea(puVar1,0,0x1b);
  FUN_010182ea(&local_20,0,0x10);
  puVar1[9] = 1;
  puVar1[10] = 0x10;
  piVar2 = DAT_01022ec4;
  if (param_1 == 0) {
    *puVar1 = *(undefined1 *)(*(int *)*DAT_01022ec4 + 0x60);
    local_1c = *(undefined2 *)(*(int *)*piVar2 + 0x54);
    local_1a = *(undefined2 *)(*(int *)*piVar2 + 0x56);
  }
  else {
    FUN_010182d8(puVar1 + 3,param_1 + 0x5b,6);
    puVar1[2] = *(undefined1 *)(param_1 + 0x61);
    piVar2 = DAT_01022ec4;
    *puVar1 = *(undefined1 *)(*(int *)*DAT_01022ec4 + 0x60);
    local_1c = *(undefined2 *)(*(int *)*piVar2 + 0x54);
    local_1a = *(undefined2 *)(*(int *)*piVar2 + 0x56);
  }
  piVar2 = (int *)*DAT_01022ec4;
  local_18 = *(undefined2 *)(*piVar2 + 0x58);
  local_16 = *(short *)(*piVar2 + 0x4c);
  if (local_16 == 0) {
    local_16 = *(short *)(*piVar2 + 0x5a);
  }
  local_14 = *(undefined2 *)(*piVar2 + 0x5c);
  local_12 = *(undefined2 *)(*piVar2 + 0x5e);
  local_20 = *(undefined2 *)(*piVar2 + 0x50);
  local_1e = *(undefined2 *)(*piVar2 + 0x52);
  puVar1[1] = *(undefined1 *)(*piVar2 + 0x61);
  if ((*(int *)(*DAT_01022ec4 + 0x28) != 0) &&
     (pcVar3 = *(code **)(*(int *)(*DAT_01022ec4 + 0x28) + 4), pcVar3 != (code *)0x0)) {
    (*pcVar3)(puVar1);
  }
  FUN_010182d8(puVar1 + 0xb,&local_20,0x10);
  FUN_010224e0(puVar1,0,DAT_01022ec8);
  FUN_01022528();
  return;
}

