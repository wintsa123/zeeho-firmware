// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008039528
// address: 0xffffff8008039528
// body: available
// range: 0xffffff8008039528-0xffffff8008039683 inclusive
// range: 0xffffff8008039688-0xffffff800803969b inclusive
// range: 0xffffff80080396a0-0xffffff80080396cb inclusive
// range: 0xffffff80080396d0-0xffffff8008039703 inclusive
// range: 0xffffff8008039708-0xffffff800803970f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008039528(long *param_1,uint param_2,int param_3)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  code *pcVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if ((int)param_2 < 0) {
    plVar6 = (long *)*param_1;
    if (param_1 == plVar6) {
      return 0;
    }
  }
  else {
    if (((int)param_1[10] != 0) && (DAT_ffffff8008a8b4db == '\0')) {
      DAT_ffffff8008a8b4db = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008039704);
      (*pcVar5)();
    }
    *(undefined4 *)(param_1 + 10) = 1;
    plVar6 = (long *)*param_1;
    if (param_1 == plVar6) {
      uVar7 = 0;
      goto LAB_ffffff8008039630;
    }
  }
  uVar7 = 0;
  do {
    lVar8 = plVar6[-0xe];
    FUN_ffffff8008683ba8(lVar8);
    if (-1 < (int)param_2) {
      if ((*(int *)((long)plVar6 + -0x5c) != -1) && (DAT_ffffff8008a8b4dc == '\0')) {
        DAT_ffffff8008a8b4dc = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803969c);
        (*pcVar5)();
      }
      if (*(int *)((long)(plVar6 + -0xe) +
                  (-(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2) + 0x1c) !=
          0) {
        plVar1 = param_1 + 10;
        *(uint *)((long)plVar6 + -0x5c) = param_2;
        Hint_Prefetch(plVar1,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar3) {
            *(int *)plVar1 = (int)*plVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        uVar7 = 1;
      }
    }
    if (-1 < param_3) {
      if ((param_3 != ((int)plVar6[-0xc] + 1) % 0xf) && (DAT_ffffff8008a8b4dd == '\0')) {
        DAT_ffffff8008a8b4dd = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008039684);
        (*pcVar5)();
      }
      *(int *)(plVar6 + -0xc) = param_3;
    }
    FUN_ffffff8008684060(lVar8);
    plVar6 = (long *)*plVar6;
  } while (param_1 != plVar6);
  if ((int)param_2 < 0) {
    return uVar7;
  }
LAB_ffffff8008039630:
  plVar6 = param_1 + 10;
  Hint_Prefetch(plVar6,2,0,1);
  do {
    iVar4 = (int)*plVar6 + -1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(plVar6,0x10);
    if (bVar3) {
      *(int *)plVar6 = iVar4;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar4 == 0) {
    FUN_ffffff800806e7e0(param_1[0xb] + 0x18);
    return uVar7;
  }
  return uVar7;
}

