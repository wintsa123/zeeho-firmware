// 功能：功能未能确认；函数体调用了 FUN_ffffff80082275a0、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff80080de438
// address: 0xffffff80080de438
// body: available
// range: 0xffffff80080de438-0xffffff80080de54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080de438(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_ffffff80082275a0
                    (s_set_event_ffffff8008790978,0x1a4,param_1,param_2,&DAT_ffffff80086a42d0);
  if (lVar1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008790988);
    uVar2 = 0xfffffff4;
  }
  else {
    lVar1 = FUN_ffffff80082276e8(s__ftrace_events_ffffff800878dba0 + 8,param_1);
    if (lVar1 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087909b8);
      uVar2 = 0xfffffff4;
    }
    else {
      FUN_ffffff80082275a0
                (s_set_event_pid_ffffff80087909e8,0x1a4,param_1,param_2,&DAT_ffffff80086a43c0);
      FUN_ffffff80080d5af8
                (s_header_page_ffffff80087909f8,0x124,lVar1,FUN_ffffff80080cd1c8,
                 &DAT_ffffff80086a44b0);
      FUN_ffffff80080d5af8
                (s_header_event_ffffff8008790a08,0x124,lVar1,FUN_ffffff80080cd0f0,
                 &DAT_ffffff80086a44b0);
      FUN_ffffff80080d5af8
                (s_runtime_enable_ffffff80087ab9b8 + 8,0x1a4,lVar1,param_2,&DAT_ffffff80086a45a0);
      *(long *)(param_2 + 0xb0) = lVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}

