// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_10059c8c
// address: 0x10059c8c
// body: available
// range: 0x10059c8c-0x10059d59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10059c8c(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = *(int *)(DAT_10059d5c + param_1 * 4);
  bVar5 = *(char *)(param_3 + 0x2d) != '\0' || *(char *)(param_3 + 0x2e) != '\0';
  if (param_2 == 0) {
    if (((*(short *)(param_3 + 0x28) != *(short *)(iVar4 + 0xe)) ||
        (*(short *)(param_3 + 0xc) != *(short *)(iVar4 + 0x10))) ||
       (*(short *)(param_3 + 0xe) != *(short *)(iVar4 + 0x12))) {
      *(short *)(iVar4 + 0xe) = *(short *)(param_3 + 0x28);
      *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(param_3 + 0xc);
      *(undefined2 *)(iVar4 + 0x12) = *(undefined2 *)(param_3 + 0xe);
      bVar5 = true;
    }
    iVar2 = FUN_100690ac(param_1);
    FUN_100741fc();
    *(short *)(iVar2 + 8) = *(short *)(iVar4 + 0xe) << 2;
    uVar1 = FUN_10060164(param_1);
    *(undefined2 *)(iVar2 + 10) = uVar1;
    uVar1 = FUN_1003b33a((uint)*(ushort *)(param_3 + 0x10) << 1,4);
    *(undefined2 *)(iVar2 + 0xc) = uVar1;
    uVar1 = FUN_1003b33a((uint)*(ushort *)(param_3 + 0x12) << 1,4);
    *(undefined2 *)(iVar2 + 0xe) = uVar1;
    FUN_1007424c(iVar2);
  }
  if (bVar5) {
    puVar3 = (undefined1 *)FUN_100489c0(0x1104,param_1,0,10);
    *puVar3 = 3;
    puVar3[1] = (char)param_2;
    *(short *)(puVar3 + 2) = (short)param_1;
    *(undefined2 *)(puVar3 + 4) = *(undefined2 *)(iVar4 + 0xe);
    *(undefined2 *)(puVar3 + 6) = *(undefined2 *)(iVar4 + 0x10);
    *(undefined2 *)(puVar3 + 8) = *(undefined2 *)(iVar4 + 0x12);
    FUN_10046b9c();
  }
  if (*(char *)(param_3 + 0x2d) != '\0') {
    *(ushort *)(iVar4 + 0x80) = *(ushort *)(iVar4 + 0x80) & 0xffef;
  }
  return;
}

