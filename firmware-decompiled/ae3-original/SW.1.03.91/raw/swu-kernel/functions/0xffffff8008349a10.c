// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008349a10
// address: 0xffffff8008349a10
// body: available
// range: 0xffffff8008349a10-0xffffff8008349a83 inclusive
// range: 0xffffff8008349a88-0xffffff8008349a8b inclusive
// range: 0xffffff8008349a90-0xffffff8008349b63 inclusive
// range: 0xffffff8008349b68-0xffffff8008349ba7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008349a10(uint param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long local_10 [2];
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff8008079780();
  if ((iVar2 == 0) && (_DAT_ffffff8008aa3cb4 == 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008349a8c);
    (*pcVar1)();
  }
  if (param_1 < 0x3f) {
    uVar3 = 0;
    lVar5 = (ulong)param_1 * 0x28;
    if (*(long *)(&DAT_ffffff8008acdb28 + lVar5) == 0) {
      lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,800);
      if (lVar4 == 0) {
        uVar3 = 0xfffffff4;
      }
      else {
        *(long *)(&DAT_ffffff8008acdb28 + lVar5) = lVar4;
        local_10[0] = lVar4;
        FUN_ffffff800833b2e8();
        *(undefined8 *)(&DAT_ffffff8008acdb30 + lVar5) = 0xfffffffe0;
        *(undefined1 **)(&DAT_ffffff8008acdb38 + lVar5) = &DAT_ffffff8008acdb38 + lVar5;
        *(undefined1 **)(&DAT_ffffff8008acdb40 + lVar5) = &DAT_ffffff8008acdb38 + lVar5;
        *(code **)(&DAT_ffffff8008acdb48 + lVar5) = FUN_ffffff800833f6f8;
        FUN_ffffff8008347488(lVar4,param_1,1);
        if (**(long **)(lVar4 + 0x310) == 0) {
          FUN_ffffff80083462a8(lVar4);
        }
        lVar5 = FUN_ffffff8008150d68(*(undefined4 *)(lVar4 + 0x1b0),0x24080c0);
        *(long *)(lVar4 + 0x1a8) = lVar5;
        if (lVar5 == 0) {
          FUN_ffffff8008151e68(lVar4);
          uVar3 = 0xfffffff4;
          *(undefined8 *)(&DAT_ffffff8008acdb28 + (ulong)param_1 * 0x28) = 0;
        }
        else {
          if (DAT_ffffff8008a42f1c == -1) {
            DAT_ffffff8008a42f1c = 1;
          }
          FUN_ffffff80083483a8
                    (lVar4,*(undefined4 *)(lVar4 + 0x170),*(undefined4 *)(lVar4 + 0x16c),1);
          FUN_ffffff8008340b18(param_1);
          FUN_ffffff8008044ec0(0xffffff8008ace500,1,local_10);
          uVar3 = 0;
        }
      }
    }
  }
  else {
    uVar3 = 0xfffffffa;
  }
  return uVar3;
}

