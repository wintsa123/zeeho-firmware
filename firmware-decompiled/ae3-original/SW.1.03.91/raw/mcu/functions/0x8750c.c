// 功能：功能未能确认；可见对 CARRY4、SBORROW4 的调用。
// rea decompile_all
// name: FUN_0008750c
// address: 0x8750c
// body: available
// range: 0x8750c-0x87695 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0008750c(uint param_1)

{
  longlong lVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  
  puVar2 = (uint *)FUN_00088e14();
  uVar8 = DAT_00087698;
  if ((int)param_1 < 0x7b2) {
    return 0;
  }
  puVar2[1] = param_1;
  iVar3 = (int)((ulonglong)((longlong)(int)uVar8 * (longlong)(int)param_1) >> 0x20);
  iVar10 = param_1 + ((iVar3 >> 7) - ((int)param_1 >> 0x1f)) * -400;
  iVar7 = (uint)(iVar10 == 0) * 0x30;
  iVar3 = param_1 + ((iVar3 >> 5) - ((int)param_1 >> 0x1f)) * -100;
  iVar13 = (param_1 - 0x7b2) * 0x16d + ((int)(param_1 - 0x7b1) >> 2) +
           (((int)(param_1 - 0x76d) >> 0x1f) -
           (int)((longlong)(int)uVar8 * (longlong)(int)(param_1 - 0x76d) >> 0x25)) +
           (uint)((ulonglong)uVar8 * (ulonglong)(param_1 - 0x641) >> 0x27);
  puVar4 = puVar2;
  do {
    if ((char)puVar4[2] == 'J') {
      uVar8 = puVar4[5];
      iVar5 = uVar8 + iVar13;
      if (((param_1 & 3) == 0) && (iVar3 != 0)) {
        if (0x3b < (int)uVar8) {
          iVar5 = iVar5 + 1;
        }
      }
      else if ((iVar10 == 0) && (0x3b < (int)uVar8)) {
        iVar5 = iVar5 + 1;
      }
      iVar5 = iVar5 + -1;
    }
    else if ((char)puVar4[2] == 'D') {
      iVar5 = iVar13 + puVar4[5];
    }
    else {
      iVar5 = iVar7;
      if (((param_1 & 3) == 0) && (iVar3 != 0)) {
        iVar5 = 0x30;
      }
      piVar12 = (int *)(iVar5 + DAT_000876a0);
      uVar8 = puVar4[3];
      iVar9 = iVar13;
      if (1 < (int)uVar8) {
        piVar6 = piVar12 + -1;
        do {
          piVar6 = piVar6 + 1;
          iVar9 = iVar9 + *piVar6;
        } while (piVar12 + (uVar8 - 2) != piVar6);
        piVar12 = piVar12 + (uVar8 - 1);
      }
      iVar5 = iVar9 + 4;
      iVar5 = puVar4[5] -
              (iVar5 + (((int)((ulonglong)((longlong)DAT_000876a4 * (longlong)iVar5) >> 0x20) +
                         iVar5 >> 2) - (iVar5 >> 0x1f)) * -7);
      if (iVar5 < 0) {
        iVar5 = iVar5 + 7;
      }
      for (iVar5 = (puVar4[4] - 1) * 7 + iVar5; *piVar12 <= iVar5; iVar5 = iVar5 + -7) {
      }
      iVar5 = iVar5 + iVar9;
    }
    uVar11 = puVar4[10];
    lVar1 = (longlong)iVar5 * (longlong)DAT_0008769c + (longlong)(int)puVar4[6];
    uVar8 = (uint)lVar1;
    puVar4[8] = uVar8 + uVar11;
    puVar4[9] = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar8,uVar11)
    ;
    puVar4 = puVar4 + 10;
  } while (puVar2 + 0x14 != puVar4);
  uVar11 = puVar2[0x13];
  uVar8 = puVar2[9];
  *puVar2 = (uint)((int)((uVar8 - uVar11) - (uint)(puVar2[8] < puVar2[0x12])) < 0 !=
                  (SBORROW4(uVar8,uVar11) !=
                  SBORROW4(uVar8 - uVar11,(uint)(puVar2[8] < puVar2[0x12]))));
  return 1;
}

