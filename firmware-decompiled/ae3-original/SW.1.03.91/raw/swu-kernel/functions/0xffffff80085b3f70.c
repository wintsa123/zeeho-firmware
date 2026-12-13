// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085b3f70
// address: 0xffffff80085b3f70
// body: available
// range: 0xffffff80085b3f70-0xffffff80085b3fc3 inclusive
// range: 0xffffff80085b3fc8-0xffffff80085b407b inclusive
// range: 0xffffff80085b4080-0xffffff80085b408b inclusive
// range: 0xffffff80085b4090-0xffffff80085b4097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085b3f70(long param_1,long param_2,int *param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  ushort uVar4;
  long *plVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683f08(param_2 + 0x14);
  plVar5 = (long *)FUN_ffffff80085b9d78(param_2 + 0x18,param_3 + 10,param_3 + 0xe);
  do {
    for (lVar6 = plVar5[3]; lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x98)) {
      cVar3 = FUN_ffffff80085b3f00(lVar6);
      if (cVar3 == '\0') {
        if (*(short *)(lVar6 + 100) != 0) {
          lVar6 = *(long *)(param_1 + 0x9a0);
          goto LAB_ffffff80085b4040;
        }
        if ((((*(uint *)(lVar6 + 0x114) >> 1 & 1) != 0) &&
            (*param_3 == *(int *)(*(long *)(lVar6 + 0x18) + 0x128))) &&
           (*(long *)(lVar6 + 0xb0) == *(long *)(param_3 + 0x14) &&
            *(long *)(param_3 + 0x16) == *(long *)(lVar6 + 0xb8))) {
          if (*(long *)(param_1 + 0x9a0) != lVar6) goto LAB_ffffff80085b4040;
          uVar4 = *(ushort *)((long)plVar5 + 0x22);
          goto LAB_ffffff80085b402c;
        }
      }
    }
    lVar6 = *(long *)(param_1 + 0x9a0);
    uVar4 = *(ushort *)((long)plVar5 + 0x22);
LAB_ffffff80085b402c:
    do {
      if ((uVar4 & 1) != 0) goto LAB_ffffff80085b4040;
      plVar5 = (long *)*plVar5;
      uVar4 = *(ushort *)((long)plVar5 + 0x22);
    } while ((uVar4 >> 2 & 1) == 0);
  } while (plVar5 != (long *)0x0);
LAB_ffffff80085b4040:
  piVar1 = (int *)(lVar6 + 0x80);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar2) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  FUN_ffffff80086842f0(param_2 + 0x14);
  return lVar6;
}

