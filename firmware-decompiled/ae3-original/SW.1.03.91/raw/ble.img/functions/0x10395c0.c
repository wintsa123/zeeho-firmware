// 功能：功能未能确认；可见将 0 写入 iVar19 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_010395c0
// address: 0x10395c0
// body: available
// range: 0x10395c0-0x1039827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010395c0(int param_1)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  ushort *puVar14;
  undefined1 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  short *psVar15;
  ushort *puVar16;
  int *piVar17;
  ushort uVar18;
  int iVar19;
  int local_38;
  ushort local_2c;
  ushort local_20;
  
  iVar19 = *(int *)(DAT_01039828 + param_1 * 4);
  if (*(int *)(iVar19 + 0x30) == 0) {
    iVar10 = *(int *)(iVar19 + 0x28);
    *(int *)(iVar19 + 0x30) = iVar10;
    if (iVar10 != 0) {
      *(ushort *)(iVar19 + 0x80) = *(ushort *)(iVar10 + 6) & 0x3ff;
    }
  }
  puVar16 = (ushort *)(iVar19 + 0x80);
  uVar11 = (uint)*(ushort *)(iVar19 + 0x82);
  piVar17 = *(int **)(iVar19 + 0x30);
  if ((((int)(uVar11 << 0x1b) < 0) && (piVar17 != (int *)0x0)) &&
     ((*puVar16 != 0 || (*piVar17 != 0)))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  local_38 = *(int *)(iVar19 + 0x24);
  if (local_38 != 0 || bVar4) {
    if (((int)(uVar11 << 0x12) < 0) || (-1 < (int)(uVar11 << 0x1b))) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    bVar7 = *(byte *)(iVar19 + 0x90);
    if (bVar7 == 2) {
      FUN_010386d8(*(byte *)(iVar19 + 0x8f) + 1,2);
      if ((!bVar3) &&
         (psVar15 = (short *)(((uint)*_LAB_01039830 * 0x1c + _LAB_01039834 & 0xfffffffc) +
                              (extraout_r1_00 + (uint)*(byte *)(iVar19 + 0x8c) * 7 & 0xff) * 0x10 +
                             _LAB_0103982c), -1 < *psVar15)) {
        psVar15[1] = psVar15[1] & 0xffefU | 0x10;
      }
    }
    else if (bVar7 < 2) {
      do {
        uVar8 = 0;
        if (local_38 == 0) {
          if (!bVar4) {
            return;
          }
          if ((*puVar16 == 0) && (piVar12 = (int *)*piVar17, piVar12 != (int *)0x0)) {
            *(int **)(iVar19 + 0x30) = piVar12;
            *puVar16 = *(ushort *)((int)piVar12 + 6) & 0x3ff;
            piVar17 = piVar12;
          }
          uVar2 = *(ushort *)((int)piVar17 + 6);
          uVar18 = *puVar16;
          local_20 = ((short)piVar17[1] + (uVar2 & 0x3ff)) - uVar18;
          local_2c = 1;
          if ((uVar2 & 0x3fff) >> 0xc != 1) {
            local_2c = 2;
          }
          if (*(byte *)(iVar19 + 0x8a) <= uVar18) {
            uVar18 = (ushort)*(byte *)(iVar19 + 0x8a);
          }
          *(ushort *)((int)piVar17 + 6) = (uVar2 & 0xcfff) + 0x1000;
          *puVar16 = *puVar16 - uVar18;
        }
        else {
          uVar18 = (ushort)*(byte *)(local_38 + 6);
          local_20 = *(ushort *)(local_38 + 4);
          local_2c = 3;
          uVar8 = (ushort)(*(char *)((uint)local_20 + _LAB_0103982c) == '\x1b');
          *(undefined4 *)(iVar19 + 0x24) = 0;
          local_38 = 0;
        }
        iVar10 = (uint)*(byte *)(iVar19 + 0x8c) * 7;
        bVar1 = *(byte *)(iVar19 + 0x8f);
        FUN_010386d8(bVar1 + 1,2);
        pbVar6 = _LAB_01039830;
        iVar5 = _LAB_0103982c;
        uVar2 = *(ushort *)(iVar19 + 0x82);
        if ((((int)((uint)uVar2 << 0x1b) < 0) && (piVar17 != (int *)0x0)) &&
           ((*puVar16 != 0 || (*piVar17 != 0)))) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if ((int)((uint)uVar2 << 0x19) < 0) {
          uVar18 = uVar18 + 4;
        }
        if ((bVar3) || ((!bVar4 && ((uVar2 & 1) == 0)))) {
          sVar9 = 0;
        }
        else {
          sVar9 = 1;
        }
        iVar13 = (iVar10 + (uint)bVar1 & 0xff) * 0x10;
        *(ushort *)
         (((uint)*_LAB_01039830 * 0x1c + _LAB_01039834 & 0xfffffffc) + iVar13 + _LAB_0103982c + 2) =
             uVar18 << 8 | uVar8 << 5 | sVar9 << 4 | local_2c;
        *(ushort *)(((uint)*pbVar6 * 0x1c + _LAB_01039834 & 0xfffffffc) + iVar13 + iVar5 + 4) =
             local_20;
        if ((!bVar3) &&
           (psVar15 = (short *)(((uint)*_LAB_01039830 * 0x1c + _LAB_01039834 & 0xfffffffc) +
                                (extraout_r1_01 + iVar10 & 0xffU) * 0x10 + iVar5), -1 < *psVar15)) {
          psVar15[1] = psVar15[1] & 0xffefU | 0x10;
        }
        if (uVar8 != 0) {
          *(ushort *)
           (((uint)*_LAB_01039830 * 0x1c + _LAB_01039834 & 0xfffffffc) + iVar13 + iVar5 + 0xe) =
               (ushort)*(byte *)(iVar19 + 0x96) << 6 | (ushort)*(byte *)(iVar19 + 0x95);
        }
        puVar14 = (ushort *)
                  (((uint)*_LAB_01039830 * 0x1c + _LAB_01039834 & 0xfffffffc) + iVar13 + iVar5);
        *puVar14 = *puVar14 & 0x7fff;
        FUN_010386d8(*(byte *)(iVar19 + 0x8f) + 1,2);
        *(undefined1 *)(iVar19 + 0x8f) = extraout_r1;
        *(char *)(iVar19 + 0x90) = *(char *)(iVar19 + 0x90) + '\x01';
        bVar7 = bVar7 + 1;
      } while (bVar7 < 2);
      return;
    }
  }
  return;
}

