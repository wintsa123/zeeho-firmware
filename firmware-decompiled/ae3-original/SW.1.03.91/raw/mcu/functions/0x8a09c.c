// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0008a09c
// address: 0x8a09c
// body: available
// range: 0x89f5c-0x8a08f inclusive
// range: 0x8a09c-0x8a0b1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0008a09c(byte *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  pbVar5 = param_1;
  do {
    pbVar4 = pbVar5;
    pbVar5 = pbVar4 + 1;
    uVar8 = (uint)*pbVar4;
    bVar2 = *(byte *)(DAT_0008a090 + uVar8) & 8;
  } while ((*(byte *)(DAT_0008a090 + uVar8) & 8) != 0);
  if (uVar8 == 0x2d) {
    uVar8 = (uint)*pbVar5;
    bVar2 = 1;
    pbVar5 = pbVar4 + 2;
  }
  else if (uVar8 == 0x2b) {
    uVar8 = (uint)*pbVar5;
    pbVar5 = pbVar4 + 2;
  }
  if (param_3 == 0) {
    if (uVar8 != 0x30) {
      uVar7 = 5;
      param_3 = 10;
      uVar6 = DAT_0008a094;
      goto LAB_00089fb6;
    }
    if ((*pbVar5 & 0xdf) != 0x58) {
      uVar7 = 7;
      uVar6 = 0x1fffffff;
      param_3 = 8;
      goto LAB_00089fb6;
    }
  }
  else {
    if (param_3 != 0x10) {
      uVar6 = (uint)(0xffffffff / (ulonglong)param_3);
      uVar7 = ~(param_3 * uVar6);
      goto LAB_00089fb6;
    }
    if (uVar8 != 0x30) {
      uVar7 = 0xf;
      uVar6 = 0xfffffff;
      goto LAB_00089fb6;
    }
    if ((*pbVar5 & 0xdf) != 0x58) {
      uVar7 = 0xf;
      uVar6 = 0xfffffff;
      goto LAB_00089fb6;
    }
  }
  param_3 = 0x10;
  uVar8 = (uint)pbVar5[1];
  uVar7 = 0xf;
  pbVar5 = pbVar5 + 2;
  uVar6 = 0xfffffff;
LAB_00089fb6:
  iVar3 = 0;
  uVar1 = 0;
  do {
    uVar9 = uVar8 - 0x30;
    if (9 < uVar9) {
      if (uVar8 - 0x41 < 0x1a) {
        uVar9 = uVar8 - 0x37;
      }
      else {
        if (0x19 < uVar8 - 0x61) break;
        uVar9 = uVar8 - 0x57;
      }
    }
    if ((int)param_3 <= (int)uVar9) break;
    if ((iVar3 < 0) || (uVar6 < uVar1)) {
      iVar3 = -1;
    }
    else if ((uVar1 == uVar6) && ((int)uVar7 < (int)uVar9)) {
      iVar3 = -1;
    }
    else {
      uVar1 = param_3 * uVar1 + uVar9;
      iVar3 = 1;
    }
    uVar8 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  } while( true );
  if (iVar3 < 0) {
    *(undefined4 *)*DAT_0008a0b4 = 0x22;
    uVar1 = 0xffffffff;
    if (param_2 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    if (bVar2 != 0) {
      uVar1 = -uVar1;
    }
    if (param_2 == (undefined4 *)0x0) {
      return uVar1;
    }
    if (iVar3 == 0) goto LAB_0008a010;
  }
  param_1 = pbVar5 + -1;
LAB_0008a010:
  *param_2 = param_1;
  return uVar1;
}

