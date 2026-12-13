// 功能：功能未能确认；可见将 0 写入 plVar4 偏移 0xa3 处的操作。
// rea decompile_all
// name: FUN_ffffff800842c638
// address: 0xffffff800842c638
// body: available
// range: 0xffffff800842c638-0xffffff800842c6fb inclusive
// range: 0xffffff800842c700-0xffffff800842c743 inclusive
// range: 0xffffff800842c748-0xffffff800842c74f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800842c638(long param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  plVar4 = *(long **)(param_1 + 0x200);
  if (*(long *)(param_1 + 0x130) == 0 || plVar4 == (long *)0x0) {
    return 0xffffffff;
  }
  FUN_ffffff8008681820(plVar4 + 0xb6);
  FUN_ffffff8008683ba8(*plVar4 + 0xd0);
  *(undefined1 *)((long)plVar4 + 0x517) = 0;
  FUN_ffffff8008684060(*plVar4 + 0xd0);
  if (*(char *)((long)plVar4 + 0x513) != '\0') {
    iVar2 = FUN_ffffff800842b770(plVar4);
    if ((iVar2 != 0) ||
       (bVar1 = *(byte *)(plVar4 + 0xa2),
       uVar3 = FUN_ffffff800842a840(plVar4,bVar1,*(undefined1 *)((long)plVar4 + 0x512)),
       bVar1 != uVar3)) {
      uVar5 = 0xffffffff;
      goto LAB_ffffff800842c6cc;
    }
    FUN_ffffff800842a9c8(plVar4);
    if (*(char *)((long)plVar4 + 0x514) == '\0') {
      FUN_ffffff800842aaa0(plVar4);
    }
  }
  uVar5 = 0;
  *(undefined1 *)(plVar4 + 0xa3) = 0;
  plVar4[0xa4] = 0;
  FUN_ffffff8008683ba8(*plVar4 + 0xd0);
  *(undefined1 *)((long)plVar4 + 0x517) = 1;
  FUN_ffffff8008684060(*plVar4 + 0xd0);
  if (*(char *)((long)plVar4 + 0x513) != '\0') {
    FUN_ffffff800842c338(plVar4);
  }
LAB_ffffff800842c6cc:
  FUN_ffffff8008681908(plVar4 + 0xb6);
  return uVar5;
}

