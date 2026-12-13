// 功能：功能未能确认；函数体调用了 FUN_1003818a、FUN_1003813c。
// rea decompile_all
// name: FUN_1006d954
// address: 0x1006d954
// body: available
// range: 0x1006cf60-0x1006d0b5 inclusive
// range: 0x1006d954-0x1006d9b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1006d954(int param_1,uint *param_2,uint param_3)

{
  undefined1 uVar2;
  undefined1 uVar1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint auStack_194 [95];
  
  uVar13 = param_3 & 0xffff;
  FUN_1003818a(param_1 + uVar13,0xc0 - uVar13);
  *(undefined1 *)(param_1 + uVar13) = 0x80;
  uVar1 = (undefined1)((param_3 & 0x1fff) >> 5);
  uVar2 = (undefined1)((param_3 & 0x1f) << 3);
  if (uVar13 < 0x78) {
    if (uVar13 < 0x38) {
      *(undefined1 *)(param_1 + 0x3f) = uVar2;
      uVar13 = 1;
    }
    else {
      *(undefined1 *)(param_1 + 0x7e) = uVar1;
      *(undefined1 *)(param_1 + 0x7f) = uVar2;
      uVar13 = 2;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0xbe) = uVar1;
    *(undefined1 *)(param_1 + 0xbf) = uVar2;
    uVar13 = 3;
  }
  FUN_1003813c(param_2,DAT_1006d9b4,0x20);
  for (uVar4 = 0; uVar4 < uVar13; uVar4 = uVar4 + 1 & 0xff) {
    uVar5 = 0;
    uVar7 = 0;
    do {
      puVar9 = (ushort *)(param_1 + uVar4 * 0x40 + uVar7);
      auStack_194[uVar5 + 0x10] =
           ((*puVar9 & 0xff) << 8 | (uint)(*puVar9 >> 8)) << 0x10 | (uint)(byte)puVar9[1] << 8 |
           (uint)*(byte *)((int)puVar9 + 3);
      uVar5 = uVar5 + 1 & 0xff;
      uVar7 = uVar7 + 4 & 0xff;
    } while (uVar5 < 0x10);
    uVar5 = 0x10;
    do {
      uVar7 = auStack_194[uVar5 + 0xe];
      uVar10 = auStack_194[uVar5 + 1];
      auStack_194[uVar5 + 0x10] =
           auStack_194[uVar5] + auStack_194[uVar5 + 9] +
           ((uVar10 >> 7 | uVar10 << 0x19) ^ (uVar10 >> 0x12 | uVar10 << 0xe) ^ uVar10 >> 3) +
           ((uVar7 >> 0x11 | uVar7 << 0xf) ^ (uVar7 >> 0x13 | uVar7 << 0xd) ^ uVar7 >> 10);
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 0x40);
    uVar6 = 0;
    uVar5 = param_2[4];
    uVar7 = *param_2;
    uVar10 = param_2[1];
    uVar3 = param_2[6];
    uVar11 = param_2[2];
    uVar8 = param_2[5];
    uVar16 = param_2[7];
    uVar17 = param_2[3];
    do {
      uVar15 = uVar8;
      uVar14 = uVar11;
      uVar12 = uVar3;
      uVar11 = uVar10;
      uVar10 = uVar7;
      uVar8 = uVar5;
      iVar18 = ((uVar8 >> 6 | uVar8 << 0x1a) ^ (uVar8 >> 0xb | uVar8 << 0x15) ^
               (uVar8 >> 0x19 | uVar8 << 7)) + (uVar8 & uVar15 ^ uVar12 & ~uVar8) +
               *(int *)(DAT_1006d0b8 + uVar6 * 4) + uVar16 + auStack_194[uVar6 + 0x10];
      uVar5 = uVar17 + iVar18;
      uVar6 = uVar6 + 1 & 0xff;
      uVar7 = iVar18 + ((uVar11 ^ uVar14) & uVar10 ^ uVar11 & uVar14) +
                       ((uVar10 >> 2 | uVar10 << 0x1e) ^ (uVar10 >> 0xd | uVar10 << 0x13) ^
                       (uVar10 >> 0x16 | uVar10 << 10));
      uVar3 = uVar15;
      uVar16 = uVar12;
      uVar17 = uVar14;
    } while (uVar6 < 0x40);
    *param_2 = *param_2 + uVar7;
    param_2[1] = param_2[1] + uVar10;
    param_2[2] = param_2[2] + uVar11;
    param_2[3] = param_2[3] + uVar14;
    param_2[4] = param_2[4] + uVar5;
    param_2[5] = param_2[5] + uVar8;
    param_2[6] = param_2[6] + uVar15;
    param_2[7] = param_2[7] + uVar12;
  }
  return;
}

