// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_ffffff80086394d8
// address: 0xffffff80086394d8
// body: available
// range: 0xffffff80086394d8-0xffffff8008639553 inclusive
// range: 0xffffff8008639558-0xffffff8008639563 inclusive
// range: 0xffffff8008639568-0xffffff8008639577 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086394d8(long param_1,long param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 *puVar14;
  undefined8 uVar15;
  undefined1 auStack_6 [6];
  
  puVar14 = auStack_6 + -0x2a;
  uVar4 = FUN_ffffff8008014090();
  if (param_1 != 0) {
    if (param_2 != 0) {
      FUN_ffffff8008683ea0(param_1 + -0x1b0);
      lVar6 = *(long *)(param_2 + 0x28);
      if (lVar6 != 0) {
        lVar8 = *(long *)(lVar6 + -0x20) + -1;
        *(long *)(lVar6 + -0x20) = lVar8;
        if (lVar8 == 0) {
          FUN_ffffff80086388f0(lVar6 + -0x68);
        }
      }
      lVar6 = *(long *)(param_2 + -0x20) + -1;
      *(long *)(param_2 + -0x20) = lVar6;
      if (lVar6 == 0) {
        FUN_ffffff80086388f0(param_2 + -0x68);
      }
      uVar4 = FUN_ffffff80086842b0(param_1 + -0x1b0);
    }
    return uVar4;
  }
  auVar13 = FUN_ffffff8008639450();
  lVar8 = auVar13._8_8_;
  lVar6 = auVar13._0_8_;
  uVar15 = 0xffffff8008639574;
  FUN_ffffff8008014090(0xffffff8008639574);
  lVar10 = *(long *)(lVar6 + 0x10);
  if (lVar10 != 0) {
    lVar12 = *(long *)(lVar8 + 0x10);
    if (lVar12 == 0) {
      return 1;
    }
    lVar11 = 0;
    if ((*(ushort *)(lVar6 + 0x36) & 3) == 0) {
      lVar11 = FUN_ffffff8008638df8
                         (0x72,lVar10 + 0x1d,*(undefined4 *)(lVar10 + 0x18),0,0,0,in_x6,in_x7,
                          puVar14,uVar15,param_1,param_2);
    }
    if ((*(ushort *)(lVar8 + 0x36) & 3) == 0) {
      lVar5 = FUN_ffffff8008638df8
                        (0x72,lVar12 + 0x1d,*(undefined4 *)(lVar12 + 0x18),0,0,0,in_x6,in_x7,puVar14
                         ,uVar15,param_1,param_2);
      if (lVar11 != 0 && lVar5 != 0) {
        bVar2 = *(byte *)(lVar11 + 1);
        uVar3 = (uint)*(byte *)(lVar5 + 1) - (uint)bVar2;
        if ((uint)bVar2 == (uint)*(byte *)(lVar5 + 1)) {
          uVar3 = FUN_ffffff8008270110(lVar11 + 2,lVar5 + 2,bVar2);
        }
        lVar11 = FUN_ffffff8008638df8
                           (0x71,lVar10 + 0x1d,*(undefined4 *)(lVar10 + 0x18),0,0,0,in_x6,in_x7,
                            puVar14,uVar15,param_1,param_2);
        lVar5 = FUN_ffffff8008638df8(0x71,lVar12 + 0x1d,*(undefined4 *)(lVar12 + 0x18),0,0,0);
        if (lVar11 != 0 && lVar5 != 0) {
          if (uVar3 != 0) {
            return (ulong)uVar3;
          }
          bVar2 = *(byte *)(lVar11 + 1);
          uVar3 = (uint)bVar2;
          uVar9 = (uint)*(byte *)(lVar5 + 1);
          if (bVar2 == *(byte *)(lVar5 + 1)) {
            uVar4 = FUN_ffffff8008270110(lVar11 + 2,lVar5 + 2,bVar2);
            return uVar4 & 0xffffffff;
          }
          goto LAB_ffffff8008639754;
        }
      }
    }
    uVar3 = FUN_ffffff8008270110(lVar6 + 0x38,lVar8 + 0x38,6);
    if (uVar3 != 0) {
      return (ulong)uVar3;
    }
    lVar6 = FUN_ffffff8008638df8
                      (0,lVar10 + 0x1d,*(undefined4 *)(lVar10 + 0x18),0,0,0,in_x6,in_x7,puVar14,
                       uVar15,param_1,param_2);
    lVar8 = FUN_ffffff8008638df8(0,lVar12 + 0x1d,*(undefined4 *)(lVar12 + 0x18),0,0,0);
    if (lVar6 == 0 && lVar8 == 0) {
      return 0;
    }
    if (lVar6 != 0) {
      if (lVar8 == 0) {
        return 1;
      }
      if (param_3 == 1) {
        return (ulong)*(byte *)(lVar8 + 1);
      }
      if (param_3 != 2) {
        uVar3 = (uint)*(byte *)(lVar6 + 1);
        uVar9 = (uint)*(byte *)(lVar8 + 1);
        if (uVar3 == uVar9) {
          uVar4 = FUN_ffffff8008270110(lVar6 + 2,lVar8 + 2,*(byte *)(lVar6 + 1));
          return uVar4 & 0xffffffff;
        }
LAB_ffffff8008639754:
        return (ulong)(uVar9 - uVar3);
      }
      bVar2 = *(byte *)(lVar6 + 1);
      if ((uint)bVar2 != (uint)*(byte *)(lVar8 + 1)) {
        return (ulong)((uint)*(byte *)(lVar8 + 1) - (uint)bVar2);
      }
      if (bVar2 == 0) {
        return 0;
      }
      if (*(char *)(lVar8 + 2) == '\0') {
        pcVar7 = (char *)(lVar8 + 3);
        do {
          if (pcVar7 == (char *)(lVar8 + (ulong)(bVar2 - 1) + 3)) {
            return 0;
          }
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 == '\0');
      }
    }
  }
  return 0xffffffff;
}

