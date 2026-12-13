// 功能：功能未能确认；可见将 1 写入 iVar7 偏移 0x51 处的操作。
// rea decompile_all
// name: FUN_10056fe4
// address: 0x10056fe4
// body: available
// range: 0x10056fe4-0x10057095 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056fe4(void)

{
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  piVar3 = DAT_10057098;
  iVar7 = *DAT_10057098;
  if (*(int *)(iVar7 + 0x28) != 0) {
    FUN_100745e8(8);
    goto LAB_10056ffa;
  }
  uVar1 = *(undefined1 *)(iVar7 + 0x3d);
  cVar2 = *(char *)(iVar7 + 0x51);
  if (cVar2 == '\0') {
    *(undefined1 *)(iVar7 + 0x51) = 1;
    FUN_100745e8(8);
  }
  else {
    if (cVar2 == '\x01') {
      *(undefined1 *)(iVar7 + 0x51) = 0;
    }
    else if (cVar2 != '\x02') goto LAB_10057082;
    iVar6 = FUN_10057284();
    *(uint *)(iVar7 + 4) =
         (iVar6 + ((uint)*(ushort *)(iVar7 + 0x2c) - (uint)*(ushort *)(iVar7 + 0x2e)) * 2 &
         0xfffffff) + 3 & 0xfffffffc;
    FUN_100745fc(8);
  }
LAB_10057082:
  *(uint *)(iVar7 + 0x28) = (uint)*(ushort *)(iVar7 + 0x2e);
  FUN_1003d3a4(uVar1,0);
LAB_10056ffa:
  piVar4 = DAT_1005709c;
  uVar5 = *(int *)(iVar7 + 0x28) * 0x4e2;
  if (*(ushort *)(DAT_1005709c + 1) <= uVar5) {
    uVar5 = (uint)*(ushort *)(DAT_1005709c + 1);
  }
  *(uint *)(iVar7 + 0x14) = uVar5;
  iVar6 = *piVar4;
  if ((iVar6 != -1) && (0x7fffffe < (*(int *)(iVar7 + 4) - iVar6 & 0xfffffffU))) {
    *(uint *)(iVar7 + 4) = iVar6 + 4U & 0xfffffff;
  }
  thunk_EXT_FUN_1fffef9e(*piVar3);
  *(undefined1 *)(iVar7 + 0x3e) = 0;
  return;
}

