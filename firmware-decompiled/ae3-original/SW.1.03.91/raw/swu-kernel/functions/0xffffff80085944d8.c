// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff80085944d8
// address: 0xffffff80085944d8
// body: available
// range: 0xffffff80085944d8-0xffffff80085945db inclusive
// range: 0xffffff80085945e0-0xffffff80085945eb inclusive
// range: 0xffffff80085945f0-0xffffff8008594613 inclusive
// range: 0xffffff8008594618-0xffffff8008594653 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085944d8(long *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  long lVar6;
  bool bVar7;
  uint uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  uVar5 = *(ushort *)((long)param_1 + 0xd2);
  uVar2 = *(uint *)(param_1 + 0x12);
  uVar3 = *(uint *)((long)param_1 + 0x94);
  uVar4 = *(uint *)(param_1 + 0x19);
  uVar8 = uVar5 ^ uVar4;
  if (uVar5 == 2) {
    uVar1 = (int)param_1[8] + *(int *)((long)param_1 + 0xd4);
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    uVar8 = uVar8 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  }
  else if (uVar5 == 10) {
    uVar1 = *(uint *)((long)param_1 + 0xdc) ^ *(uint *)(param_1 + 0x1c) ^
            *(uint *)(param_1 + 9) ^ *(uint *)((long)param_1 + 0x4c);
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    uVar8 = uVar8 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  }
  lVar9 = *(long *)(*(long *)(*param_1 + 0x1210) +
                   (ulong)((uVar8 ^ uVar8 >> 0x10) & *(uint *)(*param_1 + 0x1228)) * 8);
  if ((lVar9 != 0) && (lVar9 = lVar9 + -8, lVar9 != 0)) {
    lVar6 = param_1[0x13];
    do {
      if ((((*(ushort *)(lVar9 + 0xd2) == uVar5) && (uVar4 == *(uint *)(lVar9 + 200))) &&
          ((int)lVar6 == *(int *)(lVar9 + 0x98))) &&
         ((uVar2 & uVar3 & *(uint *)(lVar9 + 0x94)) == *(uint *)(lVar9 + 0x90))) {
        if (uVar5 == 10) {
          if (*(long *)(lVar9 + 0x40) == param_1[8] && *(long *)(lVar9 + 0x48) == param_1[9]) {
            bVar7 = *(long *)(lVar9 + 0xd4) == *(long *)((long)param_1 + 0xd4) &&
                    *(long *)(lVar9 + 0xdc) == *(long *)((long)param_1 + 0xdc);
LAB_ffffff80085945c8:
            if (bVar7) {
              *(int *)(lVar9 + 0xa0) = *(int *)(lVar9 + 0xa0) + 1;
            }
          }
        }
        else if (*(int *)(lVar9 + 0x40) == (int)param_1[8]) {
          bVar7 = *(int *)(lVar9 + 0xd4) == *(int *)((long)param_1 + 0xd4);
          goto LAB_ffffff80085945c8;
        }
      }
    } while ((*(long *)(lVar9 + 8) != 0) && (lVar9 = *(long *)(lVar9 + 8) + -8, lVar9 != 0));
  }
  return;
}

