// 功能：功能未能确认；可见对 VectorUnsignedToFloat、VectorSignedFixedToFloat 的调用。
// rea decompile_all
// name: FUN_0001e970
// address: 0x1e970
// body: available
// range: 0x1e970-0x1eb39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001e970(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,ushort param_5,
                 char param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  undefined8 uVar17;
  
  if (param_6 == '\0') {
    iVar5 = 0x7e;
    uVar8 = 0x5e;
  }
  else {
    iVar5 = 0x2e;
    uVar8 = 0x26;
  }
  fVar12 = (float)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = (float)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  if ((int)(fVar14 / fVar12) < 8) {
    fVar12 = (float)VectorSignedFixedToFloat(param_4,0x20,2);
    if (7 < uVar8) {
      uVar8 = 8;
    }
    uVar2 = 8;
    iVar9 = 1;
  }
  else {
    iVar9 = 1;
    iVar3 = 1;
    uVar7 = 8;
    uVar15 = (int)(fVar14 / fVar12);
    fVar11 = fVar12;
    fVar16 = fVar14;
    do {
      uVar2 = uVar15;
      uVar15 = in_fpscr;
      if ((int)uVar2 <= iVar5) {
        fVar13 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = ABS(fVar16 / fVar13 - fVar12);
        in_fpscr = in_fpscr & 0xfffffff;
        uVar1 = in_fpscr | (uint)(fVar16 == fVar11) << 0x1e;
        uVar15 = uVar1 | (uint)(fVar11 <= fVar16) << 0x1d;
        if (!(bool)((byte)(uVar15 >> 0x1d) & 1) || SUB41(uVar1 >> 0x1e,0)) {
          uVar7 = uVar2;
          iVar9 = iVar3;
          fVar11 = fVar16;
          if ((int)uVar2 < 0x15) {
            if (fVar16 < DAT_0001eb48) break;
            uVar15 = in_fpscr;
          }
          else {
          }
        }
      }
      in_fpscr = uVar15;
      uVar2 = uVar7;
      iVar3 = iVar3 + 1;
      if (iVar3 == 0x400) break;
      fVar16 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar16 = fVar14 / fVar16;
      uVar15 = (uint)((1.0 / fVar12) * fVar16);
      uVar7 = uVar2;
    } while (7 < (int)uVar15);
    fVar12 = (float)VectorSignedFixedToFloat(param_4,0x20,2);
    if ((int)uVar2 <= (int)uVar8) {
      uVar8 = uVar2;
    }
    if ((int)uVar8 < 3) {
      uVar7 = 3;
      goto LAB_0001eaa6;
    }
  }
  iVar5 = uVar8 * 10000;
  iVar6 = (iVar5 + 10000) / (int)uVar2;
  iVar3 = iVar6 - param_4;
  if (iVar3 < 0) {
    iVar3 = -iVar3;
  }
  if (iVar6 < param_4) {
    uVar7 = 3;
  }
  else {
    uVar7 = 3;
    do {
      fVar14 = (float)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar14 < fVar12) {
        fVar12 = fVar14;
        uVar7 = uVar8;
      }
      uVar8 = uVar8 - 1;
      if ((int)uVar8 < 3) break;
      iVar6 = iVar5 / (int)uVar2;
      iVar3 = iVar6 - param_4;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar5 = iVar5 + -10000;
    } while (param_4 <= iVar6);
  }
LAB_0001eaa6:
  iVar5 = (uVar2 - uVar7) + -1;
  if (iVar5 < 1) {
    iVar3 = 1;
  }
  else {
    iVar10 = 10000;
    iVar3 = 1;
    iVar6 = 1;
    fVar12 = DAT_0001eb4c;
    do {
      iVar4 = iVar10 / (int)uVar2 - (uint)param_5;
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      fVar14 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar14 < fVar12) {
        fVar12 = fVar14;
        iVar3 = iVar6;
      }
      iVar6 = iVar6 + 1;
      iVar10 = iVar10 + 10000;
    } while (uVar2 - uVar7 != iVar6);
  }
  *param_1 = iVar9;
  uVar17 = FUN_000187cc(uVar7);
  FUN_000188a0((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),DAT_0001eb40,DAT_0001eb44);
  iVar9 = FUN_00018e00();
  param_1[2] = iVar9;
  param_1[3] = uVar7 - iVar9;
  param_1[4] = iVar5;
  param_1[1] = iVar3;
  return;
}

