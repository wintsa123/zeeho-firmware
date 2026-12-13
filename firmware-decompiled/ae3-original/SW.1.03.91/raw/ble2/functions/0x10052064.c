// 功能：功能未能确认；可见将 4 写入 iVar7 偏移 0x95 处的操作。
// rea decompile_all
// name: FUN_10052064
// address: 0x10052064
// body: available
// range: 0x10052064-0x1005212f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10052064(int param_1,undefined4 param_2,short param_3,int param_4,undefined4 param_5)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = 0xc;
  iVar7 = *(int *)(DAT_10052130 + param_1 * 4);
  if ((iVar7 != 0) && (*(char *)(iVar7 + 0x95) == '\0')) {
    iVar3 = FUN_10057284(0xc);
    iVar6 = *(int *)(iVar7 + 0x6c) + iVar3;
    uVar4 = param_4 * 2 - iVar6 & 0xfffffff;
    if (0x8000000 < uVar4) {
      uVar4 = -(iVar6 + param_4 * -2 & 0xfffffffU);
    }
    if ((int)uVar4 < 0x15) {
      uVar2 = 0x28;
    }
    else {
      piVar5 = (int *)FUN_10048888(0x80,1);
      *(int **)(iVar7 + 0xdc) = piVar5;
      if (piVar5 == (int *)0x0) {
        uVar2 = 3;
      }
      else {
        *piVar5 = param_4 << 1;
        *(char *)(*(int *)(iVar7 + 0xdc) + 0xf) = (char)param_2;
        *(int *)(*(int *)(iVar7 + 0xdc) + 8) = iVar3;
        *(undefined1 *)(*(int *)(iVar7 + 0xdc) + 0xe) = 0;
        *(undefined2 *)(*(int *)(iVar7 + 0xdc) + 0xc) = 0;
        if (*(char *)(iVar7 + 0x93) == '\x01') {
          iVar3 = FUN_1003adec();
          if (iVar3 != 0) {
            uVar1 = *(undefined2 *)(iVar3 + 4);
            *(undefined2 *)(*(int *)(iVar7 + 0xdc) + 0xc) = uVar1;
            FUN_100587ce(uVar1,DAT_10052134 + 0x19e,0,param_5,DAT_10052134 + -6,DAT_10052134,param_2
                         ,0);
          }
        }
        else {
          *(short *)(iVar7 + 0x76) = param_3 << 1;
        }
        *(undefined1 *)(iVar7 + 0x95) = 4;
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

