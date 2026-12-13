// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_1001e23c
// address: 0x1001e23c
// body: available
// range: 0x1001e23c-0x1001e361 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_1001e23c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int local_2c;
  undefined1 auStack_28 [12];
  
  local_2c = param_3;
  FUN_1001dd14();
  iVar2 = param_1[0xe];
  if (iVar2 != 0) {
LAB_1001e310:
    if (param_1[0x10] != 0) {
      uVar1 = param_1[3] + param_1[0x10];
      param_1[3] = uVar1;
      if ((uint)param_1[2] <= uVar1) {
        param_1[3] = *param_1;
      }
      FUN_10028468(param_2);
    }
    param_1[0xe] = iVar2 + -1;
    if ((param_1[4] != 0) && (iVar2 = FUN_1001edbc(param_1 + 4), iVar2 != 0)) {
      _DAT_e000ed04 = 0x10000000;
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    FUN_1001dd34();
    return 1;
  }
  if (local_2c != 0) {
    FUN_1001eec8(auStack_28);
    do {
      FUN_1001dd34();
      FUN_1001e9d8();
      FUN_1001dd14();
      if (*(char *)(param_1 + 0x11) == -1) {
        *(undefined1 *)(param_1 + 0x11) = 0;
      }
      if (*(char *)((int)param_1 + 0x45) == -1) {
        *(undefined1 *)((int)param_1 + 0x45) = 0;
      }
      FUN_1001dd34();
      iVar2 = FUN_1001eee0(auStack_28,&local_2c);
      if (iVar2 == 0) {
        FUN_1001dd14();
        if (param_1[0xe] == 0) {
          FUN_1001dd34();
          FUN_1001ed44(param_1 + 9,local_2c);
          FUN_1001df2c(param_1);
          iVar2 = FUN_1001e9e8();
          if (iVar2 == 0) {
            _DAT_e000ed04 = 0x10000000;
            DataSynchronizationBarrier(0xf);
            InstructionSynchronizationBarrier(0xf);
          }
        }
        else {
          FUN_1001dd34();
          FUN_1001df2c(param_1);
          FUN_1001e9e8();
        }
      }
      else {
        FUN_1001df2c(param_1);
        FUN_1001e9e8();
        FUN_1001dd14();
        if (param_1[0xe] == 0) break;
        FUN_1001dd34();
      }
      FUN_1001dd14();
      iVar2 = param_1[0xe];
      if (iVar2 != 0) goto LAB_1001e310;
    } while (local_2c != 0);
  }
  FUN_1001dd34();
  return 0;
}

