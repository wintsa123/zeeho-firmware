// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800819b714
// address: 0xffffff800819b714
// body: available
// range: 0xffffff800819b714-0xffffff800819b763 inclusive
// range: 0xffffff800819b768-0xffffff800819b79b inclusive
// range: 0xffffff800819b7a0-0xffffff800819b813 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800819b714(long param_1,long param_2)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + 0x18);
  plVar4 = (long *)(param_1 + 0x58);
  plVar5 = (long *)*plVar4;
  if (plVar4 != plVar5) {
    lVar3 = plVar5[2];
    while (lVar3 != param_2) {
      plVar5 = (long *)*plVar5;
      if (plVar4 == plVar5) goto LAB_ffffff800819b780;
      lVar3 = plVar5[2];
    }
    if (plVar5 != (long *)0x0) {
      iVar1 = (int)plVar5[3] + -1;
      *(int *)(plVar5 + 3) = iVar1;
      if (iVar1 == 0) {
        FUN_ffffff80081da4f0
                  (*(undefined8 *)(param_2 + 0x3b8),
                   *(undefined8 *)(*(long *)(param_1 + 0x78) + 0x38));
        FUN_ffffff80081da4f0
                  (*(undefined8 *)(*(long *)(param_1 + 0x78) + 0x2d8),
                   *(undefined8 *)(param_2 + 0x80));
        FUN_ffffff8008273d80(*(undefined8 *)(*(long *)(param_1 + 0x78) + 0x2d8));
        lVar3 = *plVar5;
        plVar4 = (long *)plVar5[1];
        *(long **)(lVar3 + 8) = plVar4;
        *plVar4 = lVar3;
        *plVar5 = (long)plVar5;
        plVar5[1] = (long)plVar5;
        FUN_ffffff8008151e68(plVar5);
      }
      goto LAB_ffffff800819b7fc;
    }
  }
LAB_ffffff800819b780:
  if (DAT_ffffff8008a8b622 == '\0') {
    DAT_ffffff8008a8b622 = 1;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800819b79c);
    (*pcVar2)();
  }
LAB_ffffff800819b7fc:
  FUN_ffffff8008681908(param_1 + 0x18);
  return;
}

