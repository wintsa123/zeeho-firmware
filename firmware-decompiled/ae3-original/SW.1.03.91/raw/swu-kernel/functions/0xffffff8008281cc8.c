// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008281cc8
// address: 0xffffff8008281cc8
// body: available
// range: 0xffffff8008281cc8-0xffffff8008281dc3 inclusive
// range: 0xffffff8008281dc8-0xffffff8008281e1b inclusive
// range: 0xffffff8008281e20-0xffffff8008281e7b inclusive
// range: 0xffffff8008281e8c-0xffffff8008281f37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008281cc8(uint *param_1)

{
  ulong *puVar1;
  long lVar2;
  uint uVar3;
  code *pcVar4;
  ulong uVar5;
  uint uVar6;
  ulong *puVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  
  uVar5 = *(ulong *)(param_1 + 4);
  if (uVar5 == 0) {
    uVar9 = 0;
  }
  else {
    uVar8 = *param_1;
    if ((uVar8 >> 3 & 1) == 0) {
      uVar9 = *(ulong *)(param_1 + 2);
      if ((uVar8 >> 2 & 1) == 0) {
        if ((uVar8 >> 1 & 1) == 0) {
          puVar7 = *(ulong **)(param_1 + 6);
          uVar10 = puVar7[1] - uVar9;
          if (uVar5 < puVar7[1] - uVar9) {
            uVar10 = uVar5;
          }
          if (uVar10 == 0) {
            uVar10 = 0;
          }
          else {
            uVar5 = uVar5 - uVar10;
            uVar10 = *puVar7 + uVar9 | uVar10;
            if (uVar5 == 0) {
              return uVar10;
            }
          }
          do {
            do {
              puVar1 = puVar7 + 2;
              uVar9 = puVar7[3];
              if (uVar5 < puVar7[3]) {
                uVar9 = uVar5;
              }
              puVar7 = puVar1;
            } while (uVar9 == 0);
            uVar5 = uVar5 - uVar9;
            uVar10 = *puVar1 | uVar10 | uVar9;
          } while (uVar5 != 0);
        }
        else {
          puVar7 = *(ulong **)(param_1 + 6);
          uVar10 = puVar7[1] - uVar9;
          if (uVar5 < puVar7[1] - uVar9) {
            uVar10 = uVar5;
          }
          if (uVar10 == 0) {
            uVar10 = 0;
          }
          else {
            uVar5 = uVar5 - uVar10;
            uVar10 = *puVar7 + uVar9 | uVar10;
            if (uVar5 == 0) {
              return uVar10;
            }
          }
          do {
            do {
              puVar1 = puVar7 + 2;
              uVar9 = puVar7[3];
              if (uVar5 < puVar7[3]) {
                uVar9 = uVar5;
              }
              puVar7 = puVar1;
            } while (uVar9 == 0);
            uVar5 = uVar5 - uVar9;
            uVar10 = uVar9 | *puVar1 | uVar10;
          } while (uVar5 != 0);
        }
      }
      else {
        uVar13 = uVar5 & 0xffffffff;
        uVar14 = 0;
        uVar10 = 0;
        if ((int)uVar5 == 0) {
          uVar10 = 0;
        }
        else {
          do {
            lVar2 = *(long *)(param_1 + 6) + uVar14 * 0x10;
            uVar6 = *(uint *)(lVar2 + 8);
            uVar8 = uVar6 - (int)uVar9;
            uVar11 = (uint)uVar13;
            if (uVar11 < uVar8) {
              uVar8 = uVar11;
            }
            if (uVar8 != 0) {
              uVar10 = uVar10 | ((int)uVar9 + *(int *)(lVar2 + 0xc) | uVar8);
              if ((uVar11 < uVar8) && (DAT_ffffff8008a8b66a == '\0')) {
                DAT_ffffff8008a8b66a = 1;
                FUN_ffffff80080fcfec(s_Attempted_to_advance_past_end_of_ffffff80087a37e0);
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008281e7c);
                (*pcVar4)();
              }
              while( true ) {
                uVar12 = (uint)uVar13;
                uVar3 = uVar6 - (int)uVar9;
                uVar11 = uVar8;
                if (uVar12 < uVar8) {
                  uVar11 = uVar12;
                }
                if (uVar3 < uVar11) {
                  uVar11 = uVar3;
                }
                uVar3 = (int)uVar9 + uVar11;
                uVar9 = (ulong)uVar3;
                uVar8 = uVar8 - uVar11;
                uVar13 = (ulong)(uVar12 - uVar11);
                if (uVar3 == uVar6) {
                  uVar14 = (ulong)((int)uVar14 + 1);
                  uVar9 = 0;
                }
                if (uVar8 == 0) break;
                uVar6 = *(uint *)(*(long *)(param_1 + 6) + uVar14 * 0x10 + 8);
              }
            }
          } while ((int)uVar13 != 0);
        }
      }
      return uVar10;
    }
    uVar9 = uVar5;
    if ((*(ulong *)(param_1 + 2) != 0) &&
       (uVar9 = uVar5 | *(ulong *)(param_1 + 2),
       *(undefined **)
        (*(long *)(*(long *)(param_1 + 6) + 0x80) + (long)(int)param_1[8] * 0x28 + 0x10) !=
       &DAT_ffffff80086aabc0)) {
      uVar9 = uVar5;
    }
  }
  return uVar9;
}

