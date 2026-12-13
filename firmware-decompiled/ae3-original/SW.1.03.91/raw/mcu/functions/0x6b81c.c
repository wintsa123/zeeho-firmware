// 功能：功能未能确认；函数体调用了 FUN_0003043c、FUN_0004bcb0。
// rea decompile_all
// name: FUN_0006b81c
// address: 0x6b81c
// body: available
// range: 0x6b81c-0x6b90b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006b81c(undefined1 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  iVar2 = FUN_0003043c(DAT_0006b90c,param_2,10,param_4,param_4);
  iVar1 = DAT_0006b920;
  if (iVar2 != 0) {
    uVar4 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(DAT_0006b920 + 0x308) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar1 + 0x30c) = uVar4;
    *(undefined2 *)(iVar1 + 0x310) = *(undefined2 *)(param_2 + 8);
    FUN_0004bcb0(0x14,iVar1 + 0x2e8);
  }
  *(byte *)(DAT_0006b910 + 3) = *(byte *)(DAT_0006b910 + 3) | 1;
  *(undefined1 *)(DAT_0006b914 + 0x20) = param_1;
  cVar3 = *param_2;
  if (cVar3 == '\0') {
    cVar3 = -1;
  }
  FUN_000570e4(0x4a,cVar3);
  cVar3 = param_2[1];
  if (cVar3 == '\0') {
    cVar3 = -1;
  }
  FUN_000570e4(0x4b,cVar3);
  cVar3 = param_2[2];
  if (cVar3 == '\0') {
    cVar3 = -1;
  }
  FUN_000570e4(0x4c,cVar3);
  cVar3 = param_2[3];
  if (cVar3 == '\0') {
    cVar3 = -1;
  }
  FUN_000570e4(0x4d,cVar3);
  cVar3 = param_2[4];
  if (cVar3 == '\0') {
    cVar3 = -1;
  }
  FUN_000570e4(0x4e,cVar3);
  cVar3 = param_2[5];
  if (cVar3 == '\0') {
    cVar3 = -1;
  }
  FUN_000570e4(0x4f,cVar3);
  cVar3 = param_2[6];
  if (cVar3 == '\0') {
    cVar3 = -1;
  }
  FUN_000570e4(0x50,cVar3);
  cVar3 = param_2[7];
  if (cVar3 == '\0') {
    cVar3 = -1;
  }
  FUN_000570e4(0x51,cVar3);
  cVar3 = param_2[8];
  if (cVar3 == '\0') {
    cVar3 = -1;
  }
  FUN_000570e4(0x52,cVar3);
  cVar3 = param_2[9];
  if (cVar3 == '\0') {
    cVar3 = -1;
  }
  FUN_000570e4(0x53,cVar3);
  uVar4 = DAT_0006b918;
  FUN_0002d684(DAT_0006b918);
  FUN_0002d61c(uVar4,1000);
  uVar4 = DAT_0006b91c;
  FUN_0002d684(DAT_0006b91c);
  FUN_0002d61c(uVar4,0x5dc);
  return;
}

