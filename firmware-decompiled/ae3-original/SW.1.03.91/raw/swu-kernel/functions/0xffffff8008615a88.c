// 功能：功能未能确认；函数体调用了 FUN_ffffff8008621728、FUN_ffffff80085f5e70。
// rea decompile_all
// name: FUN_ffffff8008615a88
// address: 0xffffff8008615a88
// body: available
// range: 0xffffff8008615a88-0xffffff8008615b33 inclusive
// range: 0xffffff8008615b38-0xffffff8008615b7b inclusive
// range: 0xffffff8008615b80-0xffffff8008615b9b inclusive
// range: 0xffffff8008615ba0-0xffffff8008615bb3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008615a88(undefined8 *param_1,undefined1 param_2)

{
  char cVar1;
  long lVar2;
  byte bVar3;
  undefined1 uVar4;
  
  FUN_ffffff8008014090();
  lVar2 = *(long *)*param_1;
  if (*(char *)(lVar2 + 0x35) == -0x80) {
    FUN_ffffff8008621728(lVar2,*(undefined1 *)((long)param_1 + 0x41));
    return;
  }
  cVar1 = *(char *)((long)param_1 + 0x3f);
  if (cVar1 == '\x02') {
    bVar3 = *(byte *)((long)param_1 + 0x41);
    if (*(short *)(param_1 + 6) != 0x21) {
      uVar4 = (byte)(bVar3 - 3) < 2;
      goto LAB_ffffff8008615af4;
    }
LAB_ffffff8008615b18:
    if (bVar3 == 1) {
      *(undefined1 *)((long)param_1 + 0x41) = 0;
      uVar4 = 0;
      bVar3 = 0;
      lVar2 = *(long *)*param_1;
    }
    else {
      uVar4 = (byte)(bVar3 - 3) < 2;
    }
    goto LAB_ffffff8008615af4;
  }
  if (cVar1 == '\x03') {
    if (*(short *)(param_1 + 6) == 1) {
      bVar3 = *(byte *)((long)param_1 + 0x41);
      goto LAB_ffffff8008615b18;
    }
LAB_ffffff8008615ad4:
    bVar3 = *(byte *)((long)param_1 + 0x41);
    if (bVar3 == 2) {
      uVar4 = 4;
      goto LAB_ffffff8008615af4;
    }
    if (1 < bVar3) {
      uVar4 = 5;
joined_r0xffffff8008615aec:
      if (bVar3 < 5) goto LAB_ffffff8008615af4;
    }
  }
  else {
    if (cVar1 != '\x01') goto LAB_ffffff8008615ad4;
    bVar3 = *(byte *)((long)param_1 + 0x41);
    if (bVar3 == 2) {
      uVar4 = 2;
      goto LAB_ffffff8008615af4;
    }
    if (1 < bVar3) {
      uVar4 = 3;
      goto joined_r0xffffff8008615aec;
    }
  }
  uVar4 = 0;
LAB_ffffff8008615af4:
  FUN_ffffff80085f5e70(lVar2,bVar3,uVar4,param_2);
  return;
}

