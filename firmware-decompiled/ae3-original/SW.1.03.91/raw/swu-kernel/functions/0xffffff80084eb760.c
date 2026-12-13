// 功能：功能未能确认；可见将 0 写入 plVar5 偏移 7 处的操作。
// rea decompile_all
// name: FUN_ffffff80084eb760
// address: 0xffffff80084eb760
// body: available
// range: 0xffffff80084eb760-0xffffff80084eb81b inclusive
// range: 0xffffff80084eb820-0xffffff80084eb883 inclusive
// range: 0xffffff80084eb888-0xffffff80084eb89f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084eb760(long *param_1,undefined8 param_2,code *param_3,code *param_4)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  
  FUN_ffffff8008014090();
  plVar5 = (long *)*param_1;
  if (param_1 != plVar5) {
    plVar3 = (long *)*plVar5;
LAB_ffffff80084eb7bc:
    do {
      plVar4 = plVar3;
      if ((*(int *)((long)plVar5 + 0x34) != 0) && ((int)plVar5[7] == 1)) {
        if (param_4 == (code *)0x0) {
          *(int *)((long)plVar5 + 0x34) = *(int *)((long)plVar5 + 0x34) + -1;
          *(undefined4 *)(plVar5 + 7) = 0;
        }
        else {
          iVar1 = (*param_4)(param_2,plVar5 + 2);
          if (iVar1 != 0) goto LAB_ffffff80084eb7a8;
          iVar1 = (int)plVar5[7] + -1;
          *(int *)((long)plVar5 + 0x34) = *(int *)((long)plVar5 + 0x34) + -1;
          *(int *)(plVar5 + 7) = iVar1;
          if (iVar1 != 0) {
            plVar3 = (long *)*plVar4;
            plVar5 = plVar4;
            if (param_1 == plVar4) break;
            goto LAB_ffffff80084eb7bc;
          }
        }
        FUN_ffffff80084eb3c8(param_1 + 2,plVar5);
      }
LAB_ffffff80084eb7a8:
      plVar3 = (long *)*plVar4;
      plVar5 = plVar4;
    } while (param_1 != plVar4);
    plVar5 = (long *)*plVar3;
    while (plVar4 = plVar3, plVar3 != param_1) {
      while (plVar3 = plVar5, *(int *)((long)plVar4 + 0x34) != 0) {
        plVar5 = (long *)*plVar3;
        plVar4 = plVar3;
        if (param_1 == plVar3) {
          return 0;
        }
      }
      uVar2 = (*param_3)(param_2,plVar4 + 2);
      if ((int)uVar2 != 0) {
        return uVar2;
      }
      *(int *)((long)plVar4 + 0x34) = *(int *)((long)plVar4 + 0x34) + 1;
      *(int *)(plVar4 + 7) = (int)plVar4[7] + 1;
      plVar5 = (long *)*plVar3;
    }
  }
  return 0;
}

