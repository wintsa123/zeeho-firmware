// 功能：功能未能确认；可见将 param_4 写入 param_2 偏移 0x82c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008449458
// address: 0xffffff8008449458
// body: available
// range: 0xffffff8008449458-0xffffff8008449593 inclusive
// range: 0xffffff8008449598-0xffffff80084495eb inclusive
// range: 0xffffff80084495f0-0xffffff80084495fb inclusive
// range: 0xffffff8008449600-0xffffff800844960b inclusive
// range: 0xffffff8008449610-0xffffff800844963f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008449458(long param_1,long param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x58) == 0) {
    iVar4 = *(int *)(param_2 + 0x820);
    iVar6 = *(int *)(param_2 + 0x828);
    lVar3 = *(long *)(*(long *)(param_2 + 0x20) + 0x30);
    iVar2 = *(int *)(lVar3 + 0x28);
    iVar5 = *(int *)(lVar3 + 0x24);
    *(int *)(param_2 + 0x82c) = param_4;
    iVar2 = iVar2 - param_4;
    iVar5 = iVar5 - param_3;
    *(int *)(param_2 + 0x824) = *(int *)(*(long *)(*(long *)(param_2 + 0x20) + 0x30) + 0x24) - iVar5
    ;
  }
  else {
    iVar5 = 0;
    iVar6 = 0;
    iVar4 = 0;
    iVar2 = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x74);
  if (((uVar1 == 2) || (*(int *)(param_1 + 0x68) != 0)) || (*(int *)(param_1 + 100) != 0)) {
    iVar4 = *(int *)(param_2 + 0x820);
    iVar6 = *(int *)(param_2 + 0x828);
    lVar3 = *(long *)(*(long *)(param_2 + 0x28) + 0x30);
    iVar2 = *(int *)(lVar3 + 0x28) - param_4;
    iVar5 = *(int *)(lVar3 + 0x24) - param_3;
  }
  if ((uVar1 & 0xfffffffd) == 1) {
    lVar3 = *(long *)(param_2 + 0x28);
    iVar6 = *(int *)(param_2 + 0x820);
    iVar5 = *(int *)(param_2 + 0x828);
    iVar4 = *(int *)(*(long *)(lVar3 + 0x30) + 0x28) - param_4;
    iVar2 = *(int *)(*(long *)(lVar3 + 0x30) + 0x24) - param_3;
    if (uVar1 == 1) {
      *(int *)(param_2 + 0x820) = iVar2;
      *(int *)(param_2 + 0x828) = iVar4;
      *(int *)(param_2 + 0x824) = *(int *)(*(long *)(lVar3 + 0x30) + 0x24) - iVar6;
      *(int *)(param_2 + 0x82c) = *(int *)(*(long *)(lVar3 + 0x30) + 0x28) - iVar5;
      goto LAB_ffffff8008449548;
    }
  }
  if (uVar1 == 2) {
    *(int *)(param_2 + 0x820) = iVar5;
    *(int *)(param_2 + 0x828) = iVar2;
    *(int *)(param_2 + 0x824) = *(int *)(*(long *)(*(long *)(param_2 + 0x28) + 0x30) + 0x24) - iVar4
    ;
    *(int *)(param_2 + 0x82c) = *(int *)(*(long *)(*(long *)(param_2 + 0x28) + 0x30) + 0x28) - iVar6
    ;
  }
  else if (uVar1 == 3) {
    *(int *)(param_2 + 0x820) = iVar6;
    *(int *)(param_2 + 0x828) = iVar5;
    *(int *)(param_2 + 0x824) = *(int *)(*(long *)(*(long *)(param_2 + 0x28) + 0x30) + 0x24) - iVar2
    ;
    *(int *)(param_2 + 0x82c) = *(int *)(*(long *)(*(long *)(param_2 + 0x28) + 0x30) + 0x28) - iVar4
    ;
  }
LAB_ffffff8008449548:
  if ((*(int *)(param_1 + 0x5c) == 0) &&
     ((*(int *)(param_1 + 0x68) != 0 || (*(int *)(param_1 + 100) != 0)))) {
    *(int *)(param_2 + 0x820) = iVar4;
    *(int *)(param_2 + 0x828) = iVar6;
    *(int *)(param_2 + 0x82c) = *(int *)(*(long *)(*(long *)(param_2 + 0x28) + 0x30) + 0x28) - iVar2
    ;
    *(int *)(param_2 + 0x824) = *(int *)(*(long *)(*(long *)(param_2 + 0x28) + 0x30) + 0x24) - iVar5
    ;
  }
  return;
}

