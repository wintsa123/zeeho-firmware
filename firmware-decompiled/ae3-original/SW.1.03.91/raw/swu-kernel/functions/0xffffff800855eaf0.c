// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 10 处的操作。
// rea decompile_all
// name: FUN_ffffff800855eaf0
// address: 0xffffff800855eaf0
// body: available
// range: 0xffffff800855eaf0-0xffffff800855ec33 inclusive
// range: 0xffffff800855ec38-0xffffff800855ec43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800855eaf0(long param_1,ushort param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  uint uVar4;
  ushort uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x70) != 0) {
    uVar5 = *(ushort *)(param_1 + 10);
    plVar8 = *(long **)(*(long *)(param_1 + 0x28) + 0x130);
    uVar4 = *(uint *)(plVar8 + 2);
    lVar9 = plVar8[1];
    *(ushort *)(param_1 + 10) = param_2;
    lVar6 = (ulong)(param_2 & uVar4) * 0x10;
    plVar2 = (long *)(lVar9 + (ulong)(uVar5 & uVar4) * 0x10);
    plVar3 = (long *)(lVar9 + lVar6);
    if ((plVar3 != plVar2) || (*(long *)(param_1 + 0x290) != 0)) {
      lVar1 = *plVar8 + (ulong)((uint)*(ushort *)(param_1 + 8) +
                                *(int *)(*(long *)(param_1 + 0x30) + 0xc) & *(uint *)(plVar8 + 2)) *
                        0x10 + 0xc;
      FUN_ffffff8008683ea0(lVar1);
      if (*(long *)(param_1 + 0x290) != 0) {
        FUN_ffffff80084ff240(param_1);
      }
      if (plVar3 != plVar2) {
        FUN_ffffff8008683b40((long)plVar2 + 0xc);
        plVar8 = *(long **)(param_1 + 0x20);
        if (plVar8 != (long *)0x0) {
          lVar7 = *(long *)(param_1 + 0x18);
          *plVar8 = lVar7;
          if (lVar7 != 0) {
            *(long **)(lVar7 + 8) = plVar8;
          }
          *(undefined8 *)(param_1 + 0x20) = 0;
        }
        *(int *)(plVar2 + 1) = (int)plVar2[1] + -1;
        FUN_ffffff8008683fb8((long)plVar2 + 0xc);
        FUN_ffffff8008683b40((long)plVar3 + 0xc);
        lVar6 = *(long *)(lVar9 + lVar6);
        *(long *)(param_1 + 0x18) = lVar6;
        *(long **)(param_1 + 0x20) = plVar3;
        *plVar3 = param_1 + 0x18;
        if (lVar6 != 0) {
          *(long *)(lVar6 + 8) = param_1 + 0x18;
        }
        *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
        FUN_ffffff8008683fb8((long)plVar3 + 0xc);
      }
      FUN_ffffff80086842b0(lVar1);
    }
  }
  return;
}

