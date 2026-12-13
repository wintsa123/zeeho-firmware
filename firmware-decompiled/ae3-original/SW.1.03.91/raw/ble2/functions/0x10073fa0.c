// 功能：功能未能确认；函数体调用了 thunk_EXT_FUN_1ffff758、FUN_1003b38a。
// rea decompile_all
// name: FUN_10073fa0
// address: 0x10073fa0
// body: available
// range: 0x10073fa0-0x100740c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10073fa0(ushort *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  uVar1 = param_1[4];
  uVar8 = (uint)param_1[2] - (uint)param_1[5];
  uVar5 = (uint)*param_1;
  uVar14 = 0;
  uVar8 = uVar8 - uVar5 * (uVar8 / uVar5);
  iVar13 = (uint)param_1[1] + (uint)param_1[5] * 2;
  local_30 = param_2;
  uStack_2c = param_3;
  uStack_28 = param_4;
  thunk_EXT_FUN_1ffff758(&local_30);
  pbVar2 = DAT_100740c4;
  pbVar10 = DAT_100740c4 + 4;
  if (((uint)*DAT_100740c4 & ~(((uint)local_30 & 0xfffffff) >> 0x1b)) != 0) {
    for (puVar3 = *(undefined4 **)pbVar10; puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)*puVar3) {
      uVar6 = (uint)*(ushort *)(puVar3 + 2);
      uVar4 = (uVar6 - (0x10000000 - uVar6 * (int)(0x10000000 / (ulonglong)uVar6))) +
              (uint)*(ushort *)((int)puVar3 + 10);
      *(ushort *)((int)puVar3 + 10) =
           (short)uVar4 - *(ushort *)(puVar3 + 2) * (short)(uVar4 / uVar6);
    }
  }
  *pbVar2 = (byte)(((uint)local_30 & 0xfffffff) >> 0x1b);
  puVar3 = *(undefined4 **)pbVar10;
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_100740bc:
      return CONCAT44(local_30,uVar14);
    }
    if (*(ushort *)((int)puVar3 + 0x12) != uVar1) {
      iVar11 = (uint)*(ushort *)(puVar3 + 3) + (uint)*(ushort *)(puVar3 + 5) * 2;
      uVar4 = FUN_1003b38a(uVar5,*(undefined2 *)(puVar3 + 2));
      uVar6 = uVar5;
      if (uVar5 <= *(ushort *)(puVar3 + 2)) {
        uVar6 = (uint)*(ushort *)(puVar3 + 2);
      }
      if (uVar4 < (uint)(iVar11 + iVar13)) {
LAB_100740b2:
        uVar14 = 3;
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = puVar3;
        }
        goto LAB_100740bc;
      }
      if ((uVar6 == uVar4 * (uVar6 / uVar4)) || (uVar6 * 2 == uVar4 * ((uVar6 * 2) / uVar4))) {
        uVar6 = (uint)*(ushort *)((int)puVar3 + 10) - (uint)*(ushort *)(puVar3 + 5);
        uVar6 = uVar6 - uVar4 * (uVar6 / uVar4);
        uVar12 = uVar8 - uVar4 * (uVar8 / uVar4);
        uVar7 = (uVar6 + iVar11) - 1;
        uVar9 = (uVar12 + iVar13) - 1;
        if (((uVar6 <= uVar12) && (uVar12 <= uVar7)) ||
           ((((uVar6 <= uVar9 && (uVar9 <= uVar7)) || ((uVar12 <= uVar6 && (uVar7 <= uVar9)))) ||
            (((uVar4 <= uVar7 && (uVar12 <= uVar7 - uVar4 * (uVar7 / uVar4))) ||
             ((uVar4 <= uVar9 && (uVar6 <= uVar9 - uVar4 * (uVar9 / uVar4)))))))))
        goto LAB_100740b2;
      }
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}

