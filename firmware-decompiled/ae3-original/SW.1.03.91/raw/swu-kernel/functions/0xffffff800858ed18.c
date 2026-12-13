// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800858ed18
// address: 0xffffff800858ed18
// body: available
// range: 0xffffff800858ed18-0xffffff800858ee9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800858ed18
               (long param_1,uint param_2,int param_3,char param_4,undefined4 param_5,long param_6,
               undefined8 param_7,int param_8,undefined4 *param_9)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  lVar2 = param_1 + 0x1584;
  FUN_ffffff8008014090();
  *param_9 = 0;
  FUN_ffffff8008683ea0(lVar2);
  plVar6 = (long *)FUN_ffffff800858d508(param_1,param_6,*(undefined2 *)(param_6 + 0x28),param_5);
  plVar6 = (long *)*plVar6;
  do {
    if ((plVar6 == (long *)0x0) || (lVar8 = (long)(plVar6 + -1), lVar8 == 0)) {
      FUN_ffffff80086842b0(lVar2);
      return 0;
    }
    if ((*(char *)(plVar6 + 0x2f) == param_4) &&
       ((*(int *)((long)plVar6 + 0x6c) == param_3 &&
        ((param_2 & *(uint *)((long)plVar6 + 0x74)) == *(uint *)(plVar6 + 0xe))))) {
      lVar7 = 0;
      while (piVar1 = (int *)(param_6 + lVar7), lVar5 = lVar7 + 0x78, lVar7 = lVar7 + 4,
            *piVar1 == *(int *)((long)plVar6 + lVar5)) {
        if (lVar7 == 0x38) {
          piVar1 = (int *)((long)plVar6 + 0x24);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar4) {
              *piVar1 = *piVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (param_8 == 0) {
            FUN_ffffff80086842b0(lVar2);
            return lVar8;
          }
          *param_9 = 0;
          FUN_ffffff800858d340(lVar8,param_5);
          FUN_ffffff80086842b0(lVar2);
          FUN_ffffff800858e8a0(lVar8);
          return lVar8;
        }
      }
    }
    plVar6 = (long *)*plVar6;
  } while( true );
}

