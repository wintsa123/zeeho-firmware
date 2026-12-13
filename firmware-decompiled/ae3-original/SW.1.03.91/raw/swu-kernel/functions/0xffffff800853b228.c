// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800853b228
// address: 0xffffff800853b228
// body: available
// range: 0xffffff800853b228-0xffffff800853b2e3 inclusive
// range: 0xffffff800853b2e8-0xffffff800853b323 inclusive
// range: 0xffffff800853b328-0xffffff800853b343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800853b228(long param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0xa8);
  if (lVar5 != 0 && param_1 + 0xa8 != lVar5) {
    if (-1 < *(int *)(param_1 + 0x4e4) - *(int *)(lVar5 + 0x2c)) {
      FUN_ffffff80080fcfec
                (s_cleanup_rbuf_bug__copied__X_seq___ffffff80087e6f60,*(int *)(param_1 + 0x4e4),
                 *(int *)(lVar5 + 0x2c),*(undefined4 *)(param_1 + 0x4e0));
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800853b27c);
      (*pcVar3)();
    }
  }
  bVar1 = *(byte *)(param_1 + 0x440);
  if ((bVar1 & 1) == 0) {
    if (param_2 < 1) {
      return;
    }
  }
  else {
    if ((*(char *)(param_1 + 0x443) != '\0') ||
       ((uint)*(ushort *)(param_1 + 0x456) <
        (uint)(*(int *)(param_1 + 0x4e0) - *(int *)(param_1 + 0x4e8)))) goto LAB_ffffff800853b28c;
    if (param_2 < 1) {
      return;
    }
    if ((((bVar1 >> 3 & 1) != 0) ||
        (((bVar1 >> 2 & 1) != 0 && (*(char *)(param_1 + 0x442) == '\0')))) &&
       (*(int *)(param_1 + 0xc0) == 0)) goto LAB_ffffff800853b28c;
  }
  if ((*(byte *)(param_1 + 0x222) & 1) != 0) {
    return;
  }
  iVar2 = (*(int *)(param_1 + 0x4e8) + *(int *)(param_1 + 0x648)) - *(int *)(param_1 + 0x4e0);
  if (iVar2 < 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = iVar2 * 2;
    if (*(uint *)(param_1 + 0x570) < uVar6) {
      return;
    }
  }
  uVar4 = FUN_ffffff800854bdb0(param_1);
  if (uVar4 == 0 || uVar4 < uVar6) {
    return;
  }
LAB_ffffff800853b28c:
  FUN_ffffff800854fc40(param_1);
  return;
}

