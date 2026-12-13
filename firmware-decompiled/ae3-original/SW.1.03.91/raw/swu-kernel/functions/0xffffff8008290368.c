// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008290368
// address: 0xffffff8008290368
// body: available
// range: 0xffffff8008290368-0xffffff80082903c3 inclusive
// range: 0xffffff80082903c8-0xffffff800829049b inclusive
// range: 0xffffff80082904a0-0xffffff80082904b3 inclusive
// range: 0xffffff80082904b8-0xffffff8008290623 inclusive
// range: 0xffffff8008290628-0xffffff8008290733 inclusive
// range: 0xffffff8008290738-0xffffff80082908ab inclusive
// range: 0xffffff80082908b0-0xffffff80082908d3 inclusive
// range: 0xffffff80082908d8-0xffffff80082908f3 inclusive
// range: 0xffffff80082908f8-0xffffff800829091b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008290368(long param_1,long param_2,int param_3)

{
  long lVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  
  uVar2 = *(ushort *)(param_2 + 2);
  iVar8 = 3;
  if (uVar2 != 0) {
    iVar8 = 4;
  }
  iVar5 = 0x8a;
  if (uVar2 != 0) {
    iVar5 = 7;
  }
  if (-1 < param_3) {
    iVar6 = 0;
    uVar12 = 0xffffffff;
    iVar14 = 0;
    uVar13 = (uint)uVar2;
    do {
      iVar9 = iVar6 + 1;
      uVar2 = *(ushort *)(param_2 + (long)iVar14 * 4 + 6);
      if (uVar2 == uVar13 && iVar9 < iVar5) {
        iVar6 = iVar9;
      }
      else {
        if (iVar9 < iVar8) {
          lVar1 = param_1 + (long)(int)uVar13 * 4;
          do {
            while( true ) {
              uVar10 = *(ushort *)(lVar1 + 0xaa6);
              uVar12 = *(uint *)(param_1 + 0x1724);
              if ((int)(0x10 - (uint)uVar10) < (int)uVar12) break;
              sVar3 = *(short *)(lVar1 + 0xaa4);
              iVar9 = iVar9 + -1;
              *(uint *)(param_1 + 0x1724) = uVar10 + uVar12;
              *(ushort *)(param_1 + 0x1720) =
                   sVar3 << (ulong)(uVar12 & 0x1f) | *(ushort *)(param_1 + 0x1720);
              if (iVar9 == 0) goto LAB_ffffff800829046c;
            }
            uVar7 = *(ushort *)(lVar1 + 0xaa4);
            iVar9 = iVar9 + -1;
            iVar8 = *(int *)(param_1 + 0x28);
            uVar4 = uVar7 << (ulong)(uVar12 & 0x1f) | *(ushort *)(param_1 + 0x1720);
            *(int *)(param_1 + 0x28) = iVar8 + 1;
            *(ushort *)(param_1 + 0x1720) = uVar4;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) = (char)uVar4;
            iVar8 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0x28) = iVar8 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
            iVar8 = *(int *)(param_1 + 0x1724);
            *(uint *)(param_1 + 0x1724) = (uint)uVar10 + iVar8 + -0x10;
            *(short *)(param_1 + 0x1720) = (short)((int)(uint)uVar7 >> (0x10U - iVar8 & 0x1f));
          } while (iVar9 != 0);
        }
        else if (uVar13 == 0) {
          if (iVar9 < 0xb) {
            uVar10 = *(ushort *)(param_1 + 0xaea);
            uVar12 = *(uint *)(param_1 + 0x1724);
            if ((int)(0x10 - (uint)uVar10) < (int)uVar12) {
              uVar7 = *(ushort *)(param_1 + 0xae8);
              uVar4 = uVar7 << (ulong)(uVar12 & 0x1f) | *(ushort *)(param_1 + 0x1720);
              iVar8 = *(int *)(param_1 + 0x28);
              *(int *)(param_1 + 0x28) = iVar8 + 1;
              *(ushort *)(param_1 + 0x1720) = uVar4;
              *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) = (char)uVar4;
              iVar8 = *(int *)(param_1 + 0x28);
              *(int *)(param_1 + 0x28) = iVar8 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
              iVar8 = *(int *)(param_1 + 0x1724);
              uVar11 = ((uint)uVar10 + iVar8) - 0x10;
              *(uint *)(param_1 + 0x1724) = uVar11;
              uVar10 = (ushort)((int)(uint)uVar7 >> (0x10U - iVar8 & 0x1f));
              *(ushort *)(param_1 + 0x1720) = uVar10;
            }
            else {
              uVar11 = uVar10 + uVar12;
              *(uint *)(param_1 + 0x1724) = uVar11;
              uVar10 = *(short *)(param_1 + 0xae8) << (ulong)(uVar12 & 0x1f) |
                       *(ushort *)(param_1 + 0x1720);
              *(ushort *)(param_1 + 0x1720) = uVar10;
            }
            if ((int)uVar11 < 0xe) {
              *(uint *)(param_1 + 0x1724) = uVar11 + 3;
              *(ushort *)(param_1 + 0x1720) =
                   (ushort)(iVar6 + -2 << (ulong)(uVar11 & 0x1f)) | uVar10;
            }
            else {
              uVar10 = (ushort)(iVar6 - 2U << (ulong)(uVar11 & 0x1f)) | uVar10;
              iVar8 = *(int *)(param_1 + 0x28);
              *(int *)(param_1 + 0x28) = iVar8 + 1;
              *(ushort *)(param_1 + 0x1720) = uVar10;
              *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) = (char)uVar10;
              iVar8 = *(int *)(param_1 + 0x28);
              *(int *)(param_1 + 0x28) = iVar8 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
              iVar8 = *(int *)(param_1 + 0x1724);
              *(int *)(param_1 + 0x1724) = iVar8 + -0xd;
              *(short *)(param_1 + 0x1720) =
                   (short)((int)(iVar6 - 2U & 0xffff) >> (0x10U - iVar8 & 0x1f));
            }
          }
          else {
            uVar10 = *(ushort *)(param_1 + 0xaee);
            uVar12 = *(uint *)(param_1 + 0x1724);
            if ((int)(0x10 - (uint)uVar10) < (int)uVar12) {
              uVar7 = *(ushort *)(param_1 + 0xaec);
              uVar4 = uVar7 << (ulong)(uVar12 & 0x1f) | *(ushort *)(param_1 + 0x1720);
              iVar8 = *(int *)(param_1 + 0x28);
              *(int *)(param_1 + 0x28) = iVar8 + 1;
              *(ushort *)(param_1 + 0x1720) = uVar4;
              *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) = (char)uVar4;
              iVar8 = *(int *)(param_1 + 0x28);
              *(int *)(param_1 + 0x28) = iVar8 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
              iVar8 = *(int *)(param_1 + 0x1724);
              uVar11 = ((uint)uVar10 + iVar8) - 0x10;
              *(uint *)(param_1 + 0x1724) = uVar11;
              uVar10 = (ushort)((int)(uint)uVar7 >> (0x10U - iVar8 & 0x1f));
              *(ushort *)(param_1 + 0x1720) = uVar10;
            }
            else {
              uVar11 = uVar10 + uVar12;
              *(uint *)(param_1 + 0x1724) = uVar11;
              uVar10 = *(short *)(param_1 + 0xaec) << (ulong)(uVar12 & 0x1f) |
                       *(ushort *)(param_1 + 0x1720);
              *(ushort *)(param_1 + 0x1720) = uVar10;
            }
            if ((int)uVar11 < 10) {
              *(uint *)(param_1 + 0x1724) = uVar11 + 7;
              *(ushort *)(param_1 + 0x1720) =
                   (ushort)(iVar6 + -10 << (ulong)(uVar11 & 0x1f)) | uVar10;
            }
            else {
              uVar10 = (ushort)(iVar6 - 10U << (ulong)(uVar11 & 0x1f)) | uVar10;
              iVar8 = *(int *)(param_1 + 0x28);
              *(int *)(param_1 + 0x28) = iVar8 + 1;
              *(ushort *)(param_1 + 0x1720) = uVar10;
              *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) = (char)uVar10;
              iVar8 = *(int *)(param_1 + 0x28);
              *(int *)(param_1 + 0x28) = iVar8 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
              iVar8 = *(int *)(param_1 + 0x1724);
              *(int *)(param_1 + 0x1724) = iVar8 + -9;
              *(short *)(param_1 + 0x1720) =
                   (short)((int)(iVar6 - 10U & 0xffff) >> (0x10U - iVar8 & 0x1f));
            }
          }
        }
        else {
          if (uVar13 == uVar12) {
            uVar10 = *(ushort *)(param_1 + 0x1720);
            uVar12 = *(uint *)(param_1 + 0x1724);
          }
          else {
            lVar1 = param_1 + (long)(int)uVar13 * 4;
            uVar11 = *(uint *)(param_1 + 0x1724);
            uVar10 = *(ushort *)(lVar1 + 0xaa6);
            uVar7 = *(ushort *)(lVar1 + 0xaa4);
            iVar9 = iVar6;
            if ((int)(0x10 - (uint)uVar10) < (int)uVar11) {
              uVar4 = uVar7 << (ulong)(uVar11 & 0x1f) | *(ushort *)(param_1 + 0x1720);
              iVar8 = *(int *)(param_1 + 0x28);
              *(int *)(param_1 + 0x28) = iVar8 + 1;
              *(ushort *)(param_1 + 0x1720) = uVar4;
              *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) = (char)uVar4;
              iVar8 = *(int *)(param_1 + 0x28);
              *(int *)(param_1 + 0x28) = iVar8 + 1;
              *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) =
                   (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
              iVar8 = *(int *)(param_1 + 0x1724);
              uVar12 = ((uint)uVar10 + iVar8) - 0x10;
              *(uint *)(param_1 + 0x1724) = uVar12;
              uVar10 = (ushort)((int)(uint)uVar7 >> (0x10U - iVar8 & 0x1f));
              *(ushort *)(param_1 + 0x1720) = uVar10;
            }
            else {
              uVar12 = uVar10 + uVar11;
              uVar7 = uVar7 << (ulong)(uVar11 & 0x1f);
              *(uint *)(param_1 + 0x1724) = uVar12;
              uVar10 = uVar7 | *(ushort *)(param_1 + 0x1720);
              *(ushort *)(param_1 + 0x1720) = uVar7 | *(ushort *)(param_1 + 0x1720);
            }
          }
          uVar7 = *(ushort *)(param_1 + 0xae6);
          if ((int)(0x10 - (uint)uVar7) < (int)uVar12) {
            uVar4 = *(ushort *)(param_1 + 0xae4);
            uVar10 = uVar4 << (ulong)(uVar12 & 0x1f) | uVar10;
            iVar8 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0x28) = iVar8 + 1;
            *(ushort *)(param_1 + 0x1720) = uVar10;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) = (char)uVar10;
            iVar8 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0x28) = iVar8 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
            iVar8 = *(int *)(param_1 + 0x1724);
            uVar11 = ((uint)uVar7 + iVar8) - 0x10;
            *(uint *)(param_1 + 0x1724) = uVar11;
            uVar7 = (ushort)((int)(uint)uVar4 >> (0x10U - iVar8 & 0x1f));
            *(ushort *)(param_1 + 0x1720) = uVar7;
          }
          else {
            uVar11 = uVar7 + uVar12;
            *(uint *)(param_1 + 0x1724) = uVar11;
            uVar4 = *(short *)(param_1 + 0xae4) << (ulong)(uVar12 & 0x1f);
            uVar7 = uVar4 | uVar10;
            *(ushort *)(param_1 + 0x1720) = uVar4 | uVar10;
          }
          if ((int)uVar11 < 0xf) {
            *(uint *)(param_1 + 0x1724) = uVar11 + 2;
            *(ushort *)(param_1 + 0x1720) = (ushort)(iVar9 + -3 << (ulong)(uVar11 & 0x1f)) | uVar7;
          }
          else {
            iVar8 = *(int *)(param_1 + 0x28);
            uVar7 = (ushort)(iVar9 - 3U << (ulong)(uVar11 & 0x1f)) | uVar7;
            *(int *)(param_1 + 0x28) = iVar8 + 1;
            *(ushort *)(param_1 + 0x1720) = uVar7;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) = (char)uVar7;
            iVar8 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0x28) = iVar8 + 1;
            *(char *)(*(long *)(param_1 + 0x10) + (long)iVar8) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1720) >> 8);
            iVar8 = *(int *)(param_1 + 0x1724);
            *(int *)(param_1 + 0x1724) = iVar8 + -0xe;
            *(short *)(param_1 + 0x1720) =
                 (short)((int)(iVar9 - 3U & 0xffff) >> (0x10U - iVar8 & 0x1f));
          }
        }
LAB_ffffff800829046c:
        uVar12 = uVar13;
        if (uVar2 == 0) {
          iVar8 = 3;
          iVar5 = 0x8a;
          iVar6 = 0;
        }
        else if (uVar2 == uVar13) {
          iVar8 = 3;
          iVar5 = 6;
          iVar6 = 0;
          uVar12 = (uint)uVar2;
        }
        else {
          iVar8 = 4;
          iVar5 = 7;
          iVar6 = 0;
        }
      }
      iVar14 = iVar14 + 1;
      uVar13 = (uint)uVar2;
    } while (iVar14 <= param_3);
  }
  return;
}

