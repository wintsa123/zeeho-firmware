// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_10020d08
// address: 0x10020d08
// body: available
// range: 0x10020d08-0x10020d81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10020d08(int *param_1,int param_2,int param_3,undefined1 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == (int *)0x0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_2 == 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_3 == 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((char)param_1[5] == '\0') {
    *(undefined1 *)(param_1 + 1) = param_4;
    *param_1 = param_2;
    param_1[8] = param_5;
    if (*(char *)((int)param_1 + 0x15) == '\0') {
      FUN_10020d98();
      iVar1 = FUN_1001d9d4(param_3);
      param_1[2] = iVar1;
      if (iVar1 == 0) {
        return 4;
      }
      iVar1 = FUN_10020e28(iVar1 + 0x1c);
      uVar3 = param_1[3];
      uVar2 = *(uint *)(iVar1 + 0x20);
      if (uVar3 == 0) {
        param_1[3] = uVar2;
      }
      else {
        if (uVar3 != uVar2 * (uVar3 / uVar2)) {
          do {
                    /* WARNING: Do nothing block with infinite loop */
          } while( true );
        }
        uVar2 = uVar3;
      }
      uVar3 = *(uint *)(param_1[2] + 0x38);
      param_1[4] = uVar3;
    }
    else {
      uVar2 = param_1[3];
      uVar3 = param_1[4];
    }
    if (uVar3 != uVar2 * (uVar3 / uVar2)) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    if (uVar3 / uVar2 < 2) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  return 0;
}

