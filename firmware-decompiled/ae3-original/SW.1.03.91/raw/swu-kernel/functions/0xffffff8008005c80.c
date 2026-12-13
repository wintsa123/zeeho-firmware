// 功能：功能未能确认；可见将 0 写入 uVar4 偏移 0x3ec0 处的操作。
// rea decompile_all
// name: FUN_ffffff8008005c80
// address: 0xffffff8008005c80
// body: available
// range: 0xffffff8008005c80-0xffffff8008005d8b inclusive
// range: 0xffffff8008005d90-0xffffff8008005db3 inclusive
// range: 0xffffff8008005dc0-0xffffff8008005de3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008005c80(uint param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  
  FUN_ffffff8008014090();
  uVar4 = param_4[4];
  param_4[0x100] = 0;
  param_4[0x101] = 0;
  param_4[0x102] = 0;
  param_4[0x103] = 0;
  param_4[0x104] = 0;
  param_4[0x105] = 0;
  param_4[0x106] = 0;
  param_4[0x107] = 0;
  param_4[0x108] = 0;
  param_4[0x109] = 0;
  param_4[0x10a] = 0;
  param_4[0x10b] = 0;
  param_4[0x10c] = 0;
  FUN_ffffff80080053c0(param_4);
  if ((*(uint *)((long)param_4 + 0x2c) >> 0x15 & 1) == 0) {
    lVar3 = sp_el0;
    lVar3 = FUN_ffffff8008270300(uVar4 + 0x3ec0,*(long *)(lVar3 + 0x20) + 0x3ec0,0x130);
    *(undefined8 *)(uVar4 + 0x3ec0) = 0;
    puVar1 = param_4 + 0x10d;
    if ((*param_4 & 0x400000) != 0) {
      puVar1 = param_4 + 0x10e;
    }
    uVar2 = tpidr_el0;
    *puVar1 = uVar2;
    if (param_2 != 0) {
      if (((uint)*param_4 >> 0x16 & 1) == 0) {
        *(ulong *)(lVar3 + 0xf8) = param_2;
      }
      else {
        *(ulong *)(lVar3 + 0x68) = param_2;
      }
    }
    if ((param_1 >> 0x13 & 1) != 0) {
      param_4[0x10d] = *(ulong *)(uVar4 + 0x3ed8);
    }
  }
  else {
    FUN_ffffff8008270600(uVar4 + 0x3ec0,0,0x130);
    *(undefined8 *)(uVar4 + 0x3fc8) = 5;
    if (((uint)_DAT_ffffff8008a9f4a8 >> 9 & 1) != 0) {
      *(undefined8 *)(uVar4 + 0x3fc8) = 0x800005;
    }
    param_4[0x100] = param_2;
    param_4[0x101] = param_3;
  }
  param_4[0x10b] = uVar4 + 0x3ec0;
  param_4[0x10c] = (ulong)&LAB_ffffff8008003170;
  FUN_ffffff8008007f00(param_4);
  return 0;
}

