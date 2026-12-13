// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085aef58
// address: 0xffffff80085aef58
// body: available
// range: 0xffffff80085aef58-0xffffff80085aefd3 inclusive
// range: 0xffffff80085aefd8-0xffffff80085af06b inclusive
// range: 0xffffff80085af070-0xffffff80085af0d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80085aef58(long param_1,undefined4 param_2,uint param_3,long *param_4,uint param_5)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (param_5 < 0x81) {
    lVar5 = FUN_ffffff80084d8d08(param_1,param_2);
    if (lVar5 == 0) {
      uVar8 = 0xffffffed;
    }
    else {
      lVar9 = *(long *)(lVar5 + 0x2f0);
      if (lVar9 == 0) {
        uVar8 = 0xfffffffa;
      }
      else {
        lVar1 = lVar9 + 0xe8;
        FUN_ffffff8008683f08(lVar1);
        for (plVar6 = *(long **)(lVar9 + 8); (long *)(lVar9 + 8) != plVar6; plVar6 = (long *)*plVar6
            ) {
          plVar7 = plVar6 + -0x18;
          if ((param_5 == *(uint *)(plVar6 + -0x16)) &&
             (*param_4 == *plVar7 && param_4[1] == plVar6[-0x17])) {
            piVar2 = (int *)((long)plVar6 + -0xa4);
            Hint_Prefetch(piVar2,2,0,1);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = *piVar2 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            FUN_ffffff80086842f0(lVar1);
            if (((*(uint *)(plVar6 + -0x13) & 1) == 0) && ((param_3 >> 8 & 1) != 0)) {
              FUN_ffffff80085ad3d8(lVar9,plVar7,0,0,0,DAT_ffffff80089b6a80);
            }
            FUN_ffffff80085aded8(plVar7);
            FUN_ffffff80085ae268();
            if ((char)*param_4 == -1) {
              FUN_ffffff80085a8920
                        (*(undefined8 *)(param_1 + 0xb38),0,param_4,*(undefined4 *)(lVar5 + 0x128));
              return 0;
            }
            return 0;
          }
        }
        uVar8 = 0xffffff9d;
        FUN_ffffff80086842f0(lVar1);
      }
    }
  }
  else {
    uVar8 = 0xffffffea;
  }
  return uVar8;
}

