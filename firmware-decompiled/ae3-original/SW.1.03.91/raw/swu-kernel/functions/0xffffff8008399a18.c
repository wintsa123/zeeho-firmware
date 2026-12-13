// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008399a18
// address: 0xffffff8008399a18
// body: available
// range: 0xffffff8008399a18-0xffffff8008399aa3 inclusive
// range: 0xffffff8008399aa8-0xffffff8008399aeb inclusive
// range: 0xffffff8008399af0-0xffffff8008399b03 inclusive
// range: 0xffffff8008399b08-0xffffff8008399b97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_ffffff8008399a18(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  FUN_ffffff8008014090();
  uVar3 = (**(code **)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 0x10))
                    (*(long *)(param_1 + 0x18));
  if ((uVar3 & 1) != 0) {
    return &DAT_ffffff8008a4af18;
  }
  if (*(int *)(param_2 + 0x14) == 8) {
    iVar2 = *(int *)(param_2 + 8);
    if (iVar2 != 8) goto LAB_ffffff8008399ab4;
    uVar1 = (**(code **)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 0x10))
                      (*(long *)(param_1 + 0x18));
    if ((uVar1 & 0xc000000) == 0xc000000) {
      return &DAT_ffffff8008a4af88;
    }
    iVar2 = *(int *)(param_2 + 0x14);
    if (iVar2 == 0x10) goto LAB_ffffff8008399a70;
  }
  else {
    if (*(int *)(param_2 + 0x14) != 0x10) {
      return (undefined *)0xfffffffffffffdf4;
    }
LAB_ffffff8008399a70:
    if (*(int *)(param_2 + 8) != 8) {
      return (undefined *)0xfffffffffffffdf4;
    }
    uVar1 = (**(code **)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 0x10))
                      (*(long *)(param_1 + 0x18));
    if ((uVar1 & 0x600000) == 0x600000) {
      iVar2 = FUN_ffffff8008391db0(param_1 + 0x20,0,param_2);
      if (iVar2 == 1) {
        return &DAT_ffffff8008a4b068;
      }
      if (iVar2 == 2) {
        return &DAT_ffffff8008a4aff8;
      }
      return (undefined *)0xfffffffffffffdf4;
    }
    iVar2 = *(int *)(param_2 + 0x14);
  }
  if (iVar2 != 8) {
    return (undefined *)0xfffffffffffffdf4;
  }
  iVar2 = *(int *)(param_2 + 8);
LAB_ffffff8008399ab4:
  if ((iVar2 == 8) &&
     (uVar1 = (**(code **)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + 0x10))
                        (*(long *)(param_1 + 0x18)), (uVar1 & 0x180000) == 0x180000)) {
    return &DAT_ffffff8008a4b0d8;
  }
  return (undefined *)0xfffffffffffffdf4;
}

