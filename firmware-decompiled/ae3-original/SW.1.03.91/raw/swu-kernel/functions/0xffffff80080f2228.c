// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080f2228
// address: 0xffffff80080f2228
// body: available
// range: 0xffffff80080f2228-0xffffff80080f2343 inclusive
// range: 0xffffff80080f2348-0xffffff80080f2363 inclusive
// range: 0xffffff80080f2368-0xffffff80080f2383 inclusive
// range: 0xffffff80080f2388-0xffffff80080f23c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080f2228(undefined8 *param_1,long param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  code *pcVar4;
  long *plVar5;
  long lVar6;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0xf) == 0) {
    if ((uVar3 != 0) && (DAT_ffffff8008a8b5c2 == '\0')) {
      DAT_ffffff8008a8b5c2 = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f2364);
      (*pcVar4)();
    }
    if (((param_1[0x13] != 0) && (*(long *)(param_2 + 0xe8) != 0)) && (DAT_ffffff8008a8b5c3 == '\0')
       ) {
      DAT_ffffff8008a8b5c3 = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f2384);
      (*pcVar4)();
    }
  }
  else {
    uVar1 = uVar3 & (param_3 ^ 0xffffffff);
    if ((uVar1 & 3) == 0) {
      uVar1 = 0;
    }
    *(uint *)(param_1 + 0x10) = uVar1;
    if (param_1[0x13] != 0) {
      if ((param_1 != *(undefined8 **)(param_2 + 0xe8)) && (DAT_ffffff8008a8b5c4 == '\0')) {
        DAT_ffffff8008a8b5c4 = 1;
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f23c8);
        (*pcVar4)();
      }
      if (*(int *)(param_1 + 0x10) == 0) {
        *(undefined8 *)(param_2 + 0xe8) = 0;
      }
    }
    if ((uVar3 >> 2 & 1) != 0) {
      lVar6 = FUN_ffffff80080a3b20();
      lVar2 = param_1[0x15];
      param_1[0x15] = lVar6;
      param_1[0x14] = (param_1[0x14] - lVar2) + lVar6;
    }
    if ((*(int *)((long)param_1 + 0x7c) != 0) &&
       (uVar3 = uVar3 ^ *(uint *)(param_1 + 0x10), (uVar3 & 3) != 0)) {
      FUN_ffffff80080f1b38(*param_1);
      if ((uVar3 >> 1 & 1) != 0) {
        for (plVar5 = (long *)param_1[9]; param_1 + 9 != plVar5; plVar5 = (long *)*plVar5) {
          FUN_ffffff80080f1f38(plVar5 + -2,param_2,param_1);
        }
      }
      if ((uVar3 & 1) != 0) {
        for (plVar5 = (long *)param_1[0xb]; param_1 + 0xb != plVar5; plVar5 = (long *)*plVar5) {
          FUN_ffffff80080f1f38(plVar5 + -2,param_2,param_1);
        }
      }
      FUN_ffffff80080f1b98(*param_1);
    }
  }
  return;
}

