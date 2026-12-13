// 功能：功能未能确认；可见将 0 写入 *DAT_000685c0 的操作。
// rea decompile_all
// name: FUN_00068434
// address: 0x68434
// body: available
// range: 0x68434-0x6859d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00068434(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  char local_11 [5];
  
  FUN_000581a0(0xbc,local_11);
  if (param_2 == 0) {
    if (local_11[0] == '\x02') {
      FUN_000570e4(0x32,1);
      FUN_000570e4(0x2b,1);
      uVar1 = DAT_000685ac;
      FUN_0002d684(DAT_000685ac);
      FUN_0002d61c(uVar1,1000);
      uVar1 = DAT_000685b0;
      FUN_0002d684(DAT_000685b0);
      FUN_0002d61c(uVar1,0x5dc);
      if (*DAT_000685b4 != '\x03') {
        FUN_00040c88(1,DAT_000685bc,DAT_000685a8,0x880,DAT_000685b8);
      }
      *DAT_000685b4 = (char)param_1;
    }
    else {
      FUN_000570e4(0x2b,1);
      if ((*(byte *)(DAT_000685a0 + 0x130) & 1) == 0) {
        FUN_00075fb8(param_1,0);
      }
      else {
        *DAT_000685c0 = 0;
        iVar2 = DAT_000685a0;
        *(byte *)(DAT_000685a0 + 0x130) = *(byte *)(DAT_000685a0 + 0x130) & 0xfe;
        iVar2 = FUN_0004bcb0(9,iVar2 + 300);
        FUN_00046a30(0x7d);
        FUN_00075fb8(param_1,iVar2);
        if (iVar2 != 0) {
          FUN_00046e10(2,DAT_000685a8,0x895);
          return;
        }
      }
      FUN_0007a0ec(DAT_000685a4,*(byte *)(DAT_000685a0 + 0x130) & 1);
      FUN_00046e10(1,DAT_000685a8,0x891);
    }
  }
  else {
    FUN_000570e4(0x2b,2);
    if ((*(byte *)(DAT_000685a0 + 0x130) & 1) == param_2) {
      FUN_00075fb8(param_1,0);
    }
    else {
      *DAT_000685c0 = (byte)param_2;
      iVar2 = DAT_000685a0;
      *(byte *)(DAT_000685a0 + 0x130) = *(byte *)(DAT_000685a0 + 0x130) & 0xfe | (byte)param_2 & 1;
      iVar2 = FUN_0004bcb0(9,iVar2 + 300);
      FUN_00046a30(0x7d);
      FUN_00075fb8(param_1,iVar2);
      if (iVar2 != 0) {
        FUN_00046e10(2,DAT_000685a8,0x8b4);
        return;
      }
    }
    FUN_0007a0ec(DAT_000685a4,*(byte *)(DAT_000685a0 + 0x130) & 1);
    FUN_00046e10(1,DAT_000685a8,0x8b0);
  }
  return;
}

