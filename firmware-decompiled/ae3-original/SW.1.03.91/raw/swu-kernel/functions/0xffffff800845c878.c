// 功能：功能未能确认；可见返回表达式 uVar4 + 1。
// rea decompile_all
// name: FUN_ffffff800845c878
// address: 0xffffff800845c878
// body: available
// range: 0xffffff800845c878-0xffffff800845c8c3 inclusive
// range: 0xffffff800845c8c8-0xffffff800845c983 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800845c878(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  
  uVar2 = 0xffffffff;
  uVar4 = 0;
  FUN_ffffff8008014090();
  do {
    while( true ) {
      uVar2 = FUN_ffffff80082858d0(param_1,4,(long)(int)(uVar2 + 1));
      if (DAT_ffffff80089bda00 <= uVar2) goto LAB_ffffff800845c954;
      if (uVar4 == 0) break;
      iVar3 = FUN_ffffff800827cb98(param_2 + uVar4,0xffe - uVar4,&DAT_ffffff80087bfeb8);
      lVar1 = uVar4 + (long)iVar3;
      iVar3 = FUN_ffffff800827cb98
                        (param_2 + lVar1,0xffe - lVar1,
                         s_max_mean_erase_counter___d__d__W_ffffff80087c62d8 + 0x48,uVar2);
      uVar4 = lVar1 + iVar3;
      if (0xffa < uVar4) goto LAB_ffffff800845c954;
    }
    iVar3 = FUN_ffffff800827cb98
                      (param_2,0xffe,s_max_mean_erase_counter___d__d__W_ffffff80087c62d8 + 0x48,
                       uVar2);
    uVar4 = (ulong)iVar3;
  } while (uVar4 < 0xffb);
LAB_ffffff800845c954:
  *(undefined2 *)(param_2 + uVar4) = s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768._48_2_;
  return uVar4 + 1;
}

