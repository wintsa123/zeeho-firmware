// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085f4a58
// address: 0xffffff80085f4a58
// body: available
// range: 0xffffff80085f4a58-0xffffff80085f4c13 inclusive
// range: 0xffffff80085f4c18-0xffffff80085f4c43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085f4a58(long *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  
  FUN_ffffff8008014090();
  FUN_ffffff800826f480(9,param_1 + 0x1e1);
  lVar4 = param_1[9];
  FUN_ffffff8008683cd8(0xffffff8008adcbe8);
  lVar1 = *param_1;
  plVar2 = (long *)param_1[1];
  *(long **)(lVar1 + 8) = plVar2;
  *plVar2 = lVar1;
  *param_1 = (long)&DAT_dead000000000100;
  param_1[1] = (long)&DAT_dead000000000200;
  FUN_ffffff80086840b8(0xffffff8008adcbe8);
  FUN_ffffff800803d740(param_1 + 0xcc);
  FUN_ffffff80085f2510(param_1);
  if (((((uint)param_1[8] >> 1 & 1) == 0) && ((param_1[0x1e1] & 1U) == 0)) &&
     (((uint)param_1[0x1e1] >> 1 & 1) == 0)) {
    FUN_ffffff8008681820(param_1 + 2);
    FUN_ffffff800860a918(param_1);
    FUN_ffffff8008681908(param_1 + 2);
  }
  if (param_1 + 0x169 != (long *)param_1[0x169]) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80085f4c44);
    (*pcVar5)();
  }
  FUN_ffffff800860f6a8(param_1,2);
  FUN_ffffff8008370b40(param_1 + 0x18a);
  FUN_ffffff8008224840(param_1[0x189]);
  FUN_ffffff800811e790(param_1[0x187]);
  FUN_ffffff800811e790(param_1[0x188]);
  FUN_ffffff800803c370(param_1[0xca]);
  FUN_ffffff800803c370(param_1[0xcb]);
  FUN_ffffff8008681820(param_1 + 2);
  FUN_ffffff80085f49d8(param_1 + 0x16b);
  FUN_ffffff80085f49d8(param_1 + 0x16d);
  FUN_ffffff80085f3408(param_1);
  FUN_ffffff80085f3488(param_1);
  FUN_ffffff80085f34f8(param_1);
  FUN_ffffff80085f3568(param_1);
  FUN_ffffff80085f42c8(param_1);
  FUN_ffffff80085f46e8(param_1);
  FUN_ffffff80085f49d8(param_1 + 0x179);
  plVar2 = (long *)param_1[0x17b];
  plVar3 = *(long **)param_1[0x17b];
  while (plVar2 != param_1 + 0x17b) {
    FUN_ffffff80085f0148(plVar2);
    plVar2 = plVar3;
    plVar3 = (long *)*plVar3;
  }
  *(undefined1 *)(param_1 + 0x160) = 1;
  *(undefined1 *)((long)param_1 + 0xb03) = 0x7f;
  *(undefined1 *)((long)param_1 + 0xb01) = 0;
  *(undefined2 *)((long)param_1 + 0xb04) = 0;
  FUN_ffffff8008151e68(param_1[0x161]);
  param_1[0x161] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  FUN_ffffff8008681908(param_1 + 2);
  FUN_ffffff80083704c8(param_1 + 0x18a);
  FUN_ffffff80082736a0(0xffffff8008adcbb8,(short)lVar4);
  return;
}

