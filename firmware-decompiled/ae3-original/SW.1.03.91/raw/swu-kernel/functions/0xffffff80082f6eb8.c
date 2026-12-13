// 功能：功能未能确认；可见将 0 写入 lVar26 偏移 0xdc 处的操作。
// rea decompile_all
// name: FUN_ffffff80082f6eb8
// address: 0xffffff80082f6eb8
// body: available
// range: 0xffffff80082f6eb8-0xffffff80082f6f43 inclusive
// range: 0xffffff80082f6f48-0xffffff80082f6fab inclusive
// range: 0xffffff80082f6fb0-0xffffff80082f7163 inclusive
// range: 0xffffff80082f7168-0xffffff80082f717b inclusive
// range: 0xffffff80082f7180-0xffffff80082f7193 inclusive
// range: 0xffffff80082f7198-0xffffff80082f767b inclusive
// range: 0xffffff80082f7680-0xffffff80082f772b inclusive
// range: 0xffffff80082f7730-0xffffff80082f7743 inclusive
// range: 0xffffff80082f7748-0xffffff80082f777b inclusive
// range: 0xffffff80082f7780-0xffffff80082f7793 inclusive
// range: 0xffffff80082f7798-0xffffff80082f77a3 inclusive
// range: 0xffffff80082f77a8-0xffffff80082f7803 inclusive
// range: 0xffffff80082f7808-0xffffff80082f7833 inclusive
// range: 0xffffff80082f7838-0xffffff80082f796f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f6eb8(ulong param_1,ulong param_2,undefined8 *param_3,int param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar8;
  undefined1 uVar7;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  ulong uVar24;
  byte *pbVar25;
  long lVar26;
  ushort *puVar27;
  int local_3c;
  uint local_8;
  uint local_4;
  
  param_1 = param_1 & 0xffffffff;
  param_2 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar1 = param_1 * 0x7e0 + param_2 * 0x150;
  lVar2 = lVar1 + -0x7ff7539578;
  if (*(int *)(lVar1 + -0x7ff7539438) == 1) {
    lVar13 = FUN_ffffff80082f2fb8(param_1);
    lVar26 = *(long *)(lVar1 + -0x7ff7539550);
    lVar13 = *(long *)(lVar13 + 0x38) + param_2 * 0xe0;
    if (param_4 != 0) {
      puVar27 = (ushort *)(lVar13 + 0x14);
      pbVar25 = (byte *)(lVar13 + 0xc);
      do {
        piVar17 = (int *)*param_3;
        FUN_ffffff80082f6b18(piVar17[0x1b],&local_8,&local_4);
        uVar9 = 0;
        *(uint *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30) =
             (local_8 & 0x1f) << 8 | (local_4 & 1) << 0xf |
             (uint)*(byte *)((long)piVar17 + 6) << 0x18 | 1 |
             (*pbVar25 & 3) << 0x10 | (*(byte *)((long)piVar17 + 5) & 3) << 1 |
             (uint)(*piVar17 != 0) << 4;
        if (piVar17[0x27] != 0) {
          uVar9 = piVar17[0x27] - 1U & 0x1fff;
        }
        uVar10 = 0;
        if (piVar17[0x29] != 0) {
          uVar10 = (piVar17[0x29] + -1) * 0x10000 & 0x1fff0000;
        }
        *(uint *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 4) = uVar9 | uVar10;
        *(uint *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 8) =
             (uint)*puVar27 | *(int *)(puVar27 + 2) << 0x10;
        if (*piVar17 == 1) {
          *(int *)(lVar26 + ((ulong)(uint)piVar17[0x4e] + 0x30) * 4) = piVar17[8];
        }
        uVar9 = piVar17[0x1b];
        uVar10 = piVar17[0x23];
        uVar24 = (ulong)(int)uVar10;
        uVar5 = piVar17[0x25];
        if (uVar9 < 8) {
LAB_ffffff80082f7680:
          iVar21 = 0x20;
          iVar19 = piVar17[0x18];
          uVar24 = 0;
          uVar23 = 0;
          iVar11 = 0;
          iVar14 = 0;
          uVar22 = 0;
          uVar18 = 0;
          uVar9 = piVar17[0x12] * 0x20;
          if (iVar19 != 0) goto LAB_ffffff80082f76ac;
LAB_ffffff80082f740c:
          iVar19 = piVar17[0x19];
          uVar9 = uVar9 >> 3;
          if (iVar19 != 0) goto LAB_ffffff80082f76c4;
LAB_ffffff80082f7418:
          iVar20 = piVar17[0x1a];
          uVar15 = (uint)(iVar14 * piVar17[0x14]) >> 3;
          if (iVar20 != 0) goto LAB_ffffff80082f76e4;
LAB_ffffff80082f742c:
          uVar12 = (uint)(iVar11 * piVar17[0x16]) >> 3;
        }
        else {
          if (uVar9 < 10) {
            uVar24 = 0;
            uVar23 = 0;
            iVar11 = 0;
            iVar14 = 0;
            iVar21 = 0x18;
            uVar22 = 0;
            uVar18 = 0;
            goto LAB_ffffff80082f73fc;
          }
          if (uVar9 < 0x14) {
LAB_ffffff80082f73e0:
            uVar24 = 0;
            iVar11 = 0;
            iVar14 = 0;
            iVar21 = 0x10;
            uVar23 = 0;
            uVar18 = 0;
            uVar22 = 0;
          }
          else {
            if (uVar9 < 0x42) goto LAB_ffffff80082f7680;
            if (uVar9 < 0x46) goto LAB_ffffff80082f73e0;
            uVar18 = uVar5;
            uVar22 = uVar5;
            if (uVar9 == 0x47) {
              iVar11 = 8;
              uVar24 = uVar24 >> 1 & 0x1fffffff;
              iVar14 = 8;
              iVar21 = 8;
              uVar23 = uVar24;
            }
            else if (uVar9 == 0x48) {
              iVar11 = 8;
              uVar24 = uVar24 >> 1 & 0x1fffffff;
              iVar14 = 8;
              iVar21 = 8;
              uVar23 = uVar24;
              uVar18 = uVar5 >> 1;
              uVar22 = uVar5 >> 1;
            }
            else if (uVar9 == 0x49) {
              uVar24 = uVar24 >> 2 & 0x1fffffff;
              iVar11 = 8;
              iVar14 = 8;
              iVar21 = 8;
              uVar23 = uVar24;
            }
            else {
              uVar23 = uVar24 & 0x1ffffffe;
              if (0x4b < uVar9) {
                if (uVar9 < 0x4e) {
                  uVar23 = uVar24 & 0x1ffffffe;
                  uVar18 = uVar5 >> 1;
                }
                else {
                  if (0x4f < uVar9) {
                    if (uVar9 - 0x5d < 2) {
                      uVar18 = uVar5 >> 1;
                    }
                    else if (1 < uVar9 - 0x5b) goto LAB_ffffff80082f7680;
                    uVar24 = 0;
                    iVar11 = 0;
                    iVar14 = 0x20;
                    iVar21 = 0x10;
                    uVar23 = ((ulong)(uVar10 >> 1) & 0x7ffffff) << 2;
                    uVar22 = 0;
                    goto LAB_ffffff80082f73fc;
                  }
                  uVar23 = ((ulong)(uVar10 >> 2) & 0xfffffff) << 1;
                }
              }
              uVar24 = 0;
              iVar11 = 0;
              iVar14 = 0x10;
              iVar21 = 8;
              uVar22 = 0;
            }
          }
LAB_ffffff80082f73fc:
          iVar19 = piVar17[0x18];
          uVar9 = iVar21 * piVar17[0x12];
          if (iVar19 == 0) goto LAB_ffffff80082f740c;
LAB_ffffff80082f76ac:
          uVar9 = iVar19 + -1 + (uVar9 >> 3) & -iVar19;
          iVar19 = piVar17[0x19];
          if (iVar19 == 0) goto LAB_ffffff80082f7418;
LAB_ffffff80082f76c4:
          iVar20 = piVar17[0x1a];
          uVar15 = iVar19 + -1 + ((uint)(iVar14 * piVar17[0x14]) >> 3) & -iVar19;
          if (iVar20 == 0) goto LAB_ffffff80082f742c;
LAB_ffffff80082f76e4:
          uVar12 = iVar20 + -1 + ((uint)(iVar11 * piVar17[0x16]) >> 3) & -iVar20;
        }
        lVar16 = (ulong)(iVar21 * uVar10 >> 3) + *(long *)(piVar17 + 0xc) + (ulong)(uVar9 * uVar5);
        lVar3 = *(long *)(piVar17 + 0xe);
        lVar4 = *(long *)(piVar17 + 0x10);
        *(uint *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 0xc) = uVar9;
        lVar3 = uVar23 + lVar3 + (ulong)(uVar18 * uVar15);
        lVar4 = uVar24 + lVar4 + (ulong)(uVar22 * uVar12);
        *(uint *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 0x10) = uVar15;
        *(uint *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 0x14) = uVar12;
        *(int *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 0x18) = (int)lVar16;
        *(int *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 0x1c) = (int)lVar3;
        *(int *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 0x20) = (int)lVar4;
        *(undefined4 *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 0x24) = 0;
        *(undefined4 *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 0x28) = 0;
        *(undefined4 *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x30 + 0x2c) = 0;
        uVar9 = piVar17[0x4e];
        uVar6 = (undefined1)((ulong)lVar16 >> 0x20);
        uVar7 = (undefined1)((ulong)lVar3 >> 0x20);
        uVar8 = (undefined1)((ulong)lVar4 >> 0x20);
        if (uVar9 == 0) {
          *(undefined1 *)(lVar26 + 0xdc) = 0;
          *(undefined1 *)(lVar26 + 0xd0) = uVar6;
          *(undefined1 *)(lVar26 + 0xd4) = uVar7;
          *(undefined1 *)(lVar26 + 0xd8) = uVar8;
          *(undefined1 *)(lVar26 + 0xe0) = 0;
          *(undefined1 *)(lVar26 + 0xe4) = 0;
          uVar9 = piVar17[0x4e];
        }
        else if (uVar9 == 1) {
          *(undefined1 *)(lVar26 + 0xdd) = 0;
          *(undefined1 *)(lVar26 + 0xd1) = uVar6;
          *(undefined1 *)(lVar26 + 0xd5) = uVar7;
          *(undefined1 *)(lVar26 + 0xd9) = uVar8;
          *(undefined1 *)(lVar26 + 0xe1) = 0;
          *(undefined1 *)(lVar26 + 0xe5) = 0;
          uVar9 = piVar17[0x4e];
        }
        else if (uVar9 == 2) {
          *(undefined1 *)(lVar26 + 0xde) = 0;
          *(undefined1 *)(lVar26 + 0xd2) = uVar6;
          *(undefined1 *)(lVar26 + 0xd6) = uVar7;
          *(undefined1 *)(lVar26 + 0xda) = uVar8;
          *(undefined1 *)(lVar26 + 0xe2) = 0;
          *(undefined1 *)(lVar26 + 0xe6) = 0;
          uVar9 = piVar17[0x4e];
        }
        else if (uVar9 == 3) {
          *(undefined1 *)(lVar26 + 0xdf) = 0;
          *(undefined1 *)(lVar26 + 0xd3) = uVar6;
          *(undefined1 *)(lVar26 + 0xd7) = uVar7;
          *(undefined1 *)(lVar26 + 0xdb) = uVar8;
          *(undefined1 *)(lVar26 + 0xe3) = 0;
          *(undefined1 *)(lVar26 + 0xe7) = 0;
          uVar9 = piVar17[0x4e];
        }
        puVar27 = puVar27 + 8;
        param_3 = param_3 + 1;
        pbVar25 = pbVar25 + 1;
        (**(code **)(lVar1 + -0x7ff7539430))(lVar2,1 < uVar9,1);
      } while ((ushort *)(lVar13 + (ulong)(param_4 - 1) * 0x10 + 0x24) != puVar27);
    }
    uVar9 = 0;
    if (*(int *)(lVar13 + 0x5c) != 0) {
      uVar9 = *(int *)(lVar13 + 0x5c) - 1U & 0x1fff;
    }
    uVar10 = 0;
    if (*(int *)(lVar13 + 0x60) != 0) {
      uVar10 = (*(int *)(lVar13 + 0x60) + -1) * 0x10000 & 0x1fff0000;
    }
    *(uint *)(lVar26 + 0xe8) = uVar9 | uVar10;
    if ((*(int *)(lVar13 + 0x6c) == 0) || (*(int *)(lVar13 + 0x6c) == *(int *)(lVar13 + 0x5c))) {
      *(undefined4 *)(lVar26 + 0xf0) = 0;
      *(undefined4 *)(lVar26 + 0xf4) = 0;
    }
    else {
      *(ushort *)(lVar26 + 0xf0) =
           *(ushort *)(lVar26 + 0xf0) & 0xc000 | (ushort)*(int *)(lVar13 + 0x5c) & 0x3fff;
      *(ushort *)(lVar26 + 0xf2) =
           *(ushort *)(lVar26 + 0xf2) & 0xc000 | (ushort)*(undefined4 *)(lVar13 + 0x6c) & 0x3fff;
      *(ushort *)(lVar26 + 0xf4) =
           *(ushort *)(lVar26 + 0xf4) & 0xc000 | (ushort)*(undefined4 *)(lVar13 + 0x5c) & 0x3fff;
      *(ushort *)(lVar26 + 0xf6) =
           *(ushort *)(lVar26 + 0xf6) & 0xc000 | (ushort)*(undefined4 *)(lVar13 + 0x6c) & 0x3fff;
    }
    if ((*(int *)(lVar13 + 0x70) == 0) || (*(int *)(lVar13 + 0x70) == *(int *)(lVar13 + 0x60))) {
      *(undefined4 *)(lVar26 + 0xf8) = 0;
      *(undefined4 *)(lVar26 + 0xfc) = 0;
    }
    else {
      *(ushort *)(lVar26 + 0xf8) =
           *(ushort *)(lVar26 + 0xf8) & 0xc000 | (ushort)*(int *)(lVar13 + 0x60) & 0x3fff;
      *(ushort *)(lVar26 + 0xfa) =
           *(ushort *)(lVar26 + 0xfa) & 0xc000 | (ushort)*(undefined4 *)(lVar13 + 0x70) & 0x3fff;
      *(ushort *)(lVar26 + 0xfc) =
           *(ushort *)(lVar26 + 0xfc) & 0xc000 | (ushort)*(undefined4 *)(lVar13 + 0x60) & 0x3fff;
      *(ushort *)(lVar26 + 0xfe) =
           *(ushort *)(lVar26 + 0xfe) & 0xc000 | (ushort)*(undefined4 *)(lVar13 + 0x70) & 0x3fff;
    }
    (**(code **)(param_1 * 0x7e0 + param_2 * 0x150 + -0x7ff7539430))(lVar2,2,1);
  }
  else if (*(int *)(lVar1 + -0x7ff7539438) == 2) {
    lVar13 = FUN_ffffff80082f2fb8(param_1);
    lVar26 = *(long *)(lVar1 + -0x7ff7539550);
    lVar13 = *(long *)(lVar13 + 0x38) + param_2 * 0xe0;
    if (param_4 != 0) {
      puVar27 = (ushort *)(lVar13 + 0x14);
      pbVar25 = (byte *)(lVar13 + 0xc);
      do {
        piVar17 = (int *)*param_3;
        FUN_ffffff80082f6b18(piVar17[0x1b],&local_8,&local_4);
        uVar9 = 0;
        *(uint *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x20) =
             (local_8 & 0x1f) << 8 | (uint)*(byte *)((long)piVar17 + 6) << 0x18 |
             (*(byte *)((long)piVar17 + 5) & 3) << 1 | 1 |
             (*pbVar25 & 3) << 0x10 | (uint)(*piVar17 != 0) << 4;
        if (piVar17[0x27] != 0) {
          uVar9 = piVar17[0x27] - 1U & 0x1fff;
        }
        uVar10 = 0;
        if (piVar17[0x29] != 0) {
          uVar10 = (piVar17[0x29] + -1) * 0x10000 & 0x1fff0000;
        }
        *(uint *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x20 + 4) = uVar9 | uVar10;
        *(uint *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x20 + 8) =
             (uint)*puVar27 | *(int *)(puVar27 + 2) << 0x10;
        if (*piVar17 == 1) {
          *(int *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x20 + 0x18) = piVar17[8];
        }
        uVar9 = piVar17[0x1b];
        local_3c = 0x20;
        iVar11 = piVar17[0x23];
        iVar14 = piVar17[0x25];
        if ((((7 < uVar9) && (local_3c = 0x18, 9 < uVar9)) && (local_3c = 0x10, 0x13 < uVar9)) &&
           (local_3c = 0x20, 0x17 < uVar9)) {
          local_3c = 0x20;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087aa470,s_de_ovl_u_set_lay_layout_ffffff80086db410,0x1c8);
          FUN_ffffff80080fcfec(&DAT_ffffff80087af500,piVar17[0x1b]);
        }
        iVar21 = piVar17[0x18];
        if (iVar21 == 0) {
          uVar9 = (uint)(local_3c * piVar17[0x12]) >> 3;
        }
        else {
          uVar9 = iVar21 + -1 + ((uint)(local_3c * piVar17[0x12]) >> 3) & -iVar21;
        }
        lVar16 = *(long *)(piVar17 + 0xc);
        *(uint *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x20 + 0xc) = uVar9;
        lVar16 = (ulong)((uint)(local_3c * iVar11) >> 3) + lVar16 + (ulong)(uVar9 * iVar14);
        *(int *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x20 + 0x10) = (int)lVar16;
        *(undefined4 *)(lVar26 + (ulong)(uint)piVar17[0x4e] * 0x20 + 0x14) = 0;
        iVar11 = piVar17[0x4e];
        uVar6 = (undefined1)((ulong)lVar16 >> 0x20);
        if (iVar11 == 0) {
          *(undefined1 *)(lVar26 + 0x84) = 0;
          *(undefined1 *)(lVar26 + 0x80) = uVar6;
          iVar11 = piVar17[0x4e];
        }
        else if (iVar11 == 1) {
          *(undefined1 *)(lVar26 + 0x85) = 0;
          *(undefined1 *)(lVar26 + 0x81) = uVar6;
          iVar11 = piVar17[0x4e];
        }
        else if (iVar11 == 2) {
          *(undefined1 *)(lVar26 + 0x86) = 0;
          *(undefined1 *)(lVar26 + 0x82) = uVar6;
          iVar11 = piVar17[0x4e];
        }
        else if (iVar11 == 3) {
          *(undefined1 *)(lVar26 + 0x87) = 0;
          *(undefined1 *)(lVar26 + 0x83) = uVar6;
          iVar11 = piVar17[0x4e];
        }
        puVar27 = puVar27 + 8;
        param_3 = param_3 + 1;
        pbVar25 = pbVar25 + 1;
        (**(code **)(lVar1 + -0x7ff7539430))(lVar2,iVar11,1);
      } while (puVar27 != (ushort *)(lVar13 + (ulong)(param_4 - 1) * 0x10 + 0x24));
    }
    uVar9 = 0;
    if (*(int *)(lVar13 + 0x5c) != 0) {
      uVar9 = *(int *)(lVar13 + 0x5c) - 1U & 0x1fff;
    }
    uVar10 = 0;
    if (*(int *)(lVar13 + 0x60) != 0) {
      uVar10 = (*(int *)(lVar13 + 0x60) + -1) * 0x10000 & 0x1fff0000;
    }
    *(uint *)(lVar26 + 0x88) = uVar9 | uVar10;
    if ((*(int *)(lVar13 + 0x6c) == 0) || (*(int *)(lVar13 + 0x6c) == *(int *)(lVar13 + 0x5c))) {
      *(undefined4 *)(lVar26 + 0xf0) = 0;
    }
    else {
      *(ushort *)(lVar26 + 0xf0) =
           *(ushort *)(lVar26 + 0xf0) & 0xc000 | (ushort)*(int *)(lVar13 + 0x5c) & 0x3fff;
      *(ushort *)(lVar26 + 0xf2) =
           *(ushort *)(lVar26 + 0xf2) & 0xc000 | (ushort)*(undefined4 *)(lVar13 + 0x6c) & 0x3fff;
    }
    if ((*(int *)(lVar13 + 0x70) == 0) || (*(int *)(lVar13 + 0x70) == *(int *)(lVar13 + 0x60))) {
      *(undefined4 *)(lVar26 + 0xf8) = 0;
    }
    else {
      *(ushort *)(lVar26 + 0xf8) =
           *(ushort *)(lVar26 + 0xf8) & 0xc000 | (ushort)*(int *)(lVar13 + 0x60) & 0x3fff;
      *(ushort *)(lVar26 + 0xfa) =
           *(ushort *)(lVar26 + 0xfa) & 0xc000 | (ushort)*(undefined4 *)(lVar13 + 0x70) & 0x3fff;
    }
    lVar1 = param_1 * 0x7e0 + param_2 * 0x150;
    (**(code **)(lVar1 + -0x7ff7539430))(lVar2,4,1);
    (**(code **)(lVar1 + -0x7ff7539430))(lVar2,5,1);
    return 0;
  }
  return 0;
}

