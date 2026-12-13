// 功能：功能未能确认；可见将 param_1 写入 iVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_10011c9c
// address: 0x10011c9c
// body: available
// range: 0x10011c9c-0x10011d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10011c9c(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
                undefined2 param_5,undefined1 param_6)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  undefined1 auStack_2c [12];
  
  iVar4 = FUN_10015300();
  if (iVar4 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar4 + 8) = param_1;
  *(undefined1 *)(iVar4 + 4) = 2;
  FUN_1000d808(iVar4 + 0x26,param_2);
  *(undefined2 *)(iVar4 + 0x32) = param_5;
  *(undefined1 *)(iVar4 + 0x3a) = param_6;
  uVar3 = DAT_10011d4c;
  puVar2 = DAT_10011d48;
  *(undefined1 *)(iVar4 + 0x2c) = param_3;
  *(undefined2 *)(iVar4 + 0x38) = param_4;
  *(undefined2 *)(iVar4 + 0x34) = 0x2a0;
  do {
    uVar1 = *puVar2;
    if (uVar1 == 0xfffe) {
      uVar6 = 0x40;
      *puVar2 = 0x40;
    }
    else {
      uVar6 = uVar1 + 1;
      *puVar2 = uVar1 + 1;
      if (uVar6 < 0x40) {
LAB_10011d1e:
        *(ushort *)(iVar4 + 6) = uVar6;
        *(undefined2 *)(iVar4 + 0x22) = 0;
        *(undefined2 *)(iVar4 + 0x24) = 0xffff;
        *(undefined1 *)(iVar4 + 0x20) = 2;
        *(undefined1 *)(iVar4 + 0x2d) = 0;
        *(undefined1 *)(iVar4 + 0x2e) = 0;
        return iVar4;
      }
    }
    FUN_10013880(auStack_2c,uVar3);
    do {
      iVar5 = FUN_1001388c(auStack_2c);
      if (iVar5 == 0) {
        uVar6 = *puVar2;
        goto LAB_10011d1e;
      }
      iVar5 = FUN_100138b0(auStack_2c);
    } while (*(ushort *)(iVar5 + 6) != uVar6);
  } while( true );
}

