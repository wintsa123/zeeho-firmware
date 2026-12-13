// 功能：功能未能确认；可见将 0 写入 *DAT_000683a4 的操作。
// rea decompile_all
// name: FUN_00068234
// address: 0x68234
// body: available
// range: 0x68234-0x683a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00068234(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)*DAT_000683a4;
  uVar4 = param_2;
  FUN_00040c88(3,DAT_000683b0,DAT_000683ac,0x7f3,DAT_000683a8,param_1,param_2,uVar3);
  if (param_2 == 0) {
    if (*DAT_000683a4 != 0) {
      *(byte *)(DAT_000683b8 + 1) = *(byte *)(DAT_000683b8 + 1) & 0x3f | 0x80;
      *(char *)(DAT_000683bc + 0xf) = (char)param_1;
      *DAT_000683a4 = 0;
      FUN_00040c88(3,DAT_000683b0,DAT_000683ac,0x81e,DAT_000683d4,1,uVar4,uVar3);
      iVar2 = FUN_00054558();
      if (iVar2 == 0) {
        FUN_0002d61c(DAT_000683d0,2000);
        return;
      }
      FUN_000570e4(0x32,1);
      uVar1 = DAT_000683c4;
      FUN_0002d684(DAT_000683c4);
      FUN_0002d61c(uVar1,1000);
      uVar1 = DAT_000683c8;
      FUN_0002d684(DAT_000683c8);
      FUN_0002d61c(uVar1,0x5dc);
      return;
    }
    if (param_1 == 3) {
      FUN_0007a0ec(DAT_000683d8,0);
      return;
    }
  }
  else {
    if (*DAT_000683b4 != param_2) {
      FUN_000570e4(0x2b,param_2 + 1);
      *DAT_000683b4 = (byte)param_2;
      iVar2 = DAT_000683cc;
      *(byte *)(DAT_000683cc + 0x130) = *(byte *)(DAT_000683cc + 0x130) & 0xfe | (byte)(param_2 & 1)
      ;
      iVar2 = FUN_0004bcb0(9,iVar2 + 300);
      if (iVar2 == 0) {
        FUN_00046a30(0x7d);
      }
      *(byte *)(DAT_000683b8 + 2) = *(byte *)(DAT_000683b8 + 2) & 0xfb | (byte)((param_2 & 1) << 2);
    }
    if ((*DAT_000683a4 != param_2) || (param_1 == 3)) {
      *(byte *)(DAT_000683b8 + 1) = *(byte *)(DAT_000683b8 + 1) & 0x3f | 0x80;
      *(char *)(DAT_000683bc + 0xf) = (char)param_1;
      *DAT_000683a4 = (byte)param_2;
      FUN_00040c88(3,DAT_000683b0,DAT_000683ac,0x80a,DAT_000683c0,param_2 + 1,uVar4,uVar3);
      iVar2 = FUN_00054558();
      if (iVar2 == 0) {
        FUN_0002d61c(DAT_000683d0,2000);
        return;
      }
      FUN_000570e4(0x32,param_2 + 1);
      uVar1 = DAT_000683c4;
      FUN_0002d684(DAT_000683c4);
      FUN_0002d61c(uVar1,1000);
      uVar1 = DAT_000683c8;
      FUN_0002d684(DAT_000683c8);
      FUN_0002d61c(uVar1,0x5dc);
      return;
    }
  }
  FUN_000757e4(param_1,0);
  return;
}

