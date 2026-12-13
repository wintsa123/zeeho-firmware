// 功能：功能未能确认；可见将 param_1 写入 uVar2 偏移 200 处的操作。
// rea decompile_all
// name: FUN_ffffff80084bde80
// address: 0xffffff80084bde80
// body: available
// range: 0xffffff80084bde80-0xffffff80084bdfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80084bde80(long param_1,uint param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 local_20;
  undefined1 *local_18;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  local_20 = 0;
  local_18 = &DAT_ffffff800879ae00;
  if (param_3 == (undefined1 *)0x0) {
    if (*(long *)(param_1 + 0x20) != 0) {
      local_18 = (undefined1 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x1a0) + 0x140);
      uVar1 = FUN_ffffff8008270990(local_18);
      local_20 = CONCAT44(uVar1,(undefined4)local_20);
      local_8 = FUN_ffffff8008176a78(*(undefined8 *)(DAT_ffffff80089bf6c0 + 8),&local_20);
      goto joined_r0xffffff80084bdf78;
    }
  }
  else {
    local_18 = param_3;
    uVar1 = FUN_ffffff8008270990(param_3);
    local_20 = CONCAT44(uVar1,(undefined4)local_20);
  }
  local_8 = FUN_ffffff8008176a78(*(undefined8 *)(DAT_ffffff80089bf6c0 + 8),&local_20);
joined_r0xffffff80084bdf78:
  if (local_8 == 0) {
    return 0xfffffffffffffff4;
  }
  local_10 = FUN_ffffff800817e378(DAT_ffffff80089bf6c0);
  FUN_ffffff8008175dd8(local_8,param_1 + 0x30);
  uVar2 = FUN_ffffff800815da90(&local_10,3,&DAT_ffffff8008702850);
  if (uVar2 < 0xfffffffffffff001) {
    *(ulong *)(param_1 + 0x18) = uVar2;
    *(long *)(uVar2 + 200) = param_1;
    *(uint *)(uVar2 + 0x40) = param_2 & 0x800 | 2;
  }
  else {
    FUN_ffffff8008179618(*(undefined8 *)(local_8 + 0x30));
    FUN_ffffff8008166990(&local_10);
  }
  return uVar2;
}

