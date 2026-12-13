// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080ee980
// address: 0xffffff80080ee980
// body: available
// range: 0xffffff80080ee980-0xffffff80080eeab3 inclusive
// range: 0xffffff80080eeab8-0xffffff80080eeabf inclusive
// range: 0xffffff80080eeacc-0xffffff80080eeae3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80080eead4) */

void FUN_ffffff80080ee980(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  code *pcVar5;
  bool bVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  long extraout_x8;
  long extraout_x9;
  long extraout_x9_00;
  
  if ((*(uint *)(param_1 + 0x8c) >> 1 & 1) != 0) {
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xfffffffd;
    cVar4 = DAT_ffffff8008a8b5b4;
    if (param_1 == *(long *)(param_1 + 0x70)) {
      lVar1 = param_1 + 0x10;
      plVar10 = (long *)(param_1 + 0x20);
      plVar7 = (long *)*plVar10;
      if (lVar1 == *(long *)(param_1 + 0x10)) {
        lVar1 = 0;
      }
      plVar8 = (long *)*plVar7;
      if (plVar7 != plVar10) {
        do {
          if (lVar1 != 0) {
            lVar2 = *plVar7;
            plVar3 = (long *)plVar7[1];
            *(long **)(lVar2 + 8) = plVar3;
            *plVar3 = lVar2;
            puVar9 = *(undefined8 **)(lVar1 + 8);
            *(long **)(lVar1 + 8) = plVar7;
            *plVar7 = lVar1;
            plVar7[1] = (long)puVar9;
            *puVar9 = plVar7;
          }
          plVar7[0xc] = (long)(plVar7 + -2);
          *(undefined4 *)(plVar7 + 0xb) = *(undefined4 *)(param_1 + 0x68);
          if ((plVar7[0x3f] != *(long *)(param_1 + 0x208)) && (cVar4 == '\0')) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80080eeac0);
            (*pcVar5)();
          }
          bVar6 = plVar8 != plVar10;
          plVar7 = plVar8;
          plVar8 = (long *)*plVar8;
        } while (bVar6);
        param_1 = *(long *)(param_1 + 0x70);
      }
    }
    else {
      lVar1 = *(long *)(param_1 + 0x10);
      plVar7 = *(long **)(param_1 + 0x18);
      *(long **)(lVar1 + 8) = plVar7;
      *plVar7 = lVar1;
      *(long *)(param_1 + 0x10) = param_1 + 0x10;
      *(long *)(param_1 + 0x18) = param_1 + 0x10;
      *(int *)(*(long *)(param_1 + 0x70) + 0x60) = *(int *)(*(long *)(param_1 + 0x70) + 0x60) + -1;
      param_1 = *(long *)(param_1 + 0x70);
    }
    FUN_ffffff80080ee918(param_1);
    plVar7 = (long *)(*(long *)(extraout_x9 + 0x70) + 0x20);
    plVar10 = (long *)*plVar7;
    if (plVar7 != plVar10) {
      do {
        FUN_ffffff80080ee918((long)plVar10 + -0x10);
        plVar10 = *(long **)(extraout_x8 + 0x10);
      } while (plVar10 != (long *)(*(long *)(extraout_x9_00 + 0x70) + 0x20));
    }
  }
  return;
}

