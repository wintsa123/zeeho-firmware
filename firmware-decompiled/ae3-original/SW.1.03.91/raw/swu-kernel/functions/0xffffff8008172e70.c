// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff8008172d20。
// rea decompile_all
// name: FUN_ffffff8008172e70
// address: 0xffffff8008172e70
// body: available
// range: 0xffffff8008172e70-0xffffff8008172f13 inclusive
// range: 0xffffff8008172f18-0xffffff8008172fe3 inclusive
// range: 0xffffff8008172fe8-0xffffff8008173007 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008172e70(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  ulong *puVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  
  lVar1 = param_2 + 0x80;
  FUN_ffffff8008014090();
  iVar3 = *(int *)(param_1 + 0x20);
  FUN_ffffff8008683b40(lVar1);
  if ((*(long *)(param_2 + 0x128) != 0) && (lVar9 = *(long *)(param_2 + 0x128) + -0xb0, lVar9 != 0))
  {
    do {
      if ((iVar3 == *(int *)(lVar9 + 0x20)) &&
         (puVar5 = *(uint **)(lVar9 + 0x18), puVar5 == *(uint **)(param_1 + 0x18))) {
        if ((*puVar5 >> 1 & 1) == 0) {
          uVar7 = *(uint *)(lVar9 + 0x24);
          if (uVar7 == *(uint *)(param_1 + 0x24)) {
            puVar6 = *(ulong **)(param_1 + 0x28);
            while( true ) {
              uVar8 = *(ulong *)((long)puVar6 +
                                (*(long *)(lVar9 + 0x28) - (long)*(ulong **)(param_1 + 0x28)));
              if (uVar7 < 8) break;
              if (uVar8 != *puVar6) goto LAB_ffffff8008172ec0;
              uVar7 = uVar7 - 8;
              puVar6 = puVar6 + 1;
              if (uVar7 == 0) goto LAB_ffffff8008172f58;
            }
            if (((uVar8 ^ *puVar6) & (-1L << ((ulong)(uVar7 << 3) & 0x3f) ^ 0xffffffffffffffffU)) ==
                0) goto LAB_ffffff8008172f58;
          }
        }
        else {
          iVar4 = (**(code **)(*(long *)(puVar5 + 0x18) + 0x18))
                            (lVar9,*(undefined4 *)(lVar9 + 0x24),*(undefined8 *)(lVar9 + 0x28),
                             param_1 + 0x20);
          if (iVar4 == 0) {
LAB_ffffff8008172f58:
            lVar2 = lVar9 + 0x58;
            FUN_ffffff8008683b40(lVar2);
            if (*(long *)(lVar9 + 0x10) == 0) {
              *(int *)(lVar9 + 0x5c) = *(int *)(lVar9 + 0x5c) + 1;
              FUN_ffffff8008172d20(lVar9);
              FUN_ffffff8008683fb8(lVar2);
            }
            else {
              lVar9 = 0;
              FUN_ffffff8008683fb8(lVar2);
            }
            FUN_ffffff8008683fb8(lVar1);
            return lVar9;
          }
        }
      }
LAB_ffffff8008172ec0:
    } while ((*(long *)(lVar9 + 0xb0) != 0) && (lVar9 = *(long *)(lVar9 + 0xb0) + -0xb0, lVar9 != 0)
            );
  }
  FUN_ffffff8008683fb8(lVar1);
  return 0;
}

