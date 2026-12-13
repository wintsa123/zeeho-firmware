// 功能：功能未能确认；函数体调用了 FUN_100381c6、FUN_10069948。
// rea decompile_all
// name: FUN_1003f4d0
// address: 0x1003f4d0
// body: available
// range: 0x1003f4d0-0x1003f577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1003f4d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  piVar2 = DAT_1003f578;
  uVar4 = 0;
  do {
    if (*(char *)((int)piVar2 + uVar4 * 9 + 0x3c) == '\x04') {
      *(undefined4 *)((int)piVar2 + uVar4 * 9 + 0x36) = 0;
      *(undefined2 *)((int)piVar2 + uVar4 * 9 + 0x3a) = 0;
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 5);
  uVar4 = 0;
  while ((*(char *)((int)piVar2 + uVar4 * 9 + 0x3c) == '\0' ||
         (iVar3 = FUN_100381c6((int)piVar2 + uVar4 * 9 + 0x36,param_1,6), iVar3 != 0))) {
    uVar4 = uVar4 + 1 & 0xff;
    if (4 < uVar4) {
LAB_1003f560:
      FUN_10069948(param_2,2,param_1);
      return 0;
    }
  }
  if (4 < uVar4) goto LAB_1003f560;
  cVar1 = *(char *)((int)piVar2 + uVar4 * 9 + 0x3c);
  if (cVar1 == '\x01') {
    if (*piVar2 == 0) goto LAB_1003f560;
    iVar3 = FUN_100567e8();
    if (iVar3 != 0xc) {
      *(undefined1 *)((int)piVar2 + uVar4 * 9 + 0x3c) = 2;
      return 0;
    }
    iVar3 = 0;
  }
  else {
    if ((cVar1 != '\a') && (cVar1 != '\b')) {
      return 0;
    }
    iVar3 = uVar4 * 0x100 + 1;
  }
  FUN_100489f0(param_1,iVar3,param_2);
  return 1;
}

