// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800859f008
// address: 0xffffff800859f008
// body: available
// range: 0xffffff800859f008-0xffffff800859f063 inclusive
// range: 0xffffff800859f068-0xffffff800859f0db inclusive
// range: 0xffffff800859f0e0-0xffffff800859f13b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800859f008(long param_1,undefined8 param_2,undefined8 param_3)

{
  long ***ppplVar1;
  long ***ppplVar2;
  code *pcVar3;
  long *plVar4;
  long *plVar5;
  long ****pppplVar6;
  long *plVar7;
  long ****local_10;
  long ****local_8;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_1 + 0x12) == '\n') {
    local_10 = (long ****)&local_10;
    local_8 = (long ****)&local_10;
    FUN_ffffff8008683b40(param_1 + 0xbc);
    plVar4 = (long *)(param_1 + 0xa8);
    plVar5 = (long *)*plVar4;
    if (plVar5 != plVar4) {
      pppplVar6 = (long ****)(plVar5[3] + 0x318);
      plVar7 = (long *)*plVar5;
      if (pppplVar6 == *(long *****)(plVar5[3] + 0x318)) {
        do {
          *pppplVar6 = (long ***)&local_10;
          pppplVar6[1] = (long ***)local_8;
          *local_8 = (long ***)pppplVar6;
          local_8 = pppplVar6;
          if (plVar4 == plVar7) goto LAB_ffffff800859f0e0;
          plVar5 = plVar7 + 3;
          pppplVar6 = (long ****)(*plVar5 + 0x318);
          plVar7 = (long *)*plVar7;
        } while (pppplVar6 == *(long *****)(*plVar5 + 0x318));
      }
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800859f0dc);
      (*pcVar3)();
    }
LAB_ffffff800859f0e0:
    FUN_ffffff8008683fb8(param_1 + 0xbc);
    if (&local_10 != (long *****)local_10) {
      do {
        pppplVar6 = local_10;
        FUN_ffffff800859edb0(local_10 + -99,param_2,param_3);
        ppplVar1 = *pppplVar6;
        ppplVar2 = pppplVar6[1];
        ppplVar1[1] = (long **)ppplVar2;
        *ppplVar2 = (long **)ppplVar1;
        *pppplVar6 = (long ***)pppplVar6;
        pppplVar6[1] = (long ***)pppplVar6;
      } while (&local_10 != (long *****)local_10);
      return;
    }
  }
  else {
    FUN_ffffff800859edb0(param_1,param_2,param_3);
  }
  return;
}

