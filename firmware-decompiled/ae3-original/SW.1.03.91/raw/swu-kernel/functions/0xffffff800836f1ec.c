// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800836f1ec
// address: 0xffffff800836f1ec
// body: available
// range: 0xffffff800836f1ec-0xffffff800836f313 inclusive
// range: 0xffffff800836f338-0xffffff800836f343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800836f1ec(long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(&DAT_ffffff8008a48df8);
  plVar9 = DAT_ffffff8008a48e30;
  if ((long **)DAT_ffffff8008a48e30 != &DAT_ffffff8008a48e30) {
    do {
      if ((plVar9[5] == param_1) && (plVar9[4] == param_2)) {
        lVar4 = *plVar9;
        plVar2 = (long *)plVar9[1];
        *(long **)(lVar4 + 8) = plVar2;
        *plVar2 = lVar4;
        *plVar9 = (long)&DAT_dead000000000100;
        plVar9[1] = (long)&DAT_dead000000000200;
        if (plVar9 != (long *)0x0) {
          lVar4 = plVar9[2];
          if (lVar4 != 0) {
            if (*(char *)(lVar4 + 0x10) != '\0') {
              FUN_ffffff800836f100();
              lVar4 = plVar9[2];
            }
            lVar8 = *(long *)(lVar4 + 0x28);
            if (*(long *)(lVar8 + 8) != 0) {
              lVar7 = 0;
              uVar6 = 0;
              do {
                uVar6 = uVar6 + 1;
                lVar1 = *(long *)(lVar8 + 0x10) + lVar7;
                lVar7 = lVar7 + 0x28;
                if (plVar9 == *(long **)(lVar1 + 0x18)) {
                  *(undefined8 *)(lVar1 + 0x18) = 0;
                  lVar8 = *(long *)(lVar4 + 0x28);
                  uVar5 = *(ulong *)(lVar8 + 8);
                }
                else {
                  uVar5 = *(ulong *)(lVar8 + 8);
                }
              } while (uVar6 < uVar5);
            }
          }
          FUN_ffffff8008681908(&DAT_ffffff8008a48df8);
          FUN_ffffff8008151e68(plVar9);
          return;
        }
        break;
      }
      plVar9 = (long *)*plVar9;
    } while ((long **)plVar9 != &DAT_ffffff8008a48e30);
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a48df8);
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800836f314);
  (*pcVar3)();
}

