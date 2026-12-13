// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184a18。
// rea decompile_all
// name: FUN_ffffff8008074ca0
// address: 0xffffff8008074ca0
// body: available
// range: 0xffffff8008074ca0-0xffffff8008074edb inclusive
// range: 0xffffff8008074ee0-0xffffff8008074eeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008074ca0(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  FUN_ffffff8008014090();
  uVar1 = _DAT_ffffff8008ad00c0 + 1U & 1;
  uVar2 = -uVar1;
  if (-1 < (int)(_DAT_ffffff8008ad00c0 + 1U)) {
    uVar2 = uVar1;
  }
  uVar1 = _DAT_ffffff8008ad0114 + 1U & 1;
  uVar3 = -uVar1;
  if (-1 < (int)(_DAT_ffffff8008ad0114 + 1U)) {
    uVar3 = uVar1;
  }
  uVar1 = _DAT_ffffff8008ad0120 + 1U & 1;
  uVar4 = -uVar1;
  if (-1 < (int)(_DAT_ffffff8008ad0120 + 1U)) {
    uVar4 = uVar1;
  }
  FUN_ffffff8008184a18
            (param_1,s__s___d__s___d__s___d__s___d__s____ffffff800878a140,
             s_compact_success_ffffff8008794500 + 8,_DAT_ffffff8008ad0098,&LAB_ffffff80087944f8,
             _DAT_ffffff8008ad009c,s_failed_freeze_ffffff800878a130,_DAT_ffffff8008ad00a0,
             s_failed_prepare_ffffff800878a208,_DAT_ffffff8008ad00a4,
             s_failed_suspend_ffffff800878a1f8,_DAT_ffffff8008ad00a8,
             s_failed_suspend_late_ffffff800878a1e0,_DAT_ffffff8008ad00ac,
             s_failed_suspend_noirq_ffffff800878a1c8,_DAT_ffffff8008ad00b0,
             s_failed_resume_ffffff800878a1b8,_DAT_ffffff8008ad00b4,
             s_failed_resume_early_ffffff800878a1a0,_DAT_ffffff8008ad00b8,
             s_failed_resume_noirq_ffffff800878a188,_DAT_ffffff8008ad00bc);
  FUN_ffffff8008184a18
            (param_1,s_failures__last_failed_dev____s_ffffff800878a218,
             (long)(int)uVar2 * 0x28 + -0x7ff752ff3c);
  FUN_ffffff8008184a18
            (param_1,s___s_ffffff800878a240,((ulong)(uVar2 + 1) & 1) * 0x28 + -0x7ff752ff3c);
  FUN_ffffff8008184a18
            (param_1,s_last_failed_errno____d_ffffff800878a248,
             *(undefined4 *)((long)(int)uVar3 * 4 + -0x7ff752fee8));
  FUN_ffffff8008184a18
            (param_1,s___d_ffffff800878a268,
             *(undefined4 *)(&DAT_ffffff8008ad0098 + (((ulong)(uVar3 + 1) & 1) + 0x20) * 4));
  uVar1 = *(int *)((long)(int)uVar4 * 4 + -0x7ff752fedc) - 1;
  if (uVar1 < 8) {
    puVar5 = (&PTR_DAT_ffffff8008699c18)[uVar1];
  }
  else {
    puVar5 = &DAT_ffffff800879ae00;
  }
  FUN_ffffff8008184a18(param_1,s_last_failed_step____s_ffffff800878a270,puVar5);
  if (*(int *)(&DAT_ffffff8008ad00a4 + (((ulong)(uVar4 + 1) & 1) + 0x20) * 4) - 1U < 8) {
    puVar5 = (&PTR_DAT_ffffff8008699c18)
             [*(int *)(&DAT_ffffff8008ad00a4 + (((ulong)(uVar4 + 1) & 1) + 0x20) * 4) - 1U];
  }
  else {
    puVar5 = &DAT_ffffff800879ae00;
  }
  FUN_ffffff8008184a18(param_1,s___s_ffffff800878a240,puVar5);
  return 0;
}

