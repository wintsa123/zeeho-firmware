// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_0008d794
// address: 0x8d794
// body: available
// range: 0x8d794-0x8d85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0008d794(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0) {
LAB_0008d832:
                    /* WARNING: Could not recover jumptable at 0x0008d836. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(0);
    return;
  }
  if ((param_1 == 0) || (*(int *)(param_1 + 0x38) != 0)) {
    iVar2 = *(int *)(param_2 + 100);
  }
  else {
    FUN_0008bc94();
    iVar2 = *(int *)(param_2 + 100);
  }
  if (iVar2 << 0x1f < 0) {
    if (*(short *)(param_2 + 0xc) == 0) goto LAB_0008d832;
  }
  else if ((-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16)) &&
          (FUN_00089004(*(undefined4 *)(param_2 + 0x58)), *(short *)(param_2 + 0xc) == 0)) {
    if ((*(uint *)(param_2 + 100) & 1) == 0) {
      FUN_0008900c(*(undefined4 *)(param_2 + 0x58));
                    /* WARNING: Could not recover jumptable at 0x0008d84c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(0);
      return;
    }
    goto LAB_0008d832;
  }
  uVar1 = FUN_0008bafc(param_1,param_2);
  if ((*(code **)(param_2 + 0x2c) != (code *)0x0) &&
     (iVar2 = (**(code **)(param_2 + 0x2c))(param_1,*(undefined4 *)(param_2 + 0x1c)), iVar2 < 0)) {
    uVar1 = 0xffffffff;
  }
  if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x18) < 0) {
    FUN_00088b78(param_1,*(undefined4 *)(param_2 + 0x10));
  }
  if (*(int *)(param_2 + 0x30) != 0) {
    if (*(int *)(param_2 + 0x30) != param_2 + 0x40) {
      FUN_00088b78(param_1);
    }
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  if (*(int *)(param_2 + 0x44) != 0) {
    FUN_00088b78(param_1);
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  FUN_0008bda0();
  *(undefined2 *)(param_2 + 0xc) = 0;
  if (-1 < *(int *)(param_2 + 100) << 0x1f) {
    FUN_0008900c(*(undefined4 *)(param_2 + 0x58));
  }
  FUN_00088ffc(*(undefined4 *)(param_2 + 0x58));
  FUN_0008bdac();
                    /* WARNING: Could not recover jumptable at 0x0008d814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1);
  return;
}

