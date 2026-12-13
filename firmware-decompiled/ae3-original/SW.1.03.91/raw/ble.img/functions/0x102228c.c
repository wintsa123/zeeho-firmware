// 功能：功能未能确认；检查条件 *param_1 != 0。
// rea decompile_all
// name: FUN_0102228c
// address: 0x102228c
// body: available
// range: 0x102228c-0x1022371 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102228c(int *param_1,undefined4 param_2,undefined2 param_3,int param_4,ushort param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 local_1a;
  
  uVar3 = (uint)param_5;
  iVar2 = *(int *)*DAT_01022374;
  if (*(int **)(iVar2 + 0x10) == param_1) {
    *(int *)(iVar2 + 0x10) = param_1[-2];
  }
  local_1a = param_3;
  FUN_01021a9c(iVar2 + 8,param_1);
  if (*param_1 != 0) {
    uVar1 = FUN_01021d38();
    FUN_01028908(uVar1,DAT_01022378,0xde);
  }
  if (param_4 == 0) {
    FUN_01021fbc(iVar2,*(undefined2 *)((int)param_1 + 0x12),param_1[1]);
  }
  else {
    FUN_01028908(param_2,DAT_01022378,0xf3);
    param_2 = FUN_010220e4(param_1[1],(char)param_1[5],&local_1a,param_4,
                           *(undefined2 *)((int)param_1 + 0x12));
    uVar3 = 0x6e;
  }
  FUN_01022d34(param_2,local_1a,(uint)*(ushort *)((int)param_1 + 0x12) << 0x10 | uVar3);
  if (param_4 != 0x102) {
    FUN_01022224(iVar2);
  }
  if (param_1[3] != 0) {
    uVar1 = FUN_010220e4(param_1[1],(char)param_1[5],&local_1a,param_4,
                         *(undefined2 *)((int)param_1 + 0x12));
    (*(code *)param_1[3])(0,param_1[2],uVar1,local_1a);
  }
  uVar1 = DAT_01022378;
  FUN_01028908(param_1[1],DAT_01022378,0x10d);
  FUN_01028908(param_1 + -2,uVar1,0x10e);
  return;
}

