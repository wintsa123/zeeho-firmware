// 功能：功能未能确认；检查条件 param_1 == 2。
// rea decompile_all
// name: FUN_ffffff8008262580
// address: 0xffffff8008262580
// body: available
// range: 0xffffff8008262580-0xffffff800826270b inclusive
// range: 0xffffff8008262710-0xffffff800826285b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008262580(int param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined *puVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined *puVar14;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  if (param_1 == 2) {
    if (param_2 == 0) {
      lVar7 = sp_el0;
      lVar7 = *(long *)(*(long *)(lVar7 + 0x440) + 0x490);
    }
    else {
      lVar7 = FUN_ffffff800803fce0(param_2);
    }
    if (((lVar7 != 0) && (*(long *)(lVar7 + 0x10) != 0)) &&
       (lVar7 = *(long *)(lVar7 + 0x10) + -0x480, lVar7 != 0)) {
      uVar12 = 0xfffffffd;
      do {
        lVar13 = lVar7;
        do {
          while( true ) {
            uVar6 = FUN_ffffff8008262190(lVar13);
            if (-1 < (int)(uint)uVar6) break;
LAB_ffffff8008262728:
            lVar13 = *(long *)(lVar13 + 0x4b0) + -0x4b0;
            if (lVar13 == lVar7) goto LAB_ffffff800826278c;
          }
          if (uVar12 == 0xfffffffd) {
            uVar12 = (uint)uVar6;
            goto LAB_ffffff8008262728;
          }
          uVar8 = uVar12 & 0xffff;
          uVar5 = (uint)(uVar6 & 0xffff);
          uVar12 = uVar12 & 0xffff;
          uVar11 = uVar12 >> 0xd;
          uVar6 = (uVar6 & 0xffff) >> 0xd;
          uVar9 = (uint)uVar6;
          if (uVar11 == 0) {
            if (uVar6 == 0) {
              uVar12 = 0x4004;
              goto LAB_ffffff8008262728;
            }
            uVar8 = 0x4004;
            uVar12 = 0x4004;
            bVar2 = uVar9 < 3;
            bVar3 = uVar9 == 2;
          }
          else {
            if (uVar6 == 0) {
              uVar9 = 2;
              uVar5 = 0x4004;
            }
            bVar2 = uVar9 <= uVar11;
            bVar3 = uVar11 == uVar9;
          }
          if (!bVar3) {
            if (bVar2 && !bVar3) {
              uVar12 = uVar5;
            }
            goto LAB_ffffff8008262728;
          }
          uVar12 = uVar5;
          if (uVar8 < uVar5) {
            uVar12 = uVar8;
          }
          lVar13 = *(long *)(lVar13 + 0x4b0) + -0x4b0;
        } while (lVar13 != lVar7);
LAB_ffffff800826278c:
      } while ((*(long *)(lVar13 + 0x480) != 0) &&
              (lVar7 = *(long *)(lVar13 + 0x480) + -0x480, lVar7 != 0));
LAB_ffffff800826279c:
      FUN_ffffff8008086d88();
      return (long)(int)uVar12;
    }
LAB_ffffff8008262824:
    FUN_ffffff8008086d88();
    return -3;
  }
  if (param_1 == 3) {
    if (param_2 == 0) {
      lVar7 = sp_el0;
      lVar7 = *(long *)(*(long *)(lVar7 + 0x5c0) + 0x50);
    }
    else {
      lVar7 = FUN_ffffff800802db60(param_2);
    }
    if (lVar7 == 0) goto LAB_ffffff8008262824;
    uVar12 = 0xfffffffd;
    puVar14 = &DAT_ffffff80089c4f80;
    while (puVar14 = (undefined *)(*(long *)(puVar14 + 0x308) + -0x308),
          puVar14 != &DAT_ffffff80089c4f80) {
      puVar10 = puVar14;
      do {
        FUN_ffffff8008086b80();
        iVar4 = *(int *)(*(long *)(puVar10 + 0x5b8) + 4);
        FUN_ffffff8008086d88();
        if ((iVar4 == *(int *)(lVar7 + 0x48)) &&
           (iVar4 = FUN_ffffff80080400d8(puVar10,0,0), iVar4 != 0)) {
          uVar6 = FUN_ffffff8008262190(puVar10);
          if (-1 < (int)(uint)uVar6) {
            if (uVar12 == 0xfffffffd) {
              uVar12 = (uint)uVar6;
            }
            else {
              uVar11 = uVar12 & 0xffff;
              uVar9 = (uint)(uVar6 & 0xffff);
              uVar1 = (ushort)uVar12 >> 0xd;
              uVar12 = (uint)uVar1;
              uVar6 = (uVar6 & 0xffff) >> 0xd;
              uVar8 = (uint)uVar6;
              if (uVar1 == 0) {
                if (uVar6 == 0) {
                  uVar12 = 0x4004;
                  goto LAB_ffffff8008262658;
                }
                uVar12 = 2;
                uVar11 = 0x4004;
              }
              else if (uVar6 == 0) {
                uVar8 = 2;
                uVar9 = 0x4004;
              }
              if (uVar8 == uVar12) {
                if (uVar11 < uVar9) {
                  uVar9 = uVar11;
                }
                uVar12 = uVar9;
              }
              else {
                if (uVar8 < uVar12) {
                  uVar11 = uVar9;
                }
                uVar12 = uVar11;
              }
            }
          }
        }
LAB_ffffff8008262658:
        puVar10 = (undefined *)(*(long *)(puVar10 + 0x4b0) + -0x4b0);
      } while (puVar10 != puVar14);
    }
    if (param_2 == 0) goto LAB_ffffff800826279c;
    lVar13 = (long)(int)uVar12;
    FUN_ffffff800802dbd0(lVar7);
  }
  else {
    lVar13 = -0x16;
    if (param_1 == 1) {
      if (param_2 == 0) {
        lVar7 = sp_el0;
      }
      else {
        lVar7 = FUN_ffffff8008040bb8(param_2);
      }
      if (lVar7 != 0) {
        iVar4 = FUN_ffffff8008262190();
        FUN_ffffff8008086d88();
        return (long)iVar4;
      }
      goto LAB_ffffff8008262824;
    }
  }
  FUN_ffffff8008086d88();
  return lVar13;
}

