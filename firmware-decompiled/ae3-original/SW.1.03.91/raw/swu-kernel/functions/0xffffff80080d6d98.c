// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_ffffff80080d6d98
// address: 0xffffff80080d6d98
// body: available
// range: 0xffffff80080d6d98-0xffffff80080d6deb inclusive
// range: 0xffffff80080d6df0-0xffffff80080d6e73 inclusive
// range: 0xffffff80080d6e78-0xffffff80080d6ecb inclusive
// range: 0xffffff80080d6ed0-0xffffff80080d6eef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080d6d98(long param_1,long param_2,ulong param_3,ulong *param_4)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  
  uVar5 = param_4[1];
  uVar1 = *(ulong *)(param_1 + 0x1010);
  if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
    uVar1 = *(ulong *)(param_1 + 0x1008);
  }
  if (uVar5 == 0) {
    if (param_3 != 0) {
LAB_ffffff80080d6eb8:
      FUN_ffffff80080d8f48(param_1,s_0x_lx_ffffff800878dce0,param_3);
    }
  }
  else if (param_3 != 0) {
    bVar3 = true;
    iVar4 = 0;
    puVar2 = param_4;
    do {
      while( true ) {
        iVar4 = iVar4 + 1;
        if ((*puVar2 & (param_3 ^ 0xffffffffffffffff)) == 0) break;
        puVar2 = param_4 + (long)iVar4 * 2;
        uVar5 = puVar2[1];
        if (uVar5 == 0) {
LAB_ffffff80080d6ea8:
          if (param_3 != 0) {
            if (!bVar3 && param_2 != 0) {
              FUN_ffffff80080d9128(param_1,param_2);
            }
            goto LAB_ffffff80080d6eb8;
          }
          goto LAB_ffffff80080d6e4c;
        }
      }
      param_3 = param_3 & (*puVar2 ^ 0xffffffffffffffff);
      if (bVar3 || param_2 == 0) {
        FUN_ffffff80080d9128(param_1,uVar5);
        puVar2 = param_4 + (long)iVar4 * 2;
        uVar5 = puVar2[1];
      }
      else {
        FUN_ffffff80080d9128(param_1,param_2);
        FUN_ffffff80080d9128(param_1,uVar5);
        puVar2 = param_4 + (long)iVar4 * 2;
        uVar5 = puVar2[1];
      }
      if (uVar5 == 0) {
        bVar3 = false;
        goto LAB_ffffff80080d6ea8;
      }
      bVar3 = false;
    } while (param_3 != 0);
  }
LAB_ffffff80080d6e4c:
  FUN_ffffff80080d9400(param_1,0);
  return param_1 + (uVar1 & 0xffffffff);
}

