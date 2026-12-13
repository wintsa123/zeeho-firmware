// 功能：功能未能确认；函数体调用了 FUN_ffffff800852bbf0、FUN_ffffff8008151e68。
// rea decompile_all
// name: FUN_ffffff800856d5a8
// address: 0xffffff800856d5a8
// body: available
// range: 0xffffff800856d5a8-0xffffff800856d71b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800856d5a8(long *param_1,int param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  FUN_ffffff8008014090();
  plVar5 = (long *)param_1[2];
  if (plVar5 != (long *)0x0) {
    plVar6 = plVar5;
    if ((int)plVar5[1] == *param_3) {
      plVar6 = (long *)0x0;
LAB_ffffff800856d61c:
      if (plVar5[(long)param_2 + 2] != 0) {
        lVar3 = plVar5[(long)param_2 + 2] + -1;
        plVar5[(long)param_2 + 2] = lVar3;
        if (lVar3 == 0) {
          FUN_ffffff800852bbf0(*param_1);
        }
        if (plVar5[3] != 0) {
          return 0;
        }
        if (plVar5[2] != 0) {
          return 0;
        }
        plVar4 = (long *)*param_1;
        lVar3 = *(long *)(*plVar4 + 0x498);
        if (plVar6 == (long *)0x0) {
          param_1[2] = *plVar5;
        }
        else {
          *plVar6 = *plVar5;
        }
        if (((((*(char *)((long)plVar5 + 0x21) == '\0') ||
              (iVar1 = *(int *)(*(long *)(*(long *)(*plVar4 + 0x498) + 0x2a8) + 0x48), iVar1 == 1))
             || ((int)plVar4[0x21] == 1)) ||
            ((plVar4[7] != 0 && (DAT_ffffff80089b6a80 - plVar4[7] < 0)))) ||
           ((iVar1 == 2 || (int)plVar4[0x21] == 2 ||
            ((plVar4[8] != 0 && (DAT_ffffff80089b6a80 - plVar4[8] < 0)))))) {
          FUN_ffffff8008151e68(plVar5);
          return 0;
        }
        cVar2 = (char)plVar4[10];
        if (cVar2 == '\0') {
          cVar2 = *(char *)(lVar3 + 0x648);
        }
        *(char *)((long)plVar5 + 0x22) = cVar2;
        *plVar5 = param_1[3];
        param_1[3] = (long)plVar5;
        return 1;
      }
    }
    else {
      while (plVar5 = (long *)*plVar6, plVar5 != (long *)0x0) {
        if ((int)plVar5[1] == *param_3) goto LAB_ffffff800856d61c;
        plVar6 = plVar5;
      }
    }
  }
  return 0xfffffffd;
}

