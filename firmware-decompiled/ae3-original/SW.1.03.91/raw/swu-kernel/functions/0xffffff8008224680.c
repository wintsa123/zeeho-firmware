// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008224680
// address: 0xffffff8008224680
// body: available
// range: 0xffffff8008224680-0xffffff80082246fb inclusive
// range: 0xffffff8008224700-0xffffff800822479b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008224680(uint *param_1,long param_2)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (param_1 != (uint *)0x0) {
    FUN_ffffff800827d1b8(param_1 + 0x16);
  }
  if ((*param_1 & 0x700000) == 0x400000) {
    FUN_ffffff8008187b58(*(undefined8 *)(param_2 + 0x30),param_1);
    FUN_ffffff8008174e38(param_1);
    lVar5 = *(long *)(param_1 + 0x1e);
    *(undefined4 *)(lVar5 + 0x10) = 0;
    FUN_ffffff800806d8e8(lVar5 + 0x18,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008abc7d8);
    piVar1 = (int *)(lVar5 + 8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar4 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar4 + -1 != 0) {
      FUN_ffffff8008680900(lVar5 + 0x10);
    }
  }
  else {
    if ((*param_1 & 0x600000) == 0x200000) {
      iVar4 = FUN_ffffff8008187bc0(*(undefined8 *)(param_2 + 0x30),param_1);
      if (iVar4 != 0) {
        FUN_ffffff8008173cd8(param_1);
        return iVar4;
      }
    }
    else {
      FUN_ffffff8008187b58(*(undefined8 *)(param_2 + 0x30),param_1);
    }
    FUN_ffffff8008174e38(param_1);
  }
  FUN_ffffff8008173cd8(param_1);
  return 0;
}

