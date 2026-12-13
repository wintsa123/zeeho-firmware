// 功能：功能未能确认；可见将 0 写入 lVar18 偏移 0x5c 处的操作。
// rea decompile_all
// name: FUN_ffffff80082fd628
// address: 0xffffff80082fd628
// body: available
// range: 0xffffff80082fd628-0xffffff80082fd953 inclusive
// range: 0xffffff80082fd958-0xffffff80082fd98b inclusive
// range: 0xffffff80082fd990-0xffffff80082fd9d3 inclusive
// range: 0xffffff80082fd9d8-0xffffff80082fda2b inclusive
// range: 0xffffff80082fda30-0xffffff80082fdaeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082fd628(uint param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  uint local_8;
  
  FUN_ffffff8008014090();
  iVar3 = *(int *)(_DAT_ffffff8008aca448 + (ulong)param_1 * 4 + 4);
  iVar5 = FUN_ffffff80082ca668();
  if (iVar5 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_enhance_layer_apply_ffffff80086db760,0xe1);
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087af748,s_de_enhance_layer_apply_ffffff80086db760,*param_2,param_2[1],
               param_2[2],param_2[3]);
  }
  piVar7 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x90);
  if (piVar7 == (int *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_enhance_layer_apply_ffffff80086db760,0xe7);
    FUN_ffffff80080fcfec(&DAT_ffffff80087af778,0x90);
    uVar10 = 0xffffffff;
  }
  else {
    if (0 < iVar3) {
      uVar20 = 0;
      uVar17 = 0;
      bVar4 = false;
      lVar1 = (ulong)param_1 * 0x18 + -0x7ff7535b80;
      lVar2 = (ulong)param_1 * 0x18 + -0x7ff7535bb0;
      local_8 = 0xff;
      do {
        lVar18 = uVar20 * 8;
        uVar19 = 0xffffffff;
        FUN_ffffff8008270300(piVar7,*(undefined8 *)(lVar1 + uVar20 * 8),0x90);
        uVar6 = FUN_ffffff80082f1f38(param_1,uVar20 & 0xffffffff);
        if (0 < (int)uVar6) {
          piVar16 = param_2 + 10;
          piVar12 = piVar7 + 10;
          uVar19 = 0xffffffff;
          uVar15 = 0;
          uVar11 = uVar17;
          do {
            uVar17 = uVar11 | 1;
            if (*piVar16 == *piVar12) {
              uVar17 = uVar11;
            }
            if ((*piVar16 != 0) && (bVar4 = true, (int)uVar19 == -1)) {
              uVar19 = (ulong)uVar15;
            }
            uVar15 = uVar15 + 1;
            piVar16 = piVar16 + 8;
            piVar12 = piVar12 + 8;
            uVar11 = uVar17;
          } while (uVar6 != uVar15);
        }
        if (((*param_2 == *piVar7) && (param_2[1] == piVar7[1])) && (param_2[2] == piVar7[2])) {
          if ((param_2[3] != piVar7[3]) && (bVar4)) goto LAB_ffffff80082fd9c4;
LAB_ffffff80082fd754:
          if (0 < (int)uVar6) {
            piVar16 = param_2 + 4;
            piVar12 = piVar7 + 4;
            do {
              if ((piVar16[6] != 0) &&
                 (((*piVar12 != *piVar16 || (piVar12[1] != piVar16[1])) ||
                  ((piVar12[2] != piVar16[2] || (piVar12[3] != piVar16[3])))))) {
                uVar17 = uVar17 | 2;
              }
              piVar16 = piVar16 + 8;
              piVar12 = piVar12 + 8;
            } while (piVar16 != param_2 + (ulong)(uVar6 - 1) * 8 + 0xc);
            goto LAB_ffffff80082fd7a4;
          }
        }
        else {
          if (!bVar4) goto LAB_ffffff80082fd754;
LAB_ffffff80082fd9c4:
          uVar17 = uVar17 | 2;
          if (0 < (int)uVar6) {
LAB_ffffff80082fd7a4:
            piVar16 = param_2 + 10;
            puVar8 = (uint *)(piVar7 + 0xb);
            iVar5 = 0;
            do {
              iVar5 = iVar5 + 1;
              if ((*piVar16 != 0) && (*puVar8 != piVar16[1])) {
                uVar17 = uVar17 | 4;
                local_8 = (uint)((uint)piVar16[1] < 0x40);
                goto LAB_ffffff80082fda18;
              }
              piVar16 = piVar16 + 8;
              puVar8 = puVar8 + 8;
            } while (iVar5 < (int)uVar6);
          }
        }
        if ((uVar17 & 7) != 0) {
LAB_ffffff80082fda18:
          FUN_ffffff8008270300(*(undefined8 *)(lVar1 + lVar18),param_2,0x90);
        }
        puVar8 = *(uint **)(lVar2 + lVar18);
        if ((uVar17 >> 2 & 1) != 0) {
          puVar8[0x25] = local_8;
        }
        uVar15 = uVar17 & 2;
        uVar6 = puVar8[0x23];
        if ((uVar17 >> 1 & 1) == 0) {
          if ((uVar17 & 1) != 0) {
            uVar11 = uVar6;
            goto LAB_ffffff80082fd9e8;
          }
          *puVar8 = uVar17;
        }
        else {
          puVar13 = *(uint **)(lVar1 + lVar18);
          if ((((*puVar13 < 0x20) || (puVar13[1] < 0x20)) || (puVar13[2] < 0x20)) ||
             (puVar13[3] < 4)) {
            uVar11 = uVar6 | 2;
            puVar8[0x23] = uVar11;
          }
          else {
            uVar11 = uVar6 & 0xfffffffd;
            puVar8[0x23] = uVar11;
          }
          if ((uVar17 & 1) == 0) {
            if (uVar6 != uVar11) {
LAB_ffffff80082fd830:
              uVar17 = uVar17 | 8;
              goto LAB_ffffff80082fd834;
            }
            *puVar8 = uVar17;
          }
          else {
LAB_ffffff80082fd9e8:
            if (bVar4) {
              uVar11 = uVar11 & 0xfffffffb;
              puVar8[0x23] = uVar11;
            }
            else {
              uVar11 = uVar11 | 4;
              puVar8[0x23] = uVar11;
            }
            if (uVar6 != uVar11) goto LAB_ffffff80082fd830;
LAB_ffffff80082fd834:
            *puVar8 = uVar17;
            if (uVar15 == 0) goto LAB_ffffff80082fd910;
          }
          puVar14 = *(undefined4 **)(lVar1 + lVar18);
          lVar9 = *(long *)(lVar2 + lVar18);
          *(undefined4 *)(lVar9 + 0x38) = *puVar14;
          *(undefined4 *)(lVar9 + 0x3c) = puVar14[1];
          *(undefined4 *)(lVar9 + 0x40) = puVar14[2];
          *(undefined4 *)(lVar9 + 0x44) = puVar14[3];
          *(undefined4 *)(lVar9 + 0x78) = *puVar14;
          *(undefined4 *)(lVar9 + 0x7c) = puVar14[1];
          *(undefined4 *)(lVar9 + 0x80) = puVar14[2];
          *(undefined4 *)(lVar9 + 0x84) = puVar14[3];
          *(undefined4 *)(lVar9 + 0x1c) = *puVar14;
          *(undefined4 *)(*(long *)(lVar2 + lVar18) + 0x20) =
               *(undefined4 *)(*(long *)(lVar1 + lVar18) + 4);
          *(undefined4 *)(*(long *)(lVar2 + lVar18) + 0x24) =
               *(undefined4 *)(*(long *)(lVar1 + lVar18) + 8);
          *(undefined4 *)(*(long *)(lVar2 + lVar18) + 0x28) =
               *(undefined4 *)(*(long *)(lVar1 + lVar18) + 0xc);
          *(undefined4 *)(*(long *)(lVar2 + lVar18) + 0xc) =
               *(undefined4 *)(*(long *)(lVar1 + lVar18) + 8);
          *(undefined4 *)(*(long *)(lVar2 + lVar18) + 0x10) =
               *(undefined4 *)(*(long *)(lVar1 + lVar18) + 0xc);
          if ((int)uVar19 < 0) {
            lVar18 = *(long *)(lVar2 + lVar18);
            *(undefined4 *)(lVar18 + 0x5c) = 0;
            *(undefined4 *)(lVar18 + 0x60) = 0;
            *(undefined8 *)(lVar18 + 100) = 0;
            *(undefined8 *)(lVar18 + 0x6c) = 0;
          }
          else {
            lVar9 = *(long *)(lVar2 + lVar18);
            lVar18 = *(long *)(lVar1 + lVar18) +
                     (-(uVar19 >> 0x1f) & 0xffffffe000000000 | uVar19 << 5);
            *(undefined4 *)(lVar9 + 0x5c) = *(undefined4 *)(lVar18 + 0x10);
            *(undefined4 *)(lVar9 + 0x60) = *(undefined4 *)(lVar18 + 0x14);
            uVar10 = *(undefined8 *)(lVar18 + 0x20);
            *(undefined8 *)(lVar9 + 100) = *(undefined8 *)(lVar18 + 0x18);
            *(undefined8 *)(lVar9 + 0x6c) = uVar10;
          }
        }
LAB_ffffff80082fd910:
        uVar20 = uVar20 + 1;
        param_2 = param_2 + 0x24;
      } while ((int)uVar20 < iVar3);
    }
    FUN_ffffff80082fd150(param_1);
    FUN_ffffff8008151e68(piVar7);
    uVar10 = 0;
  }
  return uVar10;
}

