// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082addd0
// address: 0xffffff80082addd0
// body: available
// range: 0xffffff80082addd0-0xffffff80082adf6b inclusive
// range: 0xffffff80082ae00c-0xffffff80082ae073 inclusive
// range: 0xffffff80082ae078-0xffffff80082ae133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_ffffff80082addd0(char param_1,char param_2,uint param_3,long param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  undefined1 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long *plVar15;
  ulong auStack_490 [128];
  int local_4;
  
  puVar4 = (undefined1 *)FUN_ffffff8008014090();
  if (param_3 == 0) {
    return puVar4;
  }
  uVar14 = 0;
  lVar12 = 0;
  do {
    lVar13 = *(long *)(**(long **)(param_4 + lVar12 * 8) + 0x330);
    uVar5 = ((ulong)*(ushort *)(lVar13 + 0x84) + 0x3f >> 6) * 8 + 0x16 & 0x7ff0;
    lVar2 = -uVar5;
    if ((param_2 == '\0') && (*(char *)(lVar13 + 0x90) != '\0')) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80082ae134);
      (*pcVar3)();
    }
    local_4 = 0;
    FUN_ffffff8008270600((long)auStack_490 + lVar2 + 0x400,0);
    plVar15 = *(long **)(param_4 + lVar12 * 8);
    lVar6 = *plVar15;
    do {
      uVar11 = uVar14;
      uVar14 = *(uint *)(param_5 + lVar12 * 4);
      if ((param_1 == '\0') && (((uint)plVar15[1] >> 6 & 1) != 0)) {
        uVar14 = (uint)(uVar14 == 0);
      }
      if (((uint)plVar15[1] >> 7 & 1) == 0) {
        if (((uint)plVar15[1] >> 8 & 1) == 0) {
          uVar10 = (uint)((long)plVar15 - *(long *)(lVar6 + 0x338) >> 5);
          uVar9 = uVar10 & 0x3f;
          if (-1 < (int)-uVar10) {
            uVar9 = -(-uVar10 & 0x3f);
          }
          uVar1 = uVar10 + 0x3f;
          if (-1 < (int)uVar10) {
            uVar1 = uVar10;
          }
          uVar7 = 1L << ((ulong)uVar9 & 0x3f);
          lVar12 = (long)((int)uVar1 >> 6);
          *(ulong *)((long)auStack_490 + lVar12 * 8 + lVar2 + 0x400) =
               *(ulong *)((long)auStack_490 + lVar12 * 8 + lVar2 + 0x400) | uVar7;
          uVar8 = *(ulong *)((long)auStack_490 + lVar12 * 8 + uVar5 * -2 + 0x400);
          if (uVar14 == 0) {
            *(ulong *)((long)auStack_490 + lVar12 * 8 + uVar5 * -2 + 0x400) =
                 uVar8 & (uVar7 ^ 0xffffffffffffffff);
          }
          else {
            *(ulong *)((long)auStack_490 + lVar12 * 8 + uVar5 * -2 + 0x400) = uVar8 | uVar7;
          }
          local_4 = local_4 + 1;
        }
        else {
          FUN_ffffff80082aa3f8(plVar15,uVar14 != 0);
        }
      }
      else {
        FUN_ffffff80082aa250(plVar15,uVar14 != 0);
      }
      if (param_3 <= uVar11 + 1) {
        if (local_4 == 0) {
          return (undefined1 *)(auStack_490 + 0x80);
        }
        goto LAB_ffffff80082ae034;
      }
      uVar14 = uVar11 + 1;
      lVar12 = (long)(int)uVar14;
      plVar15 = *(long **)(param_4 + lVar12 * 8);
      lVar6 = *plVar15;
    } while (lVar13 == *(long *)(lVar6 + 0x330));
    if (local_4 != 0) {
LAB_ffffff80082ae034:
      uVar14 = uVar11 + 1;
      if (*(code **)(lVar13 + 0x58) == (code *)0x0) {
        uVar9 = (uint)*(ushort *)(lVar13 + 0x84);
        uVar11 = 0;
        if (*(ushort *)(lVar13 + 0x84) != 0) {
          do {
            lVar12 = (long)((int)uVar11 >> 6);
            uVar8 = 1L << (ulong)(uVar11 & 0x3f);
            uVar7 = *(ulong *)((long)auStack_490 + lVar12 * 8 + lVar2 + 0x400);
            if (uVar7 == 0) {
              uVar11 = ((int)uVar11 >> 6) * 0x40 + 0x3f;
            }
            else {
              *(ulong *)((long)auStack_490 + lVar12 * 8 + lVar2 + 0x400) =
                   uVar7 & (uVar8 ^ 0xffffffffffffffff);
              if ((uVar7 & uVar8) == 0) {
                uVar9 = (uint)*(ushort *)(lVar13 + 0x84);
              }
              else {
                (**(code **)(lVar13 + 0x50))
                          (lVar13,uVar11,
                           (uint)(*(ulong *)((long)auStack_490 + lVar12 * 8 + uVar5 * -2 + 0x400) >>
                                 (ulong)(uVar11 & 0x3f)) & 1);
                uVar9 = (uint)*(ushort *)(lVar13 + 0x84);
              }
            }
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < (int)uVar9);
        }
      }
      else {
        (**(code **)(lVar13 + 0x58))
                  (lVar13,(long)auStack_490 + lVar2 + 0x400,(long)auStack_490 + uVar5 * -2 + 0x400);
      }
      if (param_3 <= uVar14) {
        return (undefined1 *)(auStack_490 + 0x80);
      }
      lVar12 = (long)(int)uVar14;
    }
  } while( true );
}

