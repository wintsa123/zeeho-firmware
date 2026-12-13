// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x198 处的操作。
// rea decompile_all
// name: FUN_ffffff80083481e0
// address: 0xffffff80083481e0
// body: available
// range: 0xffffff80083481e0-0xffffff80083483a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083481e0(long param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  *(byte *)(param_1 + 0x282) = *(byte *)(param_1 + 0x282) & 0xdf;
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x170);
  uVar5 = FUN_ffffff8008345730(0,param_1);
  *(undefined8 *)(param_1 + 0x2e0) = uVar5;
  bVar3 = *(byte *)(param_1 + 0x283);
  *(byte *)(param_1 + 0x283) = bVar3 & 0xfc;
  *(byte *)(param_1 + 0x282) = *(byte *)(param_1 + 0x282) & 0xbf;
  *(byte *)(param_1 + 0x283) = bVar3 & 0xf8 | (byte)((DAT_ffffff8008a42f18 & 1) << 2);
  uVar1 = DAT_ffffff8008a42f1c;
  *(undefined1 *)(param_1 + 0x2e9) = 1;
  *(byte *)(param_1 + 0x281) = *(byte *)(param_1 + 0x281) & 0xfe;
  *(byte *)(param_1 + 0x280) = *(byte *)(param_1 + 0x280) & 0x42 | 0x40 | (byte)((uVar1 & 1) << 7);
  *(undefined1 *)(param_1 + 0x2e8) = 0;
  *(undefined1 *)(param_1 + 0x284) = 0;
  FUN_ffffff8008344fa8(*(undefined2 *)(param_1 + 0x168));
  uVar4 = DAT_ffffff8008a42f20;
  *(undefined2 *)(param_1 + 0x1c0) = *(undefined2 *)(param_1 + 0x1c2);
  *(undefined1 *)(param_1 + 0x1b7) = *(undefined1 *)(param_1 + 0x1b6);
  *(byte *)(param_1 + 0x281) =
       *(byte *)(param_1 + 0x281) & 0x80 | *(byte *)(param_1 + 0x281) & 1 | 2;
  *(undefined4 *)(param_1 + 0x1bc) = uVar4;
  FUN_ffffff8008347d20(param_1);
  *(undefined2 *)(param_1 + 0x2f8) = 200;
  *(undefined4 *)(param_1 + 0x28c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x290) = 0x1010101;
  *(undefined4 *)(param_1 + 0x294) = 0x1010101;
  *(undefined4 *)(param_1 + 0x298) = 0x1010101;
  *(undefined4 *)(param_1 + 0x29c) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2a0) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2a4) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2a8) = 0x1010101;
  *(undefined4 *)(param_1 + 0x2f0) = 0x2ee;
  *(undefined4 *)(param_1 + 0x2f4) = 0x1f;
  FUN_ffffff8008346a48(param_1,0,0);
  uVar2 = *(uint *)(param_1 + 0x280);
  uVar1 = uVar2 & 0xfffe0000 | uVar2 & 0x7fff | (*(byte *)(param_1 + 0x281) >> 1 & 3) << 0xf;
  bVar3 = (byte)(uVar2 & 0x7fff);
  *(uint *)(param_1 + 0x280) = uVar1;
  *(byte *)(param_1 + 0x280) = bVar3 & 0xfc | bVar3 & 1 | (byte)((uVar2 & 1) << 1);
  *(undefined1 *)(param_1 + 0x1b8) = *(undefined1 *)(param_1 + 0x1b7);
  *(undefined1 *)(param_1 + 0x2ea) = *(undefined1 *)(param_1 + 0x2e8);
  *(undefined1 *)(param_1 + 0x2eb) = *(undefined1 *)(param_1 + 0x2e9);
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x1c8);
  *(byte *)(param_1 + 0x282) =
       (byte)(uVar2 >> 0x10) & 0xe0 |
       (byte)(uVar1 >> 0x10) & 1 | (byte)(((uVar2 & 0x800) >> 0xb) << 1) |
       (byte)(((uVar2 & 0x1000) >> 0xc) << 2) | (byte)(((uVar2 & 0x2000) >> 0xd) << 3) |
       (byte)(((uVar2 & 0x4000) >> 0xe) << 4);
  if (param_2 != 0) {
    FUN_ffffff8008348098(param_1,2);
  }
  return;
}

