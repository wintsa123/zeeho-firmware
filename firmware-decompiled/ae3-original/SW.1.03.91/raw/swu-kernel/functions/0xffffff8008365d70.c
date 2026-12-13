// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0xa8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008365d70
// address: 0xffffff8008365d70
// body: available
// range: 0xffffff8008365d70-0xffffff8008365e73 inclusive
// range: 0xffffff8008365e78-0xffffff8008365eb3 inclusive
// range: 0xffffff8008365eb8-0xffffff8008365ec7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008365d70(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xe0);
  if (lVar2 == 0) {
    return -0xc;
  }
  *(undefined8 *)(lVar2 + 0x20) = _DAT_ffffff8008acff28;
  FUN_ffffff8008071340(lVar2 + 0x58,s__group_>mutex_ffffff80087b78e0,0xffffff8008acff30);
  *(long *)(lVar2 + 0x48) = lVar2 + 0x48;
  *(long *)(lVar2 + 0x50) = lVar2 + 0x48;
  FUN_ffffff8008073440
            (lVar2 + 0x80,s____group_>notifier__>rwsem_ffffff80087b78f0,0xffffff8008acff30);
  *(undefined8 *)(lVar2 + 0xa8) = 0;
  iVar1 = FUN_ffffff8008273580(0xffffff8008acfef8,0,0,0x24000c0);
  if (-1 < iVar1) {
    *(int *)(lVar2 + 200) = iVar1;
    iVar1 = FUN_ffffff8008274b68
                      (lVar2,&DAT_ffffff8008a48200,0,
                       s_bad_padding_length__d____d_ffffff800879e9f8 + 0x18,iVar1);
    if (iVar1 == 0) {
      lVar3 = FUN_ffffff80082749b8(s_pinctrl_devices_ffffff80087a70c0 + 8,lVar2);
      *(long *)(lVar2 + 0x40) = lVar3;
      if (lVar3 == 0) {
        FUN_ffffff8008273d80(lVar2);
        lVar2 = -0xc;
      }
      else {
        FUN_ffffff8008273d80(lVar2);
      }
      return lVar2;
    }
    FUN_ffffff80082736a0(0xffffff8008acfef8,*(undefined4 *)(lVar2 + 200));
  }
  FUN_ffffff8008151e68(lVar2);
  return (long)iVar1;
}

