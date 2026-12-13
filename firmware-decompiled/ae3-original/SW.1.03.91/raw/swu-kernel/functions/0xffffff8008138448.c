// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008138448
// address: 0xffffff8008138448
// body: available
// range: 0xffffff8008138448-0xffffff800813857b inclusive
// range: 0xffffff8008138580-0xffffff80081385e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008138448(long param_1)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  uVar6 = *(ulong *)(param_1 + 8);
  lVar7 = sp_el0;
  uVar2 = uVar6 + *(ulong *)(param_1 + 0x20);
  if (uVar2 < uVar6) {
LAB_ffffff8008138478:
    lVar4 = -0xc;
  }
  else {
    uVar10 = *(ulong *)(param_1 + 0x18);
    lVar4 = -0xc;
    if (uVar2 <= uVar10) {
      uVar11 = uVar10 - uVar2;
      if (*(ulong *)(param_1 + 0x10) <= uVar11) {
        lVar7 = *(long *)(lVar7 + 0x358);
        if (uVar11 < *(ulong *)(lVar7 + 0x38)) {
          if ((*(long *)(lVar7 + 8) != 0) &&
             (uVar8 = *(ulong *)(lVar7 + 8), uVar2 <= *(ulong *)(uVar8 + 0x18))) {
            uVar3 = uVar2 + *(ulong *)(param_1 + 0x10);
LAB_ffffff80081384e4:
            lVar7 = *(long *)(uVar8 - 8);
            do {
              puVar5 = (ulong *)(uVar8 - 0x20);
              if (lVar7 == 0) {
                uVar9 = 0;
LAB_ffffff800813855c:
                uVar8 = *(ulong *)(uVar8 + 8);
                if ((uVar8 != 0) && (uVar2 <= *(ulong *)(uVar8 + 0x18))) goto LAB_ffffff80081384e4;
              }
              else {
                uVar9 = *(ulong *)(lVar7 + 8);
                if (uVar9 <= uVar11) goto LAB_ffffff800813855c;
              }
              while( true ) {
                uVar12 = *puVar5;
                uVar8 = uVar12;
                if ((((uint)puVar5[10] >> 8 & 1) == 0) ||
                   (uVar8 = uVar12 - DAT_ffffff80089e4d90, uVar8 <= uVar12)) {
                  if (uVar8 < uVar3) goto LAB_ffffff8008138478;
                  if ((uVar9 <= uVar11 && uVar9 < uVar8) && (uVar2 <= uVar8 - uVar9)) {
                    if (uVar8 < uVar10) {
                      uVar10 = uVar8;
                    }
                    goto LAB_ffffff80081385ac;
                  }
                }
                else if (uVar3 != 0) goto LAB_ffffff8008138478;
                uVar8 = puVar5[6];
                if ((uVar8 != 0) && (uVar2 <= *(ulong *)(uVar8 + 0x18))) break;
                do {
                  puVar1 = puVar5 + 4;
                  uVar8 = puVar5[4] & 0xfffffffffffffffc;
                  puVar5 = (ulong *)(uVar8 - 0x20);
                  if (uVar8 == 0) goto LAB_ffffff8008138478;
                } while (puVar1 != *(ulong **)(uVar8 + 8));
                if (*(long *)(uVar8 - 8) == 0) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = *(ulong *)(*(long *)(uVar8 - 8) + 8);
                }
              }
              lVar7 = *(long *)(uVar8 - 8);
            } while( true );
          }
        }
        else {
LAB_ffffff80081385ac:
          lVar4 = (uVar10 - uVar6) -
                  ((uVar10 - uVar6) - *(long *)(param_1 + 0x28) & *(ulong *)(param_1 + 0x20));
        }
      }
    }
  }
  return lVar4;
}

