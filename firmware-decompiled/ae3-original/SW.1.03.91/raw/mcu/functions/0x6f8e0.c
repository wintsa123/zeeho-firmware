// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// rea decompile_all
// name: FUN_0006f8e0
// address: 0x6f8e0
// body: available
// range: 0x6f8e0-0x6f9d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006f8e0(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong local_28;
  
  cVar1 = *DAT_0006f9d8;
  if (*DAT_0006f9dc != cVar1) {
    *DAT_0006f9dc = cVar1;
  }
  if ((cVar1 != '\0') && (DAT_0006f9e0[1] != 0 || *DAT_0006f9e0 != 0)) {
    iVar2 = FUN_0001a898();
    local_28 = FUN_00018ee0((iVar2 - *DAT_0006f9e4) + *DAT_0006f9e0,
                            DAT_0006f9e0[1] + (uint)CARRY4(iVar2 - *DAT_0006f9e4,*DAT_0006f9e0),1000
                            ,0);
    local_28 = local_28 + 0x7080;
    puVar3 = (uint *)FUN_00085330(&local_28);
    if (puVar3 != (uint *)0x0) {
      if (cVar1 == '\x01') {
        uVar6 = *puVar3;
        uVar7 = puVar3[1];
        uVar8 = puVar3[2];
        uVar9 = puVar3[3];
        uVar4 = puVar3[4];
        uVar5 = puVar3[5];
        FUN_0004718c(0x2e,1);
        FUN_0004718c(0x34,uVar5 - 100 & 0xff);
        FUN_0004718c(0x2f,uVar4 + 1 & 0xff);
        FUN_0004718c(0x30,uVar9 & 0xff);
        FUN_0004718c(0x31,uVar8 & 0xff);
        FUN_0004718c(0x32,uVar7 & 0xff);
        FUN_0004718c(0x33,uVar6 & 0xff);
      }
      else if (cVar1 == '\x02') {
        FUN_0004718c(0x2e,0);
        FUN_0004718c(0x34,0x7f);
        FUN_0004718c(0x2f,0xf);
        FUN_0004718c(0x30,0x1f);
        FUN_0004718c(0x31,0x1f);
        FUN_0004718c(0x32,0x3f);
        FUN_0004718c(0x33,0x3f);
      }
    }
  }
  return;
}

