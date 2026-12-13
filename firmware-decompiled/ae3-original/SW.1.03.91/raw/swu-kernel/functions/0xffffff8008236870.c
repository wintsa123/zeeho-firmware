// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184a18、FUN_ffffff8008183af8。
// rea decompile_all
// name: FUN_ffffff8008236870
// address: 0xffffff8008236870
// body: available
// range: 0xffffff8008236870-0xffffff8008236a63 inclusive
// range: 0xffffff8008236a68-0xffffff8008236a73 inclusive
// range: 0xffffff8008236a78-0xffffff8008236adf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008236870(undefined8 param_1,long param_2)

{
  uint uVar1;
  code *pcVar2;
  char *pcVar3;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008184a18(param_1,s_name____s_ffffff80087a3208,param_2 + 0x38);
  FUN_ffffff8008184a18(param_1,s_driver____s_ffffff80087a3220,param_2 + 0x78);
  if (*(long *)(param_2 + 0x118) == 0) {
    pcVar3 = s_Booting_kernel_ffffff8008781830 + 8;
  }
  else {
    pcVar3 = (char *)(*(long *)(param_2 + 0x118) + 0x18);
  }
  FUN_ffffff8008184a18(param_1,s_module____s_ffffff80087a3238,pcVar3);
  FUN_ffffff8008184a18(param_1,s_priority____d_ffffff80087a3250,*(undefined4 *)(param_2 + 0x30));
  FUN_ffffff8008184a18(param_1,s_refcnt____d_ffffff80087a3268,*(undefined4 *)(param_2 + 0x34));
  if ((*(uint *)(param_2 + 0x20) >> 10 & 1) == 0) {
    FUN_ffffff8008184a18(param_1,s_selftest____s_ffffff80087a3280,s_unknown_ffffff8008796240);
    uVar1 = *(uint *)(param_2 + 0x20);
  }
  else {
    FUN_ffffff8008184a18(param_1,s_selftest____s_ffffff80087a3280,s_passed_ffffff80087a3200);
    uVar1 = *(uint *)(param_2 + 0x20);
  }
  if ((uVar1 >> 0xd & 1) == 0) {
    FUN_ffffff8008184a18(param_1,s_internal____s_ffffff80087a3298,s_cgroup_ino_ffffff8008798c10 + 8)
    ;
    uVar1 = *(uint *)(param_2 + 0x20);
  }
  else {
    FUN_ffffff8008184a18(param_1,s_internal____s_ffffff80087a3298,&DAT_ffffff800879ca68);
    uVar1 = *(uint *)(param_2 + 0x20);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    FUN_ffffff8008184a18(param_1,s_type___larval_ffffff80087a32b0);
    FUN_ffffff8008184a18(param_1,s_flags___0x_x_ffffff80087a32c8,*(undefined4 *)(param_2 + 0x20));
    FUN_ffffff8008183af8(param_1,10);
    return 0;
  }
  if ((*(long *)(param_2 + 0xb8) != 0) &&
     (pcVar2 = *(code **)(*(long *)(param_2 + 0xb8) + 0x20), pcVar2 != (code *)0x0)) {
    (*pcVar2)(param_1,param_2);
    FUN_ffffff8008183af8(param_1,10);
    return 0;
  }
  if ((uVar1 & 0x1f) == 1) {
    FUN_ffffff8008184a18(param_1,s_type___cipher_ffffff80087a32e0);
    FUN_ffffff8008184a18(param_1,s_blocksize____u_ffffff80087a32f8,*(undefined4 *)(param_2 + 0x24));
    FUN_ffffff8008184a18
              (param_1,s_min_keysize____u_ffffff80087a3310,*(undefined4 *)(param_2 + 0xc0));
    FUN_ffffff8008184a18
              (param_1,s_max_keysize____u_ffffff80087a3328,*(undefined4 *)(param_2 + 0xc4));
    FUN_ffffff8008183af8(param_1,10);
    return 0;
  }
  if ((uVar1 & 0x1f) == 2) {
    FUN_ffffff8008184a18(param_1,s_type___compression_ffffff80087a3340);
    FUN_ffffff8008183af8(param_1,10);
    return 0;
  }
  FUN_ffffff8008184a18(param_1,s_type___unknown_ffffff80087a3360);
  FUN_ffffff8008183af8(param_1,10);
  return 0;
}

