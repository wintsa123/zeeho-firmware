// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080c1d50
// address: 0xffffff80080c1d50
// body: available
// range: 0xffffff80080c1d50-0xffffff80080c1e6f inclusive
// range: 0xffffff80080c1e80-0xffffff80080c1f03 inclusive
// range: 0xffffff80080c1f08-0xffffff80080c1f33 inclusive
// range: 0xffffff80080c1f38-0xffffff80080c1f4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80080c1f40) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080c1d50(undefined8 param_1,long param_2,undefined *param_3)

{
  long *plVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  if (param_2 == 1) {
    uVar8 = 0;
    if ((*(int *)(param_3 + 0x284) != 0) && ((*(uint *)(param_3 + 0x220) & 0xffffcbff) == 0)) {
      FUN_ffffff8008681820(&DAT_ffffff80089d8908);
      puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x18);
      if (puVar6 == (undefined8 *)0x0) {
        uVar8 = 0xfffffff4;
      }
      else {
        puVar6[2] = param_3;
        *puVar6 = &PTR_DAT_ffffff80089d8960;
        puVar6[1] = PTR_DAT_ffffff80089d8968;
        puVar3 = puVar6;
        *(undefined8 **)PTR_DAT_ffffff80089d8968 = puVar6;
        PTR_DAT_ffffff80089d8968 = (undefined *)puVar3;
        FUN_ffffff8008045050(&DAT_ffffff80089d8930,1,puVar6);
      }
      FUN_ffffff8008681908(&DAT_ffffff80089d8908);
    }
  }
  else if (param_2 == 2) {
    uVar8 = 0;
    if (*(int *)(param_3 + 0x284) != 0) {
      FUN_ffffff8008681820(&DAT_ffffff80089d8908);
      ppuVar7 = (undefined **)PTR_DAT_ffffff80089d8960;
      if ((undefined **)PTR_DAT_ffffff80089d8960 != &PTR_DAT_ffffff80089d8960) {
        do {
          if (param_3 == ppuVar7[2]) {
            FUN_ffffff8008045050(&DAT_ffffff80089d8930,2,ppuVar7);
            puVar2 = *ppuVar7;
            plVar5 = (long *)ppuVar7[1];
            *(long **)(puVar2 + 8) = plVar5;
            *plVar5 = (long)puVar2;
            *ppuVar7 = &DAT_dead000000000100;
            ppuVar7[1] = &DAT_dead000000000200;
            FUN_ffffff8008151e68(ppuVar7);
            plVar5 = *(long **)(param_3 + 0x288);
            plVar1 = plVar5 + *(uint *)(param_3 + 0x284);
            if (plVar5 != (long *)0x0) {
              for (; plVar5 < plVar1; plVar5 = plVar5 + 1) {
                if ((*(long *)(*plVar5 + 0x30) != 0) && (DAT_ffffff8008a8b579 == '\0')) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080c1e70);
                  (*pcVar4)();
                }
              }
            }
            break;
          }
          ppuVar7 = (undefined **)*ppuVar7;
        } while (ppuVar7 != &PTR_DAT_ffffff80089d8960);
      }
      FUN_ffffff8008681908(&DAT_ffffff80089d8908);
      return 0;
    }
  }
  else {
    uVar8 = 0;
  }
  return uVar8;
}

