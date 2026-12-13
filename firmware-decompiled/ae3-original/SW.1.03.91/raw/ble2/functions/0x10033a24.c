// 功能：功能未能确认；检查 param_2 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_10033a24
// address: 0x10033a24
// body: available
// range: 0x10033a24-0x10033b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10033ab0 to 0x1002d9fe FUN_1002d9fe (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033a24(uint param_1,uint param_2,int param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar8 = 0;
  if (param_2 == 0xff) {
    bVar1 = FUN_10033914(0);
    uVar7 = (uint)bVar1;
  }
  else {
    uVar2 = FUN_10033914(1);
    uVar5 = param_2 & 7;
    uVar7 = uVar2 & 0xff;
    uVar8 = (uVar2 & 0xffff) >> 8;
    iVar6 = (int)((uVar2 & 0xffffff) >> 8) >> uVar5;
    if ((param_2 & 0x80) == 0) {
      if (-1 < iVar6 << 0x1f) goto LAB_10033acc;
      uVar8 = uVar8 & ~(1 << uVar5);
    }
    else if (iVar6 << 0x1f < 0) {
LAB_10033acc:
      param_2 = 0xff;
    }
    else {
      uVar8 = 1 << uVar5 & 0xffU | uVar8;
    }
  }
  if ((uVar7 & 0x7c) == (param_1 & 0x1f) * 4) {
    if (param_2 == 0xff) {
      return;
    }
    bVar9 = true;
  }
  else {
    bVar9 = false;
  }
  uVar7 = uVar7 & 0xffffff80 | (param_1 & 0x1f) << 2;
  uVar3 = FUN_1002d9f0(0x20);
  if (param_2 == 0xff) {
    if (param_3 == 0) {
      uVar4 = 0;
LAB_10033b06:
      FUN_1003394c(uVar7,uVar4);
      goto LAB_10033aaa;
    }
    uVar4 = 0;
  }
  else {
    if (param_4 != 0) {
      if (param_3 == 0) {
        if (!bVar9) {
          FUN_1003394c(uVar7,0);
        }
        FUN_10033984(uVar8);
      }
      else {
        if (!bVar9) {
          FUN_100339bc(uVar7,0);
        }
        FUN_100339f0(uVar8);
      }
      goto LAB_10033aaa;
    }
    uVar4 = 1;
    uVar7 = uVar7 | uVar8 << 8;
    if (param_3 == 0) goto LAB_10033b06;
  }
  FUN_100339bc(uVar7,uVar4);
LAB_10033aaa:
  FUN_1002d9fe(uVar3);
  return;
}

