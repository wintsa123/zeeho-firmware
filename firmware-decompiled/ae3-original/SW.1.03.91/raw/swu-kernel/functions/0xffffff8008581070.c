// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x91 处的操作。
// rea decompile_all
// name: FUN_ffffff8008581070
// address: 0xffffff8008581070
// body: available
// range: 0xffffff8008581070-0xffffff8008581173 inclusive
// range: 0xffffff8008581178-0xffffff80085811c3 inclusive
// range: 0xffffff80085811c8-0xffffff800858120b inclusive
// range: 0xffffff8008581210-0xffffff800858121f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008581070(long param_1,long param_2,long param_3,long param_4)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(*(long *)(param_2 + 0x18) + 0x30);
  if ((*(byte *)(param_3 + 3) & 0xe1) != 0) {
    return -0x16;
  }
  iVar2 = FUN_ffffff8008572ef0(lVar5);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (((*(int *)(param_1 + 0x24) == 0) && (*(char *)(param_1 + 0x29) == '\0')) &&
     (iVar2 = 1, *(char *)(param_1 + 0x28) == '\x01')) {
    while (lVar3 = FUN_ffffff8008572b70(lVar5,iVar2), lVar3 != 0) {
      iVar2 = iVar2 + 1;
    }
    lVar3 = FUN_ffffff8008572008(lVar5,iVar2);
    if (lVar3 == 0) {
      return -0x69;
    }
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(lVar3 + 0x10);
  }
  if (*(char *)(param_3 + 2) == '\0') {
    if (*(char *)(param_3 + 1) != '\0') goto LAB_ffffff80085810f8;
    *(undefined1 *)(param_1 + 0x91) = 0;
LAB_ffffff8008581188:
    *(undefined4 *)(param_1 + 0x98) = 0;
    bVar1 = *(byte *)(param_3 + 1);
    uVar4 = (uint)bVar1;
    *(byte *)(param_1 + 0x90) = bVar1;
    if (bVar1 == 0) goto LAB_ffffff8008581134;
LAB_ffffff8008581198:
    uVar4 = -1 << (ulong)(0x20 - uVar4 & 0x1f);
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
  }
  else {
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(*(long *)(param_4 + 0x10) + 4);
    if (*(char *)(param_3 + 1) == '\0') {
      uVar4 = (uint)*(byte *)(param_3 + 2);
      *(byte *)(param_1 + 0x91) = *(byte *)(param_3 + 2);
      if (uVar4 == 0) goto LAB_ffffff8008581188;
LAB_ffffff8008581110:
      uVar4 = -1 << (ulong)(0x20 - uVar4 & 0x1f);
      uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0x98) = uVar4 >> 0x10 | uVar4 << 0x10;
      bVar1 = *(byte *)(param_3 + 1);
      uVar4 = (uint)bVar1;
      *(byte *)(param_1 + 0x90) = bVar1;
      if (bVar1 != 0) goto LAB_ffffff8008581198;
    }
    else {
LAB_ffffff80085810f8:
      *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(*(long *)(param_4 + 8) + 4);
      bVar1 = *(byte *)(param_3 + 2);
      uVar4 = (uint)bVar1;
      *(byte *)(param_1 + 0x91) = bVar1;
      if (bVar1 != 0) goto LAB_ffffff8008581110;
      *(undefined4 *)(param_1 + 0x98) = 0;
      uVar4 = (uint)*(byte *)(param_3 + 1);
      *(byte *)(param_1 + 0x90) = *(byte *)(param_3 + 1);
      if (uVar4 != 0) goto LAB_ffffff8008581198;
    }
LAB_ffffff8008581134:
    uVar4 = 0;
  }
  *(uint *)(param_1 + 0xa0) = uVar4;
  *(undefined1 *)(param_1 + 0x92) = *(undefined1 *)(param_3 + 3);
  *(undefined1 *)(lVar5 + 0x2c0) = 1;
  FUN_ffffff80085788c0(lVar5,2,auStack_8);
  return 0;
}

