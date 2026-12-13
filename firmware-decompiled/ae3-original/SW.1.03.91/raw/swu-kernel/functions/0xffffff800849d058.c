// 功能：功能未能确认；函数体调用了 FUN_ffffff800849ab68。
// rea decompile_all
// name: FUN_ffffff800849d058
// address: 0xffffff800849d058
// body: available
// range: 0xffffff800849d058-0xffffff800849d0d3 inclusive
// range: 0xffffff800849d0d8-0xffffff800849d1ab inclusive
// range: 0xffffff800849d1b0-0xffffff800849d33b inclusive
// range: 0xffffff800849d340-0xffffff800849d367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849d058(long param_1,long param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  uint uVar18;
  uint local_10;
  int local_c;
  byte local_8;
  
  FUN_ffffff8008014090();
  lVar17 = (long)(*(int *)(param_2 + 4) + -8);
  iVar13 = **(int **)(param_2 + 0x20);
  puVar7 = *(uint **)(*(int **)(param_2 + 0x20) + 2);
  if (iVar13 != 0) {
    iVar16 = 0;
    uVar14 = 0;
    puVar1 = puVar7 + ((ulong)(iVar13 - 1) + 1) * 4;
    uVar15 = 0;
    uVar18 = *(uint *)(param_1 + lVar17 * 0xc + 0x104);
    puVar6 = puVar7;
    do {
      while (uVar2 = puVar6[3], uVar18 != 0) {
        uVar10 = 0;
        if (uVar18 != 0) {
          uVar10 = 0xffffffff / uVar18;
        }
        if (uVar10 < uVar2) {
          if (puVar6[1] == 0xffffffff) {
            uVar11 = uVar18 * uVar2;
            uVar12 = *puVar6;
            uVar8 = 0xffffffff;
            goto LAB_ffffff800849d11c;
          }
        }
        else {
          uVar8 = uVar18 * uVar2;
          uVar10 = puVar6[1];
          if (uVar8 <= uVar10) goto LAB_ffffff800849d10c;
        }
LAB_ffffff800849d0f0:
        puVar6 = puVar6 + 4;
        if (puVar1 == puVar6) goto LAB_ffffff800849d168;
      }
      uVar10 = puVar6[1];
      uVar8 = 0;
LAB_ffffff800849d10c:
      uVar12 = *puVar6;
      uVar11 = uVar8;
      if (uVar12 <= uVar8) {
LAB_ffffff800849d11c:
        uVar9 = puVar6[2];
        uVar10 = 0;
        if (uVar9 != 0) {
          uVar10 = (uVar8 - uVar12) / uVar9;
        }
        iVar13 = (uVar8 - uVar12) - uVar10 * uVar9;
        uVar10 = uVar8;
        if (iVar13 != 0) {
          uVar10 = (uVar8 + uVar9) - iVar13;
        }
      }
      iVar13 = uVar10 - uVar11;
      if (uVar15 == 0) {
        uVar15 = uVar10;
        uVar14 = uVar2;
        iVar16 = iVar13;
        goto LAB_ffffff800849d0f0;
      }
      puVar6 = puVar6 + 4;
      if (uVar14 * iVar13 < uVar2 * iVar16) {
        uVar15 = uVar10;
        iVar16 = iVar13;
        uVar14 = uVar2;
      }
    } while (puVar1 != puVar6);
LAB_ffffff800849d168:
    if (uVar14 != 0) {
      local_10 = 0;
      if (uVar14 != 0) {
        local_10 = uVar15 / uVar14;
      }
      uVar2 = *(uint *)(param_1 + lVar17 * 0xc + 0x108);
      iVar13 = 0;
      uVar18 = 0;
      uVar10 = 0;
      do {
        while (uVar8 = puVar7[3], uVar2 == 0) {
          if (*puVar7 == 0) {
            uVar12 = 0;
            uVar11 = 0;
            iVar16 = 0;
LAB_ffffff800849d218:
            uVar9 = puVar7[2];
            uVar3 = 0;
            if (uVar9 != 0) {
              uVar3 = uVar12 / uVar9;
            }
            uVar9 = uVar11 - (uVar12 - uVar3 * uVar9);
            iVar16 = iVar16 - uVar9;
            goto joined_r0xffffff800849d1d8;
          }
LAB_ffffff800849d1f4:
          uVar8 = uVar10;
          puVar7 = puVar7 + 4;
          uVar10 = uVar8;
          if (puVar1 == puVar7) goto LAB_ffffff800849d248;
        }
        uVar12 = 0;
        if (uVar2 != 0) {
          uVar12 = 0xffffffff / uVar2;
        }
        if (uVar12 < uVar8) {
          uVar9 = puVar7[1];
          uVar11 = 0xffffffff;
          uVar12 = *puVar7;
          if (0xfffffffe < uVar9) {
LAB_ffffff800849d300:
            iVar16 = uVar2 * uVar8;
            uVar12 = uVar11 - uVar12;
            goto LAB_ffffff800849d218;
          }
        }
        else {
          uVar11 = uVar2 * uVar8;
          uVar12 = *puVar7;
          if (uVar11 < uVar12) goto LAB_ffffff800849d1f4;
          uVar9 = puVar7[1];
          if (uVar11 <= uVar9) goto LAB_ffffff800849d300;
        }
        iVar16 = uVar2 * uVar8 - uVar9;
joined_r0xffffff800849d1d8:
        if (uVar18 != 0) {
          if (iVar16 * uVar10 < uVar8 * iVar13) {
            uVar18 = uVar9;
            iVar13 = iVar16;
            uVar10 = uVar8;
          }
          goto LAB_ffffff800849d1f4;
        }
        puVar7 = puVar7 + 4;
        iVar13 = iVar16;
        uVar18 = uVar9;
        uVar10 = uVar8;
      } while (puVar1 != puVar7);
LAB_ffffff800849d248:
      if (uVar8 != 0) {
        uVar2 = 0;
        if (uVar8 != 0) {
          uVar2 = uVar18 / uVar8;
        }
        bVar4 = uVar18 != uVar2 * uVar8;
        local_c = uVar2 + bVar4;
        local_8 = local_8 & 0xf8 | uVar15 != local_10 * uVar14 | bVar4 << 1;
        uVar5 = FUN_ffffff800849ab68(param_1 + lVar17 * 0xc + 0x104,&local_10);
        if ((int)uVar5 < 0) {
          return uVar5;
        }
        lVar17 = param_1 + lVar17 * 0xc;
        if (*(int *)(lVar17 + 0x104) != *(int *)(lVar17 + 0x108)) {
          if (*(int *)(lVar17 + 0x108) != *(int *)(lVar17 + 0x104) + 1) {
            return uVar5;
          }
          if ((*(byte *)(lVar17 + 0x10c) & 3) == 0) {
            return uVar5;
          }
        }
        if (*(int *)(param_2 + 4) == 0xb) {
          *(uint *)(param_1 + 0x210) = uVar18;
          *(uint *)(param_1 + 0x214) = uVar8;
          return uVar5;
        }
        return uVar5;
      }
    }
  }
  param_1 = param_1 + lVar17 * 0xc;
  *(byte *)(param_1 + 0x10c) = *(byte *)(param_1 + 0x10c) | 8;
  return 0xffffffea;
}

