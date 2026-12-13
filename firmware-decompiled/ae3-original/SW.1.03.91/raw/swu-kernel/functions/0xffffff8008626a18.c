// 功能：功能未能确认；根据 *(undefined2 *)(param_2 + 0x32) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008626a18
// address: 0xffffff8008626a18
// body: available
// range: 0xffffff8008626a18-0xffffff8008626a63 inclusive
// range: 0xffffff8008626a68-0xffffff8008626b8b inclusive
// range: 0xffffff8008626b90-0xffffff8008626bbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008626a18(long *param_1,long param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined1 local_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined2 uStack_4;
  undefined1 local_2;
  
  FUN_ffffff8008014090();
  switch(*(undefined2 *)(param_2 + 0x32)) {
  case 1:
  case 7:
    local_8 = (undefined1)*(undefined2 *)(param_2 + 0x30);
    if (*(char *)(param_2 + 0x35) == -0x7f) {
      uStack_7 = param_3;
      FUN_ffffff8008624640(param_1,0x437,2,&local_8,0);
    }
    else {
      uStack_7 = (undefined1)((ushort)*(undefined2 *)(param_2 + 0x30) >> 8);
      uStack_6 = param_3;
      FUN_ffffff8008624640(param_1,0x406,3,&local_8,0);
    }
    *(undefined2 *)(param_2 + 0x32) = 8;
    return;
  default:
    *(undefined2 *)(param_2 + 0x32) = 9;
    break;
  case 5:
    if (*(char *)(param_2 + 0x35) == -0x80) {
      if (((uint)*(undefined8 *)(param_2 + 0xa0) >> 0x15 & 1) == 0) {
        FUN_ffffff8008624640(param_1,0x200e,0,0,0);
      }
    }
    else if ((*(char *)(param_2 + 0x35) == '\x01') && (1 < *(byte *)(*param_1 + 0x2cf))) {
      FUN_ffffff8008624640(param_1,0x408,6,param_2 + 0x14,0);
    }
    break;
  case 6:
    if (*(byte *)(param_2 + 0x35) == 1) {
      uVar1 = *(undefined4 *)(param_2 + 0x16);
      local_8 = (undefined1)*(undefined4 *)(param_2 + 0x14);
      uStack_7 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x14) >> 8);
      uStack_6 = (undefined1)uVar1;
      uStack_5 = (undefined1)((uint)uVar1 >> 8);
      uStack_4 = (undefined2)((uint)uVar1 >> 0x10);
      local_2 = param_3;
      FUN_ffffff8008624640(param_1,0x40a,7,&local_8,0);
    }
    else if ((*(byte *)(param_2 + 0x35) & 0xfd) == 0) {
      uVar1 = *(undefined4 *)(param_2 + 0x16);
      local_8 = (undefined1)*(undefined4 *)(param_2 + 0x14);
      uStack_7 = (undefined1)((uint)*(undefined4 *)(param_2 + 0x14) >> 8);
      local_2 = 0xd;
      uStack_6 = (undefined1)uVar1;
      uStack_5 = (undefined1)((uint)uVar1 >> 8);
      uStack_4 = (undefined2)((uint)uVar1 >> 0x10);
      FUN_ffffff8008624640(param_1,0x42a,7,&local_8,0);
    }
  }
  return;
}

