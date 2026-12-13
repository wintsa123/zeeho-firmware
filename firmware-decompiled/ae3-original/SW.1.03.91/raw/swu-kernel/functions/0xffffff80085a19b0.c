// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085a19b0
// address: 0xffffff80085a19b0
// body: available
// range: 0xffffff80085a19b0-0xffffff80085a1a43 inclusive
// range: 0xffffff80085a1a48-0xffffff80085a1b17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085a19b0(long param_1,long *param_2)

{
  long lVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  iVar5 = FUN_ffffff80084f3220();
  if (iVar5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv6_anycast_c_ffffff80087ea588,0x130);
    FUN_ffffff8008271810();
  }
  lVar1 = param_1 + 0xe8;
  FUN_ffffff8008683f60(lVar1);
  plVar6 = *(long **)(param_1 + 0xe0);
  if (plVar6 != (long *)0x0) {
    plVar7 = plVar6;
    if (*param_2 == *plVar6 && param_2[1] == plVar6[1]) {
      iVar5 = (int)plVar6[5] + -1;
      *(int *)(plVar6 + 5) = iVar5;
      if (0 < iVar5) {
LAB_ffffff80085a1ab8:
        FUN_ffffff8008684338(lVar1);
        return 0;
      }
      *(long *)(param_1 + 0xe0) = plVar6[4];
LAB_ffffff80085a1a64:
      FUN_ffffff8008684338(lVar1);
      FUN_ffffff80085acc80(param_1,plVar6);
      piVar2 = (int *)(plVar6[3] + 0x80);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = *piVar2 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      FUN_ffffff80085b71c8(plVar6[3]);
      FUN_ffffff80085a1538(plVar6);
      return 0;
    }
    while (plVar6 = (long *)plVar7[4], plVar6 != (long *)0x0) {
      if (*param_2 == *plVar6 && param_2[1] == plVar6[1]) {
        iVar5 = (int)plVar6[5] + -1;
        *(int *)(plVar6 + 5) = iVar5;
        if (0 < iVar5) goto LAB_ffffff80085a1ab8;
        plVar7[4] = plVar6[4];
        goto LAB_ffffff80085a1a64;
      }
      plVar7 = plVar6;
    }
  }
  FUN_ffffff8008684338(lVar1);
  return 0xfffffffe;
}

