// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008087b68
// address: 0xffffff8008087b68
// body: available
// range: 0xffffff8008087b68-0xffffff8008087c33 inclusive
// range: 0xffffff8008087c38-0xffffff8008087c63 inclusive
// range: 0xffffff8008087c68-0xffffff8008087c73 inclusive
// range: 0xffffff8008087c78-0xffffff8008087c83 inclusive
// range: 0xffffff8008087c88-0xffffff8008087c8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008087b68(long param_1,undefined4 param_2)

{
  long lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 local_30;
  code *pcStack_28;
  undefined4 local_20 [2];
  undefined1 auStack_18 [24];
  
  lVar1 = param_1 + 0x10;
  FUN_ffffff8008014090();
  local_20[0] = 0;
  FUN_ffffff800806d8e8(auStack_18,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008aaaf08);
  local_30 = 0;
  pcStack_28 = FUN_ffffff8008086df0;
  FUN_ffffff8008683ba8(lVar1);
  if (*(char *)(param_1 + 0x14) == '\0') {
    *(undefined1 *)(param_1 + 0x14) = 1;
    **(long **)(param_1 + 0x30) = (long)&local_30;
    *(undefined8 **)(param_1 + 0x30) = &local_30;
    FUN_ffffff8008684060(lVar1);
    FUN_ffffff8008087890(param_1,param_2);
    if (*(undefined8 **)(param_1 + 0x50) != (undefined8 *)(param_1 + 0x48)) {
      puVar3 = *(undefined8 **)(param_1 + 0x48);
      if (puVar3 != &local_30) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008087c8c);
        (*pcVar2)();
      }
      *(undefined8 *)(param_1 + 0x48) = local_30;
      if (*(undefined8 **)(param_1 + 0x50) == puVar3) {
        *(undefined8 *)(param_1 + 0x48) = 0;
        *(undefined8 **)(param_1 + 0x50) = (undefined8 *)(param_1 + 0x48);
      }
      FUN_ffffff8008087a80(param_1);
      return;
    }
    FUN_ffffff8008087a80(param_1);
  }
  else {
    **(long **)(param_1 + 0x20) = (long)&local_30;
    *(undefined8 **)(param_1 + 0x20) = &local_30;
    FUN_ffffff8008684060(lVar1);
  }
  FUN_ffffff8008680900(local_20);
  return;
}

