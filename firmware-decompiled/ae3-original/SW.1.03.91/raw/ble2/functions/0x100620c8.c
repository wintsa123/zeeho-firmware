// 功能：功能未能确认；可见将 1 写入 iVar13 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_100620c8
// address: 0x100620c8
// body: available
// range: 0x100620c8-0x1006236d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100620c8(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  short sVar2;
  ushort *puVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  uint local_2c;
  uint local_28;
  
  iVar14 = *DAT_10062370;
  if ((iVar14 != 0) &&
     (iVar13 = *(int *)(iVar14 + param_1 * 4), local_2c = param_3, local_28 = param_4, iVar13 != 0))
  {
    while (iVar11 = FUN_10064b8c(*(undefined1 *)(iVar13 + 0x5a)), iVar9 = DAT_1006237c,
          iVar10 = DAT_10062374, iVar11 != 0) {
      uVar7 = (uint)*(byte *)(DAT_10062374 + 0xe1);
      iVar11 = (uint)*DAT_10062378 + uVar7 * 0x24 + DAT_1006237c;
      bVar16 = (*(ushort *)(iVar11 + 2) & 0x3d) == 0;
      do {
        if (!bVar16) goto LAB_1006233e;
        bVar16 = *(char *)(iVar14 + 0x50) == '\0';
      } while (!bVar16);
      uVar1 = *(ushort *)(iVar11 + 4);
      sVar2 = *(short *)(iVar11 + 0x14);
      uVar12 = uVar1 & 0xf;
      *(undefined1 *)(iVar13 + 0x58) = 1;
      if (((uVar1 & 0xf) == 0) || (uVar12 == 1)) {
        uVar1 = *(ushort *)(iVar11 + 4);
        local_2c = FUN_1003c9a4(uVar7);
        uVar15 = FUN_1003c9e4(uVar7);
        iVar9 = FUN_1003ca00(uVar7);
        local_28 = uVar15 | iVar9 << 0x10;
        iVar10 = FUN_1003ca7c(*(undefined1 *)(iVar10 + 0xe1));
        iVar9 = FUN_1003aa68(uVar1 >> 8,local_2c);
        uVar1 = *(ushort *)(DAT_10062380 + local_2c * 2);
        iVar11 = FUN_1003aa68(0x22,local_2c);
        *(uint *)(iVar14 + 0x54) =
             local_28 + ((((iVar9 - (uint)uVar1) + iVar11) * 2 - iVar10) + 0x60c) / 0x271 &
             0xfffffff;
        uVar5 = FUN_1003cba0(uVar7);
        puVar3 = DAT_10062378;
        *(undefined2 *)(iVar14 + 0x4c) = uVar5;
        *(bool *)(iVar14 + 0x58) =
             (int)((uint)*(ushort *)(DAT_1006237c + (uint)*puVar3 + uVar7 * 0x24 + 4) << 0x1a) < 0;
        *(char *)(iVar14 + 0x4e) = (char)local_2c;
        FUN_1003dfb4(iVar13 + 0x36,sVar2,6);
        uVar4 = FUN_1003cb44(uVar7);
        *(undefined1 *)(iVar14 + 0x33) = uVar4;
        *(undefined1 *)(iVar14 + 0x50) = 1;
      }
      else {
        uVar15 = (uint)*(ushort *)(iVar11 + 0x12);
        sVar6 = 0;
        if (uVar12 == 7) {
          if (((*(ushort *)(iVar11 + 0x12) & 0xff) >> 6 & 1) != 0) {
            *(undefined1 *)(iVar13 + 0x41) = 0;
            if ((int)(uVar15 << 0x17) < 0) {
              FUN_1003dfb4(iVar13 + 0x36,sVar2,6);
              sVar6 = 6;
            }
            if ((int)(uVar15 << 0x16) < 0) {
              sVar6 = sVar6 + 6;
            }
            if ((int)(uVar15 << 0x15) < 0) {
              sVar6 = sVar6 + 1;
            }
            if ((int)(uVar15 << 0x14) < 0) {
              uVar5 = *(undefined2 *)((uint)(ushort)(sVar2 + sVar6) + iVar9);
              if ((int)(uVar15 << 0x13) < 0) {
                *(undefined2 *)(iVar13 + 0x3c) = uVar5;
                FUN_1003dfb4(&local_2c,sVar2 + sVar6 + 2,3);
                if ((int)((uint)*(ushort *)((uint)*DAT_10062378 + uVar7 * 0x24 + iVar9 + 2) << 0x13)
                    < 0) {
                  *(undefined1 *)(iVar13 + 0x41) = 2;
                }
                else {
                  uVar8 = (local_2c & 0xffffff) >> 0x15;
                  if (((uVar8 == 0) || (uVar8 == 1)) || (uVar8 == 2)) {
                    bVar16 = true;
                  }
                  else {
                    bVar16 = false;
                  }
                  if ((bVar16) && (iVar10 = FUN_1005f6ec(iVar13 + 0x44,uVar7), iVar10 != 0)) {
                    *(undefined1 *)(iVar13 + 0x41) = 1;
                  }
                }
                sVar6 = sVar6 + 5;
              }
              else {
                *(undefined2 *)(iVar13 + 0x3e) = uVar5;
                sVar6 = sVar6 + 2;
              }
            }
            if ((int)(uVar15 << 0x12) < 0) {
              sVar6 = sVar6 + 0x12;
            }
            if ((int)(uVar15 << 0x11) < 0) {
              *(undefined1 *)(iVar13 + 0x40) =
                   *(undefined1 *)((uint)(ushort)(sVar6 + sVar2) + iVar9);
            }
          }
        }
        else if (uVar12 == 8) {
          if (((*(short *)(iVar13 + 0x3c) == *(short *)(iVar13 + 0x3e)) &&
              ((int)(uVar15 << 0x17) < 0)) &&
             (((int)(uVar15 << 0x16) < 0 && ((int)((uint)*(ushort *)(iVar11 + 2) << 0x15) < 0)))) {
            uVar4 = FUN_1003c9a4(uVar7);
            uVar15 = FUN_1003c9e4(uVar7);
            iVar9 = FUN_1003ca00(uVar7);
            iVar10 = FUN_1003ca7c(*(undefined1 *)(iVar10 + 0xe1));
            iVar11 = FUN_1003c9a4(uVar7);
            *(uint *)(iVar14 + 0x54) =
                 ((((uint)*(ushort *)(DAT_10062380 + iVar11 * 2) * -2 - iVar10) + 0x625) / 0x271 +
                 (uVar15 | iVar9 << 0x10)) - 1 & 0xfffffff;
            iVar10 = FUN_1003cba0(uVar7);
            *(short *)(iVar14 + 0x4c) = (short)iVar10;
            if (iVar10 != 0) {
              FUN_1003dfb4(iVar13 + 0x36,sVar2,6);
            }
            *(undefined1 *)(iVar14 + 0x58) = 1;
            *(undefined1 *)(iVar14 + 0x4e) = uVar4;
            uVar4 = FUN_1003cb44(uVar7);
            *(undefined1 *)(iVar14 + 0x33) = uVar4;
            *(undefined1 *)(iVar14 + 0x50) = 1;
          }
          *(undefined1 *)(iVar13 + 0x41) = 0;
        }
      }
LAB_1006233e:
      FUN_10064bc8();
    }
    if ((*(char *)(iVar13 + 0x41) == '\x02') ||
       ((*(char *)(iVar13 + 0x58) == '\0' && (*(char *)(iVar13 + 0x41) == '\x01')))) {
      *(undefined1 *)(iVar13 + 0x41) = 0;
    }
  }
  return;
}

