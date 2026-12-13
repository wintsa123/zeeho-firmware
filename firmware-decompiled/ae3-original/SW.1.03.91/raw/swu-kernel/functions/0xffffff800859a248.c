// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800859a248
// address: 0xffffff800859a248
// body: available
// range: 0xffffff800859a248-0xffffff800859a37b inclusive
// range: 0xffffff800859a380-0xffffff800859a383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800859a248(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined **ppuVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  if ((*(uint *)(lVar5 + 0x10) & 0xff00) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800859a384);
    (*pcVar1)();
  }
  iVar3 = 0;
  ppuVar4 = &PTR_FUN_ffffff8008a74c40;
  do {
    uVar2 = FUN_ffffff800823a7a8(*ppuVar4,0,0);
    if (uVar2 != ((byte)(&DAT_ffffff8008a74c50)[(long)iVar3 * 0x30] & 1)) {
      (&DAT_ffffff8008a74c50)[(long)iVar3 * 0x30] =
           (&DAT_ffffff8008a74c50)[(long)iVar3 * 0x30] & 0xfe | (byte)uVar2 & 1;
    }
    iVar3 = iVar3 + 1;
    ppuVar4 = ppuVar4 + 6;
  } while (iVar3 != 9);
  iVar3 = 0;
  ppuVar4 = &PTR_s__operations_ffffff80088235d6_0xa_ffffff8008a74df0;
  do {
    uVar2 = FUN_ffffff8008233d38(*ppuVar4,4,0xc);
    if (((byte)(&DAT_ffffff8008a74e00)[(long)iVar3 * 0x30] & 1) != uVar2) {
      (&DAT_ffffff8008a74e00)[(long)iVar3 * 0x30] =
           (&DAT_ffffff8008a74e00)[(long)iVar3 * 0x30] & 0xfe | (byte)uVar2 & 1;
    }
    iVar3 = iVar3 + 1;
    ppuVar4 = ppuVar4 + 6;
  } while (iVar3 != 10);
  lVar5 = 0;
  iVar3 = 0;
  do {
    uVar2 = FUN_ffffff8008233d38
                      (*(undefined8 *)
                        ((long)&PTR_s_erruptible_ffffff800881f182_0x16_ffffff8008a74fd0 + lVar5),2,
                       0x8f);
    if (((byte)(&DAT_ffffff8008a74fe0)[(long)iVar3 * 0x30] & 1) != uVar2) {
      (&DAT_ffffff8008a74fe0)[(long)iVar3 * 0x30] =
           (&DAT_ffffff8008a74fe0)[(long)iVar3 * 0x30] & 0xfe | (byte)uVar2 & 1;
    }
    iVar3 = iVar3 + 1;
    lVar5 = lVar5 + 0x30;
  } while (iVar3 != 3);
  return;
}

