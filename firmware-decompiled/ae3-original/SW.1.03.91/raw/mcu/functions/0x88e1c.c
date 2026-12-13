// 功能：功能未能确认；函数体调用了 FUN_00018ee0。
// rea decompile_all
// name: FUN_00088e1c
// address: 0x88e1c
// body: available
// range: 0x88e1c-0x88fad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00088e1c(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint extraout_r2;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  
  uVar8 = *param_1;
  uVar9 = param_1[1];
  iVar2 = FUN_00018ee0(uVar8,uVar9,DAT_00088fb0,0,param_4);
  FUN_00018ee0(uVar8,uVar9,DAT_00088fb0,0);
  uVar4 = DAT_00088fb8;
  if ((int)extraout_r2 < 0) {
    uVar7 = extraout_r2 + 0x15180;
    iVar2 = iVar2 + 0xafa6b;
  }
  else {
    iVar2 = iVar2 + 0xafa6c;
    uVar7 = extraout_r2;
  }
  uVar3 = (uint)((ulonglong)DAT_00088fb4 * (ulonglong)uVar7 >> 0x2b);
  uVar7 = uVar7 + uVar3 * -0xe10;
  param_2[2] = uVar3;
  iVar6 = DAT_00088fbc;
  uVar4 = (uint)((ulonglong)uVar4 * (ulonglong)uVar7 >> 0x25);
  param_2[1] = uVar4;
  iVar5 = iVar2 + 3;
  *param_2 = uVar7 + uVar4 * -0x3c;
  iVar5 = iVar5 + (((int)((ulonglong)((longlong)iVar6 * (longlong)iVar5) >> 0x20) + iVar5 >> 2) -
                  (iVar5 >> 0x1f)) * -7;
  if (iVar5 < 0) {
    iVar5 = iVar5 + 7;
  }
  param_2[6] = iVar5;
  if (iVar2 < 0) {
    iVar6 = (int)((longlong)DAT_00088fc0 * (longlong)(iVar2 + -0x23ab0) >> 0x2f) -
            (iVar2 + -0x23ab0 >> 0x1f);
  }
  else {
    iVar6 = (int)((longlong)DAT_00088fc0 * (longlong)iVar2 >> 0x2f) - (iVar2 >> 0x1f);
  }
  uVar4 = DAT_00088fc4 * iVar6 + iVar2;
  uVar7 = ((uVar4 + (uint)((ulonglong)DAT_00088fc8 * (ulonglong)(uVar4 >> 2) >> 0x2b)) -
          (uint)((ulonglong)DAT_00088fcc * (ulonglong)(uVar4 >> 2) >> 0x27)) -
          (uint)((ulonglong)DAT_00088fd0 * (ulonglong)(uVar4 >> 4) >> 0x24);
  iVar2 = (int)((ulonglong)DAT_00088fd4 * (ulonglong)uVar7 >> 0x20);
  uVar3 = iVar2 + (uVar7 - iVar2 >> 1) >> 8;
  uVar4 = ((uint)((ulonglong)DAT_00088fd8 * (ulonglong)uVar3 >> 0x25) -
          (uint)((ulonglong)DAT_00088fcc * (ulonglong)(uVar7 >> 2) >> 0x27)) + uVar4 +
          uVar3 * -0x16d;
  uVar7 = uVar4 * 5 + 2;
  uVar10 = (uint)((ulonglong)DAT_00088fdc * (ulonglong)uVar7 >> 0x27);
  uVar1 = (ulonglong)DAT_00088fe0;
  if (uVar7 < 0x5fa) {
    iVar2 = 2;
  }
  else {
    iVar2 = -10;
  }
  iVar6 = iVar6 * 400 + uVar3;
  uVar7 = iVar2 + uVar10;
  if (uVar7 < 2) {
    iVar6 = iVar6 + 1;
  }
  if (uVar4 < 0x132) {
    if (((uVar3 & 3) == 0) &&
       (DAT_00088fec < (uVar3 * DAT_00088fe4 >> 2 | uVar3 * DAT_00088fe4 * 0x40000000))) {
      iVar2 = 1;
    }
    else if (DAT_00088fe8 < (DAT_00088fe4 * uVar3 >> 4 | DAT_00088fe4 * uVar3 * 0x10000000)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    iVar2 = uVar4 + 0x3b + iVar2;
  }
  else {
    iVar2 = uVar4 - 0x132;
  }
  param_2[7] = iVar2;
  param_2[3] = (uVar4 + 1) - (uint)(uVar1 * (uVar10 * 0x99 + 2) >> 0x22);
  param_2[4] = uVar7;
  param_2[5] = iVar6 + -0x76c;
  param_2[8] = 0;
  return param_2;
}

