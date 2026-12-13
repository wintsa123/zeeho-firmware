// 功能：功能未能确认；可见将 1 写入 param_2 偏移 6 处的操作。
// rea decompile_all
// name: FUN_ffffff80084425c8
// address: 0xffffff80084425c8
// body: available
// range: 0xffffff80084425c8-0xffffff80084426bb inclusive
// range: 0xffffff80084426c0-0xffffff800844279b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084425c8(long param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  if (param_1 == 0 || param_2 == (long *)0x0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3ef0,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_SbmStreamAddStream_ffffff80086f9c00,0x1b6);
    uVar5 = 0xffffffff;
  }
  else if (*param_2 == 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3f60,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_SbmStreamAddStream_ffffff80086f9c00,0x1bc);
    uVar5 = 0xffffffff;
  }
  else if (*(int *)(param_1 + 0xb4) < *(int *)(param_1 + 0xb0)) {
    if (*(int *)(param_1 + 0x90) < (int)param_2[1] + *(int *)(param_1 + 0xa0)) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087d3fb8,s_error_ffffff8008791868,
                 s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
                 s_SbmStreamAddStream_ffffff80086f9c00,0x1c7);
      uVar5 = 0xffffffff;
    }
    else {
      if ((int)param_2[6] == 0) {
        *(undefined4 *)(param_2 + 6) = 1;
      }
      uVar4 = *(uint *)(param_1 + 0xc0);
      iVar1 = uVar4 + 1;
      plVar2 = (long *)(*(long *)(param_1 + 0xa8) +
                       (-(ulong)(uVar4 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar4 << 6));
      lVar3 = param_2[1];
      *plVar2 = *param_2;
      plVar2[1] = lVar3;
      lVar3 = param_2[3];
      plVar2[2] = param_2[2];
      plVar2[3] = lVar3;
      lVar3 = param_2[5];
      plVar2[4] = param_2[4];
      plVar2[5] = lVar3;
      lVar3 = param_2[7];
      plVar2[6] = param_2[6];
      plVar2[7] = lVar3;
      if (*(int *)(param_1 + 0xb0) <= iVar1) {
        iVar1 = 0;
      }
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + 1;
      *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + 1;
      *(int *)(param_1 + 0xc0) = iVar1;
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + (int)param_2[1];
      uVar6 = *(long *)(param_1 + 0x98) + (long)(int)param_2[1];
      if (*(ulong *)(param_1 + 0x88) < uVar6) {
        uVar6 = uVar6 - (long)*(int *)(param_1 + 0x90);
      }
      *(ulong *)(param_1 + 0x98) = uVar6;
      uVar5 = 0;
    }
  }
  else {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087d3f88,s_error_ffffff8008791868,
               s_junk_in_compressed_archive_ffffff8008781e88 + 0x18,
               s_SbmStreamAddStream_ffffff80086f9c00,0x1c1);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}

