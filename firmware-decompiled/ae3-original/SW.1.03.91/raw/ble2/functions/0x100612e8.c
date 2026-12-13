// 功能：功能未能确认；可见将 0 写入 iVar12 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_100612e8
// address: 0x100612e8
// body: available
// range: 0x100612e8-0x100614f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10061368 to 0x1003cfbc FUN_1003cfbc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100612e8(int param_1)

{
  undefined1 uVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  ushort *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  short sVar17;
  undefined4 uVar18;
  
  iVar12 = *(int *)(DAT_100614f4 + param_1 * 4);
  if (*(int *)(iVar12 + 0x34) == 0) {
    iVar6 = *(int *)(iVar12 + 0x2c);
    *(int *)(iVar12 + 0x34) = iVar6;
    if (iVar6 != 0) {
      *(ushort *)(iVar12 + 0x84) = *(ushort *)(iVar6 + 6) & 0x3ff;
    }
  }
  piVar14 = *(int **)(iVar12 + 0x34);
  if ((((int)((uint)*(byte *)(iVar12 + 0x86) << 0x1b) < 0) && (piVar14 != (int *)0x0)) &&
     ((*(short *)(iVar12 + 0x84) != 0 || (*piVar14 != 0)))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  iVar6 = *(int *)(iVar12 + 0x28);
  if (iVar6 != 0 || bVar2) {
    bVar3 = *(byte *)(iVar12 + 0x96);
    if (bVar3 == 2) {
      uVar13 = (*(byte *)(DAT_100614f8 + 2) + 2) * (uint)*(byte *)(iVar12 + 0x92) +
               (*(byte *)(iVar12 + 0x95) + 1) % 2 & 0xff;
      iVar12 = FUN_1003cdf4(uVar13);
      if (iVar12 == 0) {
        FUN_1003cfbc(uVar13,1);
        return;
      }
    }
    else {
      for (; bVar3 < 2; bVar3 = bVar3 + 1) {
        if (iVar6 == 0) {
          if (!bVar2) {
            return;
          }
          if ((*(short *)(iVar12 + 0x84) == 0) && (piVar7 = (int *)*piVar14, piVar7 != (int *)0x0))
          {
            *(int **)(iVar12 + 0x34) = piVar7;
            *(ushort *)(iVar12 + 0x84) = *(ushort *)((int)piVar7 + 6) & 0x3ff;
            piVar14 = piVar7;
          }
          sVar17 = ((*(ushort *)((int)piVar14 + 6) & 0x3ff) + (short)piVar14[1]) -
                   *(short *)(iVar12 + 0x84);
          uVar18 = 1;
          if ((*(ushort *)((int)piVar14 + 6) & 0x3fff) >> 0xc != 1) {
            uVar18 = 2;
          }
          uVar5 = FUN_1003b362(*(short *)(iVar12 + 0x84),*(undefined1 *)(iVar12 + 0x90));
          *(ushort *)((int)piVar14 + 6) = *(ushort *)((int)piVar14 + 6) & 0xcfff | 0x1000;
          *(short *)(iVar12 + 0x84) = *(short *)(iVar12 + 0x84) - uVar5;
        }
        else {
          uVar5 = (ushort)*(byte *)(iVar6 + 6);
          sVar17 = *(short *)(iVar6 + 4);
          uVar18 = 3;
          iVar6 = 0;
          *(undefined4 *)(iVar12 + 0x28) = 0;
        }
        cVar4 = (char)uVar5;
        iVar15 = *(byte *)(DAT_100614f8 + 2) + 2;
        uVar16 = iVar15 * (uint)*(byte *)(iVar12 + 0x92) + (uint)*(byte *)(iVar12 + 0x95) & 0xff;
        uVar13 = iVar15 * (uint)*(byte *)(iVar12 + 0x92) + (*(byte *)(iVar12 + 0x95) + 1) % 2 & 0xff
        ;
        uVar10 = (uint)*(ushort *)(iVar12 + 0x86);
        if ((((int)(uVar10 << 0x1b) < 0) && (piVar14 != (int *)0x0)) &&
           ((*(short *)(iVar12 + 0x84) != 0 || (*piVar14 != 0)))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if ((int)(uVar10 << 0x19) < 0) {
          cVar4 = cVar4 + '\x04';
        }
        if (((int)(uVar10 << 0x12) < 0) ||
           ((!bVar2 &&
            ((*(char *)(DAT_100614fc + 0x10e) == '\0' || ((*(ushort *)(iVar12 + 0x86) & 1) == 0)))))
           ) {
          uVar11 = 0;
        }
        else {
          uVar11 = 1;
        }
        FUN_1003cf64(uVar16,cVar4,0,0,uVar11,0,0,uVar18);
        iVar15 = DAT_10061504;
        puVar9 = DAT_10061500;
        *(short *)((uint)*DAT_10061500 + uVar16 * 0x10 + DAT_10061504 + 4) = sVar17;
        if ((-1 < (int)((uint)*(ushort *)(iVar12 + 0x86) << 0x12)) &&
           (iVar8 = FUN_1003cdf4(uVar13), iVar8 == 0)) {
          FUN_1003cfbc(uVar13,1);
        }
        puVar9 = (ushort *)((uint)*puVar9 + uVar16 * 0x10 + iVar15);
        *puVar9 = *puVar9 & 0x7fff;
        uVar13 = *(byte *)(iVar12 + 0x95) + 1;
        *(char *)(iVar12 + 0x95) = (char)uVar13 + (char)(uVar13 / 2) * -2;
        if (*(char *)(iVar12 + 0x96) == '\0') {
          uVar1 = *(undefined1 *)(iVar12 + 0x92);
          uVar18 = FUN_1003c338(uVar1);
          uVar13 = (uint)*(byte *)(DAT_10061508 + 10);
          FUN_1003c3b4(uVar1,uVar13 & 1,(uVar13 & 3) >> 1,(uVar13 & 7) >> 2,uVar18);
        }
        *(char *)(iVar12 + 0x96) = *(char *)(iVar12 + 0x96) + '\x01';
      }
    }
  }
  return;
}

