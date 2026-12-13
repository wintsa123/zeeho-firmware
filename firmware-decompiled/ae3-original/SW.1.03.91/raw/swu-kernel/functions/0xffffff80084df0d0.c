// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80084df0d0
// address: 0xffffff80084df0d0
// body: available
// range: 0xffffff80084df0d0-0xffffff80084df1f7 inclusive
// range: 0xffffff80084df28c-0xffffff80084df293 inclusive
// range: 0xffffff80084df298-0xffffff80084df2a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084df0d0(void)

{
  ulong uVar1;
  code *pcVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  lVar6 = tpidr_el1;
  if (*(long *)(&DAT_ffffff8008984858 + lVar6) != 0) {
    uVar1 = daif;
    daif = uVar1 | 0x80;
    plVar3 = *(long **)(&DAT_ffffff8008984858 + lVar6);
    *(undefined8 *)(&DAT_ffffff8008984858 + lVar6) = 0;
    uVar1 = daif;
    daif = uVar1 & 0xffffffffffffff7f;
    while (plVar3 != (long *)0x0) {
      plVar5 = (long *)*plVar3;
      if (*(int *)((long)plVar3 + 0xd4) != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80084df2a4);
        (*pcVar2)();
      }
      if ((*(byte *)((long)plVar3 + 0x86) & 0xc) == 0) {
        FUN_ffffff80084d14c8(plVar3);
        plVar3 = plVar5;
      }
      else {
        FUN_ffffff80084c9e18();
        plVar3 = plVar5;
      }
    }
    FUN_ffffff80084d1478();
  }
  if (*(long *)(&DAT_ffffff8008984848 + lVar6) != 0) {
    uVar1 = daif;
    daif = uVar1 | 0x80;
    lVar4 = *(long *)(&DAT_ffffff8008984848 + lVar6);
    *(undefined8 *)(&DAT_ffffff8008984848 + lVar6) = 0;
    *(undefined **)(&DAT_ffffff8008984850 + lVar6) = &DAT_ffffff8008984848 + lVar6;
    uVar1 = daif;
    daif = uVar1 & 0xffffffffffffff7f;
    while (lVar4 != 0) {
      lVar6 = *(long *)(lVar4 + 0xd0);
      FUN_ffffff8008683b40(lVar4 + 0x9c);
      DataMemoryBarrier(2,3);
      FUN_ffffff800826f450(0,lVar4 + 200);
      DataMemoryBarrier(2,1);
      if ((*(uint *)(lVar4 + 0xac) & 1) == 0) {
        *(int *)(lVar4 + 0xac) = *(int *)(lVar4 + 0xac) + 1;
        DataMemoryBarrier(2,2);
        FUN_ffffff800850c7f0(lVar4);
      }
      FUN_ffffff8008683fb8(lVar4 + 0x9c);
      lVar4 = lVar6;
    }
  }
  return;
}

