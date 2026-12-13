// 功能：功能未能确认；检查条件 param_1[0x11] != 1。
// rea decompile_all
// name: FUN_ffffff800835a088
// address: 0xffffff800835a088
// body: available
// range: 0xffffff800835a088-0xffffff800835a2d3 inclusive
// range: 0xffffff800835a2d8-0xffffff800835a2e3 inclusive
// range: 0xffffff800835a2e8-0xffffff800835a327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800835a088(byte *param_1,byte *param_2,byte *param_3,char param_4)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  
  FUN_ffffff8008014090();
  param_2[1] = 0;
  *param_2 = 0xff;
  if (param_4 == '\0') {
    bVar5 = 1;
    bVar4 = 1;
    bVar1 = *param_3;
    param_1[0x10] = bVar1 & 0xf;
  }
  else {
    bVar5 = 2;
    bVar4 = 2;
    *param_1 = *param_3;
    bVar1 = param_3[1];
    param_1[0x10] = bVar1 & 0xf;
  }
  if ((bVar1 >> 4 & 1) != 0) {
    bVar5 = (param_4 != '\0') + 2;
    FUN_ffffff8008359d48(param_1,param_3[bVar4]);
    param_2[1] = param_2[1] | 0x10;
    param_2[2] = param_3[bVar4];
  }
  if ((bVar1 >> 5 & 1) != 0) {
    uVar2 = (ulong)bVar5;
    bVar5 = bVar5 + 1;
    FUN_ffffff8008359fd8(param_1,param_3[uVar2]);
  }
  if ((bVar1 >> 6 & 1) != 0) {
    uVar2 = (ulong)bVar5;
    bVar5 = bVar5 + 1;
    *(uint *)(param_1 + 0x24) = (uint)param_3[uVar2];
  }
  if (-1 < (char)bVar1) {
    if (*(int *)(param_1 + 0x24) == 0xff) {
      param_1[0x24] = 2;
      param_1[0x25] = 0;
      param_1[0x26] = 0;
      param_1[0x27] = 0;
    }
    goto LAB_ffffff800835a118;
  }
  bVar1 = param_3[bVar5];
  param_1[0x11] = bVar1 & 0xf;
  param_2[1] = bVar1 & 0xf | param_2[1];
  if (*(int *)(param_1 + 0x24) == 0xff) {
    uVar3 = (uint)param_1[0x11];
    if (param_1[0x11] != 1) {
      uVar3 = 2;
    }
    *(uint *)(param_1 + 0x24) = uVar3;
    if ((bVar1 >> 4 & 1) != 0) goto LAB_ffffff800835a244;
LAB_ffffff800835a2e8:
    bVar5 = bVar5 + 1;
  }
  else {
    if ((bVar1 >> 4 & 1) == 0) goto LAB_ffffff800835a2e8;
LAB_ffffff800835a244:
    bVar5 = bVar5 + 2;
  }
  if ((bVar1 >> 5 & 1) != 0) {
    bVar5 = bVar5 + 1;
  }
  if ((bVar1 >> 6 & 1) != 0) {
    bVar5 = bVar5 + 1;
  }
  if ((char)bVar1 < '\0') {
    bVar1 = param_3[bVar5];
    if ((bVar1 >> 4 & 1) == 0) {
      bVar5 = bVar5 + 1;
    }
    else {
      bVar5 = bVar5 + 2;
    }
    if ((bVar1 >> 5 & 1) != 0) {
      bVar5 = bVar5 + 1;
    }
    if ((bVar1 >> 6 & 1) != 0) {
      bVar5 = bVar5 + 1;
    }
    if ((char)bVar1 < '\0') {
      bVar1 = param_3[bVar5];
      if ((bVar1 >> 4 & 1) == 0) {
        bVar5 = bVar5 + 1;
      }
      else {
        bVar5 = bVar5 + 2;
      }
      if ((bVar1 >> 5 & 1) != 0) {
        bVar5 = bVar5 + 1;
      }
      if ((bVar1 >> 6 & 1) != 0) {
        bVar5 = bVar5 + 1;
      }
      if ((char)bVar1 < '\0') {
        bVar5 = bVar5 + 1;
      }
    }
  }
LAB_ffffff800835a118:
  if (param_1[0x10] != 0) {
    bVar1 = bVar5 + param_1[0x10];
    do {
      param_1 = param_1 + 1;
      uVar2 = (ulong)bVar5;
      bVar5 = bVar5 + 1;
      *param_1 = param_3[uVar2];
    } while (bVar5 != bVar1);
  }
  bVar5 = param_2[1];
  param_2[5] = *param_2 ^ bVar5;
  if ((bVar5 >> 4 & 1) != 0) {
    param_2[5] = *param_2 ^ bVar5 ^ param_2[2];
  }
  if ((bVar5 >> 5 & 1) != 0) {
    param_2[5] = param_2[5] ^ param_2[3];
  }
  if ((bVar5 >> 6 & 1) != 0) {
    param_2[5] = param_2[5] ^ param_2[4];
  }
  return;
}

