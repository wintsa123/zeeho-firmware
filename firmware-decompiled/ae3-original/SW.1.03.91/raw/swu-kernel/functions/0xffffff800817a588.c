// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800817a588
// address: 0xffffff800817a588
// body: available
// range: 0xffffff800817a588-0xffffff800817a743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800817a588(long param_1)

{
  long lVar1;
  int *piVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar6 = DAT_ffffff80089be980;
  lVar10 = *(long *)(param_1 + 0x38);
  lVar11 = *(long *)(param_1 + 0x28);
  uVar9 = lVar11 * lVar10 ^ lVar10 + 0x61c8864680b583ebU >> 7;
  uVar9 = (uVar9 ^ (uVar9 ^ 0x61c8864680b583eb) >> ((ulong)DAT_ffffff80089be978 & 0x3f)) &
          (ulong)DAT_ffffff80089be988;
  plVar3 = (long *)(DAT_ffffff80089be980 + uVar9 * 8);
LAB_ffffff800817a60c:
  FUN_ffffff8008683b40(&DAT_ffffff80089b8680);
  plVar7 = (long *)*plVar3;
  do {
    if ((plVar7 == (long *)0x0) || (lVar8 = (long)(plVar7 + -0x1b), lVar8 == 0)) {
      FUN_ffffff8008683b40(param_1 + 0x80);
      *(ulong *)(param_1 + 0x98) = *(ulong *)(param_1 + 0x98) | 8;
      lVar10 = *(long *)(lVar6 + uVar9 * 8);
      *(long *)(param_1 + 0xd8) = lVar10;
      if (lVar10 != 0) {
        *(long *)(lVar10 + 8) = param_1 + 0xd8;
      }
      *(long *)(lVar6 + uVar9 * 8) = param_1 + 0xd8;
      *(long **)(param_1 + 0xe0) = plVar3;
      FUN_ffffff8008683fb8(param_1 + 0x80);
      FUN_ffffff8008683fb8(&DAT_ffffff80089b8680);
      return 0;
    }
    if ((lVar10 == plVar7[-0x14]) && (lVar11 == plVar7[-0x16])) {
      lVar1 = (long)(plVar7 + -0xb);
      FUN_ffffff8008683b40(lVar1);
      if ((plVar7[-8] & 0x30U) == 0) break;
      FUN_ffffff8008683fb8(lVar1);
    }
    plVar7 = (long *)*plVar7;
  } while( true );
  piVar2 = (int *)(plVar7 + 0xd);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = *piVar2 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  FUN_ffffff8008683fb8(lVar1);
  FUN_ffffff8008683fb8(&DAT_ffffff80089b8680);
  if (((uint)plVar7[-8] >> 3 & 1) != 0) {
    FUN_ffffff80086802c8(plVar7 + -8,3,FUN_ffffff8008680588,2);
  }
  if (plVar7[1] != 0) {
    FUN_ffffff8008179be0(lVar8);
    return 0xfffffff0;
  }
  FUN_ffffff8008179be0(lVar8);
  goto LAB_ffffff800817a60c;
}

