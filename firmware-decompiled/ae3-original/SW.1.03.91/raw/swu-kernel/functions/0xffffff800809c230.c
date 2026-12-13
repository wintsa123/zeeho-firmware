// 功能：功能未能确认；函数体调用了 FUN_ffffff800809a750、FUN_ffffff800842fa88。
// rea decompile_all
// name: FUN_ffffff800809c230
// address: 0xffffff800809c230
// body: available
// range: 0xffffff800809c230-0xffffff800809c353 inclusive
// range: 0xffffff800809c358-0xffffff800809c3a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800809c230(void)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 uVar6;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if ((DAT_ffffff80089d5e80 >> 6 & 1) != 0) {
    return;
  }
  FUN_ffffff800809a750(&local_20);
  uVar1 = local_18 - 500000000;
  uVar2 = -uVar1;
  if (-1 < (long)uVar1) {
    uVar2 = uVar1;
  }
  if ((ulong)(_DAT_ffffff8008aac910 * 5) < uVar2) {
    local_8 = 498000000 - local_18;
    if (local_8 < 1) {
      bVar3 = false;
      goto LAB_ffffff800809c37c;
    }
  }
  else {
    if (_DAT_ffffff8008aaaf88 != 0) {
      local_20 = local_20 - _DAT_ffffff8008aaaf80 * 0x3c;
    }
    iVar5 = FUN_ffffff800842fa88(local_20);
    local_8 = 498000000 - local_18;
    if (local_8 < 1) {
      bVar3 = iVar5 == 0 || iVar5 == -0x13;
LAB_ffffff800809c37c:
      local_8 = 0x5949aa80 - local_18;
    }
    else {
      bVar3 = iVar5 == 0 || iVar5 == -0x13;
    }
    if (bVar3) {
      local_10 = 0x293;
      goto LAB_ffffff800809c2f8;
    }
  }
  local_10 = 0;
LAB_ffffff800809c2f8:
  uVar4 = DAT_ffffff80089bd918;
  if (999999999 < local_8) {
    local_8 = local_8 + -1000000000;
    local_10 = local_10 + 1;
  }
  uVar6 = FUN_ffffff800808f2b8(&local_10);
  FUN_ffffff800803c1d0(4,uVar4,&DAT_ffffff80089d5e88,uVar6);
  return;
}

