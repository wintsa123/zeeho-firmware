// 功能：功能未能确认；可见将 2 写入 lVar1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_ffffff8008148088
// address: 0xffffff8008148088
// body: available
// range: 0xffffff8008148088-0xffffff8008148187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008148088(long param_1,ulong *param_2,ulong *param_3)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  do {
    while( true ) {
      lVar4 = tpidr_el1;
      lVar8 = *(long *)(param_1 + 0x98);
      lVar1 = lVar8 + lVar4;
      if ((*(byte *)(lVar1 + 3) >> 1 & 1) != 0) break;
      uVar5 = *(uint *)(lVar1 + 4);
LAB_ffffff80081480dc:
      uVar6 = (ulong)uVar5;
      if ((uVar6 < *(uint *)(param_1 + 100)) &&
         (uVar7 = (ulong)(*(int *)(lVar8 + lVar4) * 0x100 + 0x100), uVar6 < uVar7)) {
        cVar3 = *(char *)(*(long *)(param_1 + 0x68) + uVar6);
        while( true ) {
          if (cVar3 == '\0') {
            *(int *)(lVar1 + 4) = (int)uVar6 + 1;
            *param_2 = uVar6;
            *param_3 = uVar6;
            return;
          }
          uVar6 = uVar6 + 1;
          if ((*(uint *)(param_1 + 100) <= uVar6) || (uVar7 <= uVar6)) break;
          cVar3 = *(char *)(*(long *)(param_1 + 0x68) + uVar6);
        }
      }
      *(undefined1 *)(lVar1 + 3) = 2;
      *(uint *)(lVar8 + lVar4) = *(uint *)(lVar8 + lVar4) & 0xff000000;
    }
    if ((*(byte *)(param_1 + 0x7b) >> 1 & 1) == 0) {
      iVar2 = *(int *)(param_1 + 0x78);
      *(int *)(lVar8 + lVar4) = iVar2;
      uVar5 = iVar2 << 8;
      *(uint *)(lVar1 + 4) = uVar5;
      goto LAB_ffffff80081480dc;
    }
    if ((*(byte *)(param_1 + 0x10b) >> 1 & 1) != 0) {
      return;
    }
    FUN_ffffff8008147ec8(param_1);
    uVar5 = *(uint *)(param_1 + 0x90);
    *param_2 = (ulong)uVar5;
    *param_3 = (ulong)uVar5;
  } while( true );
}

