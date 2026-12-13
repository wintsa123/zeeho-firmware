// 功能：功能未能确认；可见将 param_3 写入 uVar2 偏移 200 处的操作。
// rea decompile_all
// name: FUN_ffffff80081a9850
// address: 0xffffff80081a9850
// body: available
// range: 0xffffff80081a9850-0xffffff80081a994b inclusive
// range: 0xffffff80081a9950-0xffffff80081a997b inclusive
// range: 0xffffff80081a9980-0xffffff80081a999f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081a9850(undefined8 param_1,long *param_2,undefined8 param_3,uint param_4)

{
  char cVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if (0xfffffffffffff000 < _DAT_ffffff8008ab7ec8) {
    return 0xffffffffffffffed;
  }
  if ((*param_2 != 0) && (cVar1 = FUN_ffffff80080abf30(), cVar1 == '\0')) {
    return 0xfffffffffffffffe;
  }
  FUN_ffffff8008270990(param_1);
  local_8 = FUN_ffffff8008176a78(*(undefined8 *)(DAT_ffffff80089bea48 + 8));
  if (local_8 == 0) {
    uVar2 = 0xfffffffffffffff4;
  }
  else {
    local_10 = FUN_ffffff800817e378(DAT_ffffff80089bea48);
    FUN_ffffff8008179618(_DAT_ffffff8008ab7ec8);
    FUN_ffffff8008175dd8(local_8,_DAT_ffffff8008ab7ec8);
    uVar2 = FUN_ffffff800815da90(&local_10,param_4 + 1 & 3 | param_4 & 0x4000000,param_2);
    if (uVar2 < 0xfffffffffffff001) {
      uVar3 = *(undefined8 *)(_DAT_ffffff8008ab7ec8 + 0x30);
      *(uint *)(uVar2 + 0x40) = param_4 & 0x803;
      *(undefined8 *)(uVar2 + 200) = param_3;
      *(undefined8 *)(uVar2 + 0xf0) = uVar3;
      return uVar2;
    }
    FUN_ffffff8008166990(&local_10);
  }
  FUN_ffffff80080ac0f8(*param_2);
  return uVar2;
}

