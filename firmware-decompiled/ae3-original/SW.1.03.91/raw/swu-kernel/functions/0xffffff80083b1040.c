// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083b1040
// address: 0xffffff80083b1040
// body: available
// range: 0xffffff80083b1040-0xffffff80083b10ef inclusive
// range: 0xffffff80083b1188-0xffffff80083b122b inclusive
// range: 0xffffff80083b1230-0xffffff80083b123f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083b1040(long param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined8 *puVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  puVar6 = *(undefined8 **)(param_1 + 0xe0);
  lVar7 = *(long *)*puVar6;
  if ((*(int *)(lVar7 + 0x15c) == -1) || (*(long *)(lVar7 + 0x160) != 0)) {
    pcVar5 = *(code **)(*(long *)(lVar7 + 200) + 0x160);
  }
  else {
    *(undefined8 *)(lVar7 + 0x160) = DAT_ffffff80089b6a80;
    pcVar5 = *(code **)(*(long *)(lVar7 + 200) + 0x160);
  }
  if (pcVar5 == (code *)0x0) {
    lVar3 = *(long *)(lVar7 + 0xc0);
    pcVar5 = *(code **)(lVar3 + 200);
    if (pcVar5 == (code *)0x0) goto LAB_ffffff80083b109c;
  }
  uVar2 = (*pcVar5)(puVar6);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  lVar3 = *(long *)(lVar7 + 0xc0);
LAB_ffffff80083b109c:
  if ((*(byte *)(lVar3 + 0x109) & 1) == 0) {
    if ((*(uint *)(puVar6 + 0x11) >> 1 & 1) == 0) {
      lVar7 = *(long *)*puVar6;
      uVar4 = FUN_ffffff8008683c10(*(undefined8 *)(lVar7 + 0x58));
      if ((2 < *(int *)(lVar7 + 0x208) - 5U) && ((*(byte *)(lVar7 + 0x1b0) >> 6 & 1) == 0)) {
        if ((*(int *)(lVar7 + 0x15c) != -1) && (*(long *)(lVar7 + 0x160) == 0)) {
          *(undefined8 *)(lVar7 + 0x160) = DAT_ffffff80089b6a80;
        }
        FUN_ffffff8008684008(*(undefined8 *)(lVar7 + 0x58),uVar4);
        *(uint *)(puVar6 + 0x11) = *(uint *)(puVar6 + 0x11) | 2;
        FUN_ffffff800803c1d0(4,*(undefined8 *)(lVar7 + 0x1d0),puVar6 + 5,2);
        return 0;
      }
      FUN_ffffff8008684008(*(undefined8 *)(lVar7 + 0x58),uVar4);
    }
    else {
      *(uint *)(puVar6 + 0x11) = *(uint *)(puVar6 + 0x11) & 0xfffffffd;
      if ((puVar6[5] & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80083b1240);
        (*pcVar5)();
      }
    }
  }
  *(uint *)(puVar6 + 0x29) = *(uint *)(puVar6 + 0x29) & 0xff00ffff | 0x30000;
  iVar1 = FUN_ffffff80083b0f20(puVar6,1);
  return (ulong)(iVar1 == 0);
}

