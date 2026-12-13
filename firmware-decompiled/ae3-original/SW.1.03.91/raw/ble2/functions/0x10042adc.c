// 功能：功能未能确认；检查条件 *param_1 < 0x20。
// rea decompile_all
// name: FUN_10042adc
// address: 0x10042adc
// body: available
// range: 0x10042adc-0x10042b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10042adc(byte *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint local_20;
  
  iVar3 = DAT_10042b9c;
  iVar4 = 0x12;
  local_20 = param_4;
  if (*(char *)(DAT_10042b9c + 0x20c) == '\x02') {
    iVar4 = 0xc;
  }
  else {
    *(undefined1 *)(DAT_10042b9c + 0x20c) = 1;
    if (*param_1 < 0x20) {
      iVar4 = FUN_10067f64(0xff,0);
      local_20 = CONCAT31(local_20._1_3_,(char)iVar4);
      if (iVar4 == 0xff) {
        iVar4 = FUN_10067e14(&local_20);
        if (iVar4 != 0) goto LAB_10042b82;
        FUN_10068214(local_20 & 0xff);
      }
      sVar2 = *(short *)(*(int *)(iVar3 + 0x84) + (local_20 & 0xff) * 0x40 + 0x1c);
      iVar4 = FUN_1003a7f8();
      if (iVar4 == 0) {
        iVar4 = 7;
      }
      else {
        FUN_1003e078(param_1 + 1,iVar4,*param_1);
        piVar1 = (int *)(iVar3 + 0x84);
        *(short *)(*piVar1 + (local_20 & 0xff) * 0x40 + 0x1c) = (short)iVar4;
        *(ushort *)(*piVar1 + (local_20 & 0xff) * 0x40 + 0x1e) = (ushort)*param_1;
        if (*(char *)(*piVar1 + (local_20 & 0xff) * 0x40 + 0x3c) == '\x02') {
          FUN_1005cf1c(local_20 & 0xff,*param_1,iVar4);
        }
        else if (sVar2 != 0) {
          FUN_1003a81c(sVar2);
        }
        iVar4 = 0;
      }
    }
  }
LAB_10042b82:
  FUN_10068708(param_2,iVar4);
  return 0;
}

