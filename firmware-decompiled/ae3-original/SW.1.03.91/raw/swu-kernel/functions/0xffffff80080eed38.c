// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80080eed38
// address: 0xffffff80080eed38
// body: available
// range: 0xffffff80080eed38-0xffffff80080eed93 inclusive
// range: 0xffffff80080eed98-0xffffff80080eee0b inclusive
// range: 0xffffff80080eee10-0xffffff80080eee53 inclusive
// range: 0xffffff80080eee58-0xffffff80080eee87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080eed38(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 local_20;
  code *pcStack_18;
  long local_10;
  undefined4 local_8;
  
  lVar4 = *(long *)(param_1 + 0x98);
  if (*(int *)(param_2 + 0x26c) != -1) {
    *(undefined4 *)(param_2 + 0x26c) = param_3;
  }
  *(long *)(param_2 + 0x208) = param_1;
  if (lVar4 == 0) {
    local_20 = 0;
    pcStack_18 = FUN_ffffff80080f2eb8;
    local_8 = 0xfffffffa;
    local_10 = param_2;
    FUN_ffffff80080a9550(param_3,FUN_ffffff80080ebb30,&local_20,1);
  }
  else if (lVar4 == -1) {
    if (DAT_ffffff8008a8b5b8 == '\0') {
      DAT_ffffff8008a8b5b8 = 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080eee54);
      (*pcVar2)();
    }
  }
  else {
    DataMemoryBarrier(2,3);
    lVar1 = param_1 + 8;
    while (iVar3 = FUN_ffffff80080ec8c0(lVar4,FUN_ffffff80080f2eb8,param_2), iVar3 != 0) {
      FUN_ffffff8008683ba8(lVar1);
      lVar4 = *(long *)(param_1 + 0x98);
      if (lVar4 == -1) {
        if (DAT_ffffff8008a8b5b9 == '\0') {
          DAT_ffffff8008a8b5b9 = 1;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080eee0c);
          (*pcVar2)();
        }
        FUN_ffffff8008684060(lVar1);
        return;
      }
      iVar3 = FUN_ffffff800804e210(lVar4);
      if (iVar3 == 0) {
        FUN_ffffff80080eeb88(param_2,param_1);
        FUN_ffffff8008684060(lVar1);
        return;
      }
      FUN_ffffff8008684060(lVar1);
    }
  }
  return;
}

