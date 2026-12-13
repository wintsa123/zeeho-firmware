// 功能：功能未能确认；可见将 1 写入 lVar2 偏移 0x265 处的操作。
// rea decompile_all
// name: FUN_ffffff80085ef3b8
// address: 0xffffff80085ef3b8
// body: available
// range: 0xffffff80085ef3b8-0xffffff80085ef4bb inclusive
// range: 0xffffff80085ef4c0-0xffffff80085ef5cb inclusive
// range: 0xffffff80085ef5d0-0xffffff80085ef5eb inclusive
// range: 0xffffff80085ef5f0-0xffffff80085ef67f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085ef3b8(long *param_1)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  undefined2 local_f8 [124];
  
  FUN_ffffff8008014090();
  lVar2 = *param_1;
  if (*(char *)(lVar2 + 0x4b) == '\x01') {
    if ((*(byte *)(lVar2 + 0x29d) >> 5 & 1) != 0) {
      FUN_ffffff8008624aa0(param_1,0x1003,0,0);
    }
  }
  else {
    if ((*(byte *)(lVar2 + 0x26a) >> 5 & 1) == 0) {
      FUN_ffffff8008624aa0(param_1,0x1005,0,0);
      FUN_ffffff8008624aa0(param_1,0xc23,0,0);
      FUN_ffffff8008624aa0(param_1,0xc14,0,0);
      FUN_ffffff8008624aa0(param_1,0xc25,0,0);
      FUN_ffffff8008624aa0(param_1,0xc38,0,0);
      FUN_ffffff8008624aa0(param_1,0xc39,0,0);
      FUN_ffffff8008624aa0(param_1,0xc05,1);
      local_f8[0] = 32000;
      FUN_ffffff8008624aa0(param_1,0xc16,2);
      bVar1 = *(byte *)(lVar2 + 0x26a);
    }
    else {
      FUN_ffffff800826f450(0x20,lVar2 + 0xf08);
      bVar1 = *(byte *)(lVar2 + 0x26a);
    }
    if ((bVar1 >> 6 & 1) != 0) {
      lVar3 = *param_1;
      FUN_ffffff8008624aa0(param_1,0x2002,0,0);
      FUN_ffffff8008624aa0(param_1,0x2003,0,0);
      FUN_ffffff8008624aa0(param_1,0x201c,0,0);
      if ((*(byte *)(lVar3 + 0x26a) >> 5 & 1) != 0) {
        FUN_ffffff800826f480(0x17,lVar3 + 0xf08);
      }
    }
    if ((1 < *(byte *)(lVar2 + 0x2cf)) && (((uint)*(undefined8 *)(lVar2 + 0x600) >> 4 & 1) == 0)) {
      FUN_ffffff8008624aa0(param_1,0x1002,0,0);
    }
    if ((*(byte *)(lVar2 + 0x26c) >> 3 & 1) != 0) {
      *(undefined1 *)(lVar2 + 0x265) = 1;
      if (((uint)*(undefined8 *)(lVar2 + 0xf08) >> 0xf & 1) == 0) {
        FUN_ffffff8008270600(lVar2 + 0x16d,0,0xf0);
        FUN_ffffff8008270600(local_f8,0,0xf1);
        FUN_ffffff8008624aa0(param_1,0xc52,0xf1,local_f8);
      }
      else {
        local_f8[0] = CONCAT11(local_f8[0]._1_1_,1);
        FUN_ffffff8008624aa0(param_1,0xc56,1);
      }
    }
    if (((*(byte *)(lVar2 + 0x269) >> 6 & 1) != 0) ||
       (((uint)*(undefined8 *)(lVar2 + 0x600) >> 3 & 1) != 0)) {
      local_f8[0] = CONCAT11(local_f8[0]._1_1_,(*(byte *)(lVar2 + 0x26c) & 1) + 1);
      FUN_ffffff8008624aa0(param_1,0xc45);
    }
    bVar1 = *(byte *)(lVar2 + 0x26d);
    if ((bVar1 >> 1 & 1) != 0) {
      FUN_ffffff8008624aa0(param_1,0xc58,0,0);
      bVar1 = *(byte *)(lVar2 + 0x26d);
    }
    if ((char)bVar1 < '\0') {
      local_f8[0] = CONCAT11(local_f8[0]._1_1_,1);
      FUN_ffffff8008624aa0(param_1,0x1004,1);
    }
    if (((uint)*(undefined8 *)(lVar2 + 0xf08) >> 0x1d & 1) != 0) {
      local_f8[0] = CONCAT11(local_f8[0]._1_1_,1);
      FUN_ffffff8008624aa0(param_1,0xc20,1);
    }
  }
  return 0;
}

