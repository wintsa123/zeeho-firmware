// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800859b7b8
// address: 0xffffff800859b7b8
// body: available
// range: 0xffffff800859b7b8-0xffffff800859b8fb inclusive
// range: 0xffffff800859b900-0xffffff800859b96b inclusive
// range: 0xffffff800859b970-0xffffff800859b977 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800859b7b8(undefined8 param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_2 + 0x20);
  if ((param_3 != (undefined8 *)0x0) &&
     (*(long *)(lVar5 + 0xf8) != 0 && (code *)*param_3 != (code *)0x0)) {
    (*(code *)*param_3)(param_1,*(long *)(lVar5 + 0xf8),param_3);
    DataMemoryBarrier(2,3);
  }
  if ((*(int *)(lVar5 + 0x1ac) == 0) && (*(long *)(lVar5 + 0x188) == lVar5 + 0x188)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 8;
    if ((*(ulong *)(lVar5 + 0x60) & 0x800000) != 0) {
      uVar2 = 10;
    }
  }
  if ((*(byte *)(lVar5 + 0x222) & 1) != 0) {
    uVar2 = uVar2 | 0x2041;
  }
  uVar6 = uVar2 | 0x10;
  if (*(byte *)(lVar5 + 0x222) != 3) {
    uVar6 = uVar2;
  }
  if (*(long *)(lVar5 + 0xa8) != lVar5 + 0xa8) {
    uVar6 = uVar6 | 0x41;
  }
  uVar2 = uVar6;
  if (*(short *)(lVar5 + 0x14a) == 5) {
    uVar2 = uVar6 | 0x10;
    if (*(char *)(lVar5 + 0x12) != '\a') {
      uVar2 = uVar6;
    }
    if (*(char *)(lVar5 + 0x12) == '\x02') {
      return uVar2;
    }
  }
  if ((param_3 != (undefined8 *)0x0) && ((param_3[1] & 0x304) == 0)) {
    return uVar2;
  }
  if ((*(char *)(lVar5 + 0x12) == '\n') || (*(int *)(lVar5 + 0x128) < *(int *)(lVar5 + 0x120) * 4))
  {
LAB_ffffff800859b940:
    if (((uint)*(undefined8 *)(lVar5 + 0x60) >> 0x11 & 1) != 0) {
      FUN_ffffff800826f480(0,*(long *)(lVar5 + 0xf8) + 0x20);
      return uVar2;
    }
  }
  else {
    lVar1 = lVar5 + 0x330;
    FUN_ffffff8008683b40(lVar1);
    lVar4 = *(long *)(lVar5 + 0x310);
    if ((lVar4 == 0) ||
       ((lVar5 == *(long *)(lVar4 + 0x310) || (*(uint *)(lVar4 + 0xb8) <= *(uint *)(lVar4 + 0x1b8)))
       )) {
      FUN_ffffff8008683fb8(lVar1);
    }
    else {
      iVar3 = FUN_ffffff800859a480(lVar5);
      FUN_ffffff8008683fb8(lVar1);
      if (iVar3 != 0) goto LAB_ffffff800859b940;
    }
    uVar2 = uVar2 | 0x304;
  }
  return uVar2;
}

