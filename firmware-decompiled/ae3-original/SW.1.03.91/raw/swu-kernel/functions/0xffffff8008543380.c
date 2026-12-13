// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x454 处的操作。
// rea decompile_all
// name: FUN_ffffff8008543380
// address: 0xffffff8008543380
// body: available
// range: 0xffffff8008543380-0xffffff80085434bb inclusive
// range: 0xffffff80085434c0-0xffffff8008543543 inclusive
// range: 0xffffff8008543548-0xffffff800854356b inclusive
// range: 0xffffff8008543570-0xffffff8008543593 inclusive
// range: 0xffffff8008543598-0xffffff80085435b3 inclusive
// range: 0xffffff80085435b8-0xffffff800854362b inclusive
// range: 0xffffff8008543630-0xffffff800854367b inclusive
// range: 0xffffff8008543680-0xffffff80085436a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008543380(long param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined8 uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  byte bVar10;
  ulong uVar11;
  int iVar12;
  
  FUN_ffffff8008014090();
  bVar2 = *(byte *)(param_1 + 0x440);
  uVar3 = *(ushort *)(param_1 + 0x454);
  bVar10 = bVar2 | 1;
  *(undefined2 *)(param_1 + 0x454) = 0;
  *(byte *)(param_1 + 0x440) = bVar10;
  uVar4 = *(ushort *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc) + 2);
  uVar7 = (uint)uVar4;
  if (uVar4 == 0) {
    uVar7 = *(uint *)(param_2 + 0x78);
  }
  if (uVar7 < *(ushort *)(param_1 + 0x456)) {
    lVar1 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb2);
    uVar7 = uVar7 + ((int)*(undefined8 *)(param_2 + 200) - (int)lVar1);
    if ((0x22b < uVar7) || ((0x6b < uVar7 && ((*(uint *)(lVar1 + 0xc) & 0x2b00) == 0)))) {
      uVar7 = uVar7 - *(ushort *)(param_1 + 0x4c8);
      uVar5 = (undefined2)uVar7;
      *(undefined2 *)(param_1 + 0x454) = uVar5;
      if (uVar3 == uVar7) {
        *(undefined2 *)(param_1 + 0x456) = uVar5;
        goto LAB_ffffff80085433f0;
      }
    }
    if ((bVar2 >> 2 & 1) != 0) {
      bVar10 = bVar2 | 9;
    }
    *(byte *)(param_1 + 0x440) = bVar10 | 4;
  }
  else {
    uVar9 = (uint)*(ushort *)(param_1 + 0x588);
    if (uVar7 < *(ushort *)(param_1 + 0x588)) {
      uVar9 = uVar7;
    }
    *(short *)(param_1 + 0x456) = (short)uVar9;
    if ((uVar7 != uVar9) && (DAT_ffffff80089c2c04 == '\0')) {
      DAT_ffffff80089c2c04 = '\x01';
      FUN_ffffff8008086b80();
      pcVar8 = (char *)FUN_ffffff80084d8d68
                                 (*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(param_2 + 0x94));
      if (pcVar8 == (char *)0x0) {
        pcVar8 = s_Unknown_driver_ffffff80087e7100;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087e7110,pcVar8);
      FUN_ffffff8008086d88();
    }
  }
LAB_ffffff80085433f0:
  if (*(int *)(param_1 + 0x710) == 0) {
LAB_ffffff8008543438:
    uVar6 = DAT_ffffff80089b6a80;
    *(int *)(param_1 + 0x70c) = *(int *)(param_1 + 0x648) + *(int *)(param_1 + 0x4e0);
    *(int *)(param_1 + 0x710) = (int)uVar6;
  }
  else if (-1 < *(int *)(param_1 + 0x4e0) - *(int *)(param_1 + 0x70c)) {
    uVar7 = *(uint *)(param_1 + 0x708);
    uVar9 = (int)DAT_ffffff80089b6a80 - *(int *)(param_1 + 0x710);
    uVar11 = (ulong)uVar9;
    if (uVar9 == 0) {
      uVar11 = 1;
      uVar9 = 1;
      if (uVar7 == 0) goto LAB_ffffff8008543428;
LAB_ffffff80085435b8:
      uVar11 = uVar11 * 8;
      if (uVar7 <= uVar11) goto LAB_ffffff8008543438;
    }
    else {
      if (uVar7 != 0) goto LAB_ffffff80085435b8;
LAB_ffffff8008543428:
      uVar11 = (ulong)(uVar9 << 3);
    }
    if (uVar7 != (uint)uVar11) {
      *(uint *)(param_1 + 0x708) = (uint)uVar11;
    }
    goto LAB_ffffff8008543438;
  }
  uVar7 = *(uint *)(param_1 + 0x444);
  iVar12 = (int)DAT_ffffff80089b6a80;
  if (uVar7 == 0) {
    uVar7 = 0;
    if (*(ushort *)(param_1 + 0x456) != 0) {
      uVar7 = *(uint *)(param_1 + 0x648) / ((uint)*(ushort *)(param_1 + 0x456) << 1);
    }
    if (uVar7 == 0) {
      uVar7 = 2;
      if (*(byte *)(param_1 + 0x441) < 2) goto LAB_ffffff8008543548;
    }
    else {
      if (0x10 < uVar7) {
        uVar7 = 0x10;
      }
      if (*(byte *)(param_1 + 0x441) < uVar7) {
LAB_ffffff8008543548:
        *(char *)(param_1 + 0x441) = (char)uVar7;
      }
    }
    *(undefined4 *)(param_1 + 0x444) = 10;
  }
  else {
    uVar9 = iVar12 - *(int *)(param_1 + 0x450);
    if (uVar9 < 6) {
      *(int *)(param_1 + 0x450) = iVar12;
      *(uint *)(param_1 + 0x444) = (uVar7 >> 1) + 5;
      bVar2 = *(byte *)(param_1 + 0x5d2);
      goto joined_r0xffffff80085434e4;
    }
    if (uVar9 < uVar7) {
      uVar9 = uVar9 + (uVar7 >> 1);
      *(uint *)(param_1 + 0x444) = uVar9;
      if (*(uint *)(param_1 + 0x418) < uVar9) {
        *(uint *)(param_1 + 0x444) = *(uint *)(param_1 + 0x418);
      }
    }
    else if (*(uint *)(param_1 + 0x418) < uVar9) {
      uVar7 = 0;
      if (*(ushort *)(param_1 + 0x456) != 0) {
        uVar7 = *(uint *)(param_1 + 0x648) / ((uint)*(ushort *)(param_1 + 0x456) << 1);
      }
      uVar9 = 2;
      if (uVar7 != 0) {
        if (0x10 < uVar7) {
          uVar7 = 0x10;
        }
        uVar9 = uVar7;
      }
      if (*(byte *)(param_1 + 0x441) < uVar9) {
        *(char *)(param_1 + 0x441) = (char)uVar9;
      }
      if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0xfff < *(int *)(param_1 + 0xd8)))
      {
        FUN_ffffff80084c3ca0(param_1);
      }
    }
  }
  bVar2 = *(byte *)(param_1 + 0x5d2);
  *(int *)(param_1 + 0x450) = iVar12;
joined_r0xffffff80085434e4:
  if ((bVar2 & 1) != 0) {
    FUN_ffffff800853fc20(param_1,param_2);
  }
  if (0x7f < *(uint *)(param_2 + 0x78)) {
    FUN_ffffff8008542320(param_1,param_2 + 0x78,param_2 + 0xd0);
  }
  return;
}

