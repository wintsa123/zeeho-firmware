// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_ffffff8008639464
// address: 0xffffff8008639464
// body: available
// range: 0xffffff8008639464-0xffffff80086394cb inclusive
// range: 0xffffff80086394d0-0xffffff80086394d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008639464(long param_1,long param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 **ppuVar15;
  undefined8 uVar16;
  undefined1 *puStack_50;
  undefined8 uStack_48;
  long lStack_40;
  long lStack_38;
  
  uVar4 = FUN_ffffff8008014090();
  if (param_1 != 0) {
    if (param_2 != 0) {
      FUN_ffffff8008683ea0(param_1 + -0x1b0);
      lVar6 = *(long *)(param_2 + 0x28);
      *(long *)(param_2 + -0x20) = *(long *)(param_2 + -0x20) + 1;
      if (lVar6 != 0) {
        *(long *)(lVar6 + -0x20) = *(long *)(lVar6 + -0x20) + 1;
      }
      uVar4 = FUN_ffffff80086842b0(param_1 + -0x1b0);
    }
    return uVar4;
  }
  auVar13 = FUN_ffffff8008639450();
  lVar6 = auVar13._8_8_;
  ppuVar15 = &puStack_50;
  uStack_48 = 0xffffff80086394d4;
  puStack_50 = (undefined1 *)((long)register0x00000008 + -0x20);
  lStack_40 = param_1;
  lStack_38 = param_2;
  uVar4 = FUN_ffffff8008014090(0xffffff80086394d4);
  if (auVar13._0_8_ != 0) {
    if (lVar6 != 0) {
      lVar11 = auVar13._0_8_ + -0x1b0;
      FUN_ffffff8008683ea0(lVar11);
      lVar7 = *(long *)(lVar6 + 0x28);
      if (lVar7 != 0) {
        lVar9 = *(long *)(lVar7 + -0x20) + -1;
        *(long *)(lVar7 + -0x20) = lVar9;
        if (lVar9 == 0) {
          FUN_ffffff80086388f0(lVar7 + -0x68);
        }
      }
      lVar7 = *(long *)(lVar6 + -0x20) + -1;
      *(long *)(lVar6 + -0x20) = lVar7;
      if (lVar7 == 0) {
        FUN_ffffff80086388f0(lVar6 + -0x68);
      }
      uVar4 = FUN_ffffff80086842b0(lVar11);
    }
    return uVar4;
  }
  auVar14 = FUN_ffffff8008639450();
  lVar7 = auVar14._8_8_;
  lVar6 = auVar14._0_8_;
  uVar16 = 0xffffff8008639574;
  FUN_ffffff8008014090(0xffffff8008639574);
  lVar11 = *(long *)(lVar6 + 0x10);
  if (lVar11 != 0) {
    lVar9 = *(long *)(lVar7 + 0x10);
    if (lVar9 == 0) {
      return 1;
    }
    lVar12 = 0;
    if ((*(ushort *)(lVar6 + 0x36) & 3) == 0) {
      lVar12 = FUN_ffffff8008638df8
                         (0x72,lVar11 + 0x1d,*(undefined4 *)(lVar11 + 0x18),0,0,0,in_x6,in_x7,
                          ppuVar15,uVar16,auVar13);
    }
    if ((*(ushort *)(lVar7 + 0x36) & 3) == 0) {
      lVar5 = FUN_ffffff8008638df8
                        (0x72,lVar9 + 0x1d,*(undefined4 *)(lVar9 + 0x18),0,0,0,in_x6,in_x7,ppuVar15,
                         uVar16,auVar13);
      if (lVar12 != 0 && lVar5 != 0) {
        bVar2 = *(byte *)(lVar12 + 1);
        uVar3 = (uint)*(byte *)(lVar5 + 1) - (uint)bVar2;
        if ((uint)bVar2 == (uint)*(byte *)(lVar5 + 1)) {
          uVar3 = FUN_ffffff8008270110(lVar12 + 2,lVar5 + 2,bVar2);
        }
        lVar12 = FUN_ffffff8008638df8
                           (0x71,lVar11 + 0x1d,*(undefined4 *)(lVar11 + 0x18),0,0,0,in_x6,in_x7,
                            ppuVar15,uVar16,auVar13);
        lVar5 = FUN_ffffff8008638df8(0x71,lVar9 + 0x1d,*(undefined4 *)(lVar9 + 0x18),0,0,0);
        if (lVar12 != 0 && lVar5 != 0) {
          if (uVar3 != 0) {
            return (ulong)uVar3;
          }
          bVar2 = *(byte *)(lVar12 + 1);
          uVar3 = (uint)bVar2;
          uVar10 = (uint)*(byte *)(lVar5 + 1);
          if (bVar2 == *(byte *)(lVar5 + 1)) {
            uVar4 = FUN_ffffff8008270110(lVar12 + 2,lVar5 + 2,bVar2);
            return uVar4 & 0xffffffff;
          }
          goto LAB_ffffff8008639754;
        }
      }
    }
    uVar3 = FUN_ffffff8008270110(lVar6 + 0x38,lVar7 + 0x38,6);
    if (uVar3 != 0) {
      return (ulong)uVar3;
    }
    lVar6 = FUN_ffffff8008638df8
                      (0,lVar11 + 0x1d,*(undefined4 *)(lVar11 + 0x18),0,0,0,in_x6,in_x7,ppuVar15,
                       uVar16,auVar13);
    lVar7 = FUN_ffffff8008638df8(0,lVar9 + 0x1d,*(undefined4 *)(lVar9 + 0x18),0,0,0);
    if (lVar6 == 0 && lVar7 == 0) {
      return 0;
    }
    if (lVar6 != 0) {
      if (lVar7 == 0) {
        return 1;
      }
      if (param_3 == 1) {
        return (ulong)*(byte *)(lVar7 + 1);
      }
      if (param_3 != 2) {
        uVar3 = (uint)*(byte *)(lVar6 + 1);
        uVar10 = (uint)*(byte *)(lVar7 + 1);
        if (uVar3 == uVar10) {
          uVar4 = FUN_ffffff8008270110(lVar6 + 2,lVar7 + 2,*(byte *)(lVar6 + 1));
          return uVar4 & 0xffffffff;
        }
LAB_ffffff8008639754:
        return (ulong)(uVar10 - uVar3);
      }
      bVar2 = *(byte *)(lVar6 + 1);
      if ((uint)bVar2 != (uint)*(byte *)(lVar7 + 1)) {
        return (ulong)((uint)*(byte *)(lVar7 + 1) - (uint)bVar2);
      }
      if (bVar2 == 0) {
        return 0;
      }
      if (*(char *)(lVar7 + 2) == '\0') {
        pcVar8 = (char *)(lVar7 + 3);
        do {
          if (pcVar8 == (char *)(lVar7 + (ulong)(bVar2 - 1) + 3)) {
            return 0;
          }
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 == '\0');
      }
    }
  }
  return 0xffffffff;
}

