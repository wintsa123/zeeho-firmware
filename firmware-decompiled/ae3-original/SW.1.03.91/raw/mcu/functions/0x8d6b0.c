// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0008d6b0
// address: 0x8d6b0
// body: available
// range: 0x8d6b0-0x8d77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0008d6b0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *DAT_0008d780;
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x38) != 0)) {
    uVar1 = *(ushort *)(param_2 + 3);
  }
  else {
    FUN_0008bc94(iVar4);
    uVar1 = *(ushort *)(param_2 + 3);
  }
  uVar5 = (uint)(short)uVar1;
  uVar3 = (uint)uVar1;
  if ((int)(uVar5 << 0x1c) < 0) {
    iVar4 = param_2[4];
  }
  else {
    if (-1 < (int)(uVar3 << 0x1b)) {
      *param_1 = 9;
      *(ushort *)(param_2 + 3) = uVar1 | 0x40;
      return 0xffffffff;
    }
    if ((int)(uVar3 << 0x1d) < 0) {
      if ((int *)param_2[0xc] != (int *)0x0) {
        if ((int *)param_2[0xc] != param_2 + 0x10) {
          FUN_00088b78(param_1);
          uVar5 = (uint)(short)param_2[3];
        }
        param_2[0xc] = 0;
      }
      iVar4 = param_2[4];
      *param_2 = iVar4;
      param_2[1] = 0;
      uVar5 = uVar5 & 0xffffffdb;
    }
    else {
      iVar4 = param_2[4];
    }
    *(short *)(param_2 + 3) = (short)(uVar5 | 8);
    uVar3 = uVar5 & 0xffff | 8;
    uVar5 = uVar5 | 8;
  }
  if ((iVar4 == 0) && ((uVar3 & 0x280) != 0x200)) {
    FUN_0008dc60(param_1,param_2,uVar3,uVar5,param_4);
    uVar5 = (uint)(short)*(ushort *)(param_2 + 3);
    iVar4 = param_2[4];
    uVar3 = (uint)*(ushort *)(param_2 + 3);
  }
  if ((uVar3 & 1) == 0) {
    iVar2 = 0;
    if (-1 < (int)(uVar3 << 0x1e)) {
      iVar2 = param_2[5];
    }
    param_2[2] = iVar2;
  }
  else {
    param_2[2] = 0;
    param_2[6] = -param_2[5];
  }
  if ((iVar4 == 0) && ((int)(uVar3 << 0x18) < 0)) {
    *(ushort *)(param_2 + 3) = (ushort)uVar5 | 0x40;
    return 0xffffffff;
  }
  return 0;
}

