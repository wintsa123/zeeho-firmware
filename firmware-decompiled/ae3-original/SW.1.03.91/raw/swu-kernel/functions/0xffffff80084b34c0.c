// 功能：功能未能确认；函数体调用了 FUN_ffffff80082247a0、FUN_ffffff8008151e68。
// rea decompile_all
// name: FUN_ffffff80084b34c0
// address: 0xffffff80084b34c0
// body: available
// range: 0xffffff80084b34c0-0xffffff80084b3513 inclusive
// range: 0xffffff80084b3518-0xffffff80084b361b inclusive
// range: 0xffffff80084b3620-0xffffff80084b363f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084b34c0(long param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = (long)param_2;
  FUN_ffffff8008014090();
  lVar7 = lVar8 * 0x2a0;
  plVar4 = *(long **)(param_1 + lVar7 + 0xc0);
  lVar5 = *plVar4;
  plVar1 = plVar4 + -3;
  do {
    while( true ) {
      if ((long *)(param_1 + lVar7 + 0xc0) == plVar4) {
        return;
      }
      plVar6 = (long *)(lVar5 + -0x18);
      if ((int)plVar1[2] == 1) break;
      plVar4 = plVar6 + 3;
      lVar5 = plVar6[3];
      plVar1 = plVar6;
    }
    lVar5 = *plVar1;
    if (*(int *)(lVar5 + lVar7 + 0xe0) != 0) {
      plVar3 = *(long **)(lVar5 + lVar7 + 0xd0);
      plVar4 = (long *)(lVar5 + lVar7 + 0xd0);
      if (plVar4 != plVar3) {
        lVar2 = plVar3[-4];
        while (param_1 == lVar2) {
          plVar3 = (long *)*plVar3;
          if (plVar4 == plVar3) goto LAB_ffffff80084b35b0;
          lVar2 = plVar3[-4];
        }
        *(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x618) + lVar8 * 0x2e8 + 0xd0) + 0x118) =
             *(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x618) + lVar8 * 0x2e8 + 0xd0) + 0x118);
      }
    }
LAB_ffffff80084b35b0:
    FUN_ffffff80082247a0(plVar1[0x53]);
    lVar5 = plVar1[3];
    plVar4 = (long *)plVar1[4];
    *(long **)(lVar5 + 8) = plVar4;
    *plVar4 = lVar5;
    plVar1[3] = (long)&DAT_dead000000000100;
    plVar1[4] = (long)&DAT_dead000000000200;
    lVar5 = plVar1[5];
    plVar4 = (long *)plVar1[6];
    *(long **)(lVar5 + 8) = plVar4;
    *plVar4 = lVar5;
    plVar1[5] = (long)&DAT_dead000000000100;
    plVar1[6] = (long)&DAT_dead000000000200;
    FUN_ffffff8008151e68(plVar1);
    plVar4 = plVar6 + 3;
    lVar5 = plVar6[3];
    plVar1 = plVar6;
  } while( true );
}

