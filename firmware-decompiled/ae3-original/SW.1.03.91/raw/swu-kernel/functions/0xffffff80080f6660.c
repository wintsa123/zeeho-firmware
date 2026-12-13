// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff80080f6660
// address: 0xffffff80080f6660
// body: available
// range: 0xffffff80080f6660-0xffffff80080f6803 inclusive
// range: 0xffffff80080f6808-0xffffff80080f681b inclusive
// range: 0xffffff80080f6820-0xffffff80080f68cb inclusive
// range: 0xffffff80080f68d0-0xffffff80080f691b inclusive
// range: 0xffffff80080f6920-0xffffff80080f693b inclusive
// range: 0xffffff80080f6940-0xffffff80080f6973 inclusive
// range: 0xffffff80080f6978-0xffffff80080f6987 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080f6660(undefined4 *param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  ulong *puVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong *puVar12;
  uint uVar13;
  ulong uVar14;
  
  uVar14 = *(ulong *)(param_3 + 0xe8);
  *param_1 = 9;
  sVar5 = *(short *)(param_3 + 0x140);
  *(undefined2 *)(param_1 + 1) = 0;
  *(short *)((long)param_1 + 6) = sVar5 + 8;
  uVar4 = FUN_ffffff8008014f18(param_4);
  *(ushort *)(param_1 + 1) = uVar4 | *(ushort *)(param_1 + 1);
  FUN_ffffff80080ecc30(param_1,param_2,param_3);
  uVar13 = (uint)uVar14;
  if ((uVar14 & 1) != 0) {
    uVar10 = FUN_ffffff8008014ec0(param_4);
    *(undefined8 *)(param_2 + 0x40) = uVar10;
  }
  if ((uVar13 >> 5 & 1) != 0) {
    puVar8 = (undefined8 *)FUN_ffffff80080fac40(param_3,param_4);
    *(undefined8 **)(param_2 + 0x70) = puVar8;
    if (puVar8 == (undefined8 *)0x0) {
      sVar5 = 8;
    }
    else {
      sVar5 = ((short)*puVar8 + 1) * 8;
    }
    *(short *)((long)param_1 + 6) = sVar5 + *(short *)((long)param_1 + 6);
  }
  if ((uVar13 >> 10 & 1) != 0) {
    puVar12 = *(ulong **)(param_2 + 8);
    if (puVar12 == (ulong *)0x0) {
      sVar5 = 8;
    }
    else {
      iVar1 = (int)puVar12[3];
      uVar11 = *puVar12;
      puVar7 = puVar12;
      while (7 < uVar11) {
        puVar7 = (ulong *)*puVar7;
        iVar1 = iVar1 + (int)puVar7[3];
        uVar11 = *puVar7;
      }
      uVar2 = iVar1 + 3U | 7;
      sVar5 = (short)uVar2 + 1;
      iVar3 = uVar2 - 3;
      *(int *)((long)puVar12 + 0x1c) = iVar3;
      *puVar7 = (ulong)(uint)(iVar3 - iVar1);
    }
    *(short *)((long)param_1 + 6) = sVar5 + *(short *)((long)param_1 + 6);
  }
  if ((uVar13 >> 0xb & 1) != 0) {
    if (*(undefined8 **)(param_2 + 0x10) == (undefined8 *)0x0) {
      sVar5 = 8;
    }
    else {
      sVar5 = (short)**(undefined8 **)(param_2 + 0x10) * 0x18 + 8;
    }
    *(short *)((long)param_1 + 6) = sVar5 + *(short *)((long)param_1 + 6);
  }
  if ((uVar14 & 0x3000) != 0) {
    lVar9 = sp_el0;
    if ((*(ulong *)(param_4 + 0x108) & 0xf) == 0) {
      uVar10 = FUN_ffffff8008014ab8();
      *(undefined8 *)(param_2 + 0x78) = uVar10;
      *(long *)(param_2 + 0x80) = param_4;
    }
    else if (*(long *)(lVar9 + 0x358) == 0) {
      *(undefined8 *)(param_2 + 0x78) = 0;
      *(undefined8 *)(param_2 + 0x80) = 0;
    }
    else {
      FUN_ffffff8008014af0(param_2 + 0x78,param_4,param_2 + 0x88);
    }
  }
  if ((uVar13 >> 0xc & 1) != 0) {
    if (*(long *)(param_2 + 0x80) == 0) {
      sVar5 = 8;
    }
    else {
      sVar5 = FUN_ffffff800828b4a8(*(undefined8 *)(param_3 + 0x120));
      sVar5 = sVar5 * 8 + 8;
    }
    *(short *)((long)param_1 + 6) = sVar5 + *(short *)((long)param_1 + 6);
  }
  if ((uVar13 >> 0xd & 1) == 0) goto LAB_ffffff80080f6790;
  lVar9 = *(long *)(param_2 + 0x80);
  if (lVar9 == 0) {
LAB_ffffff80080f6920:
    uVar14 = 0;
    sVar5 = 8;
  }
  else {
    if ((*(ulong *)(lVar9 + 0x108) & 0x1f) == 0x10) {
      uVar14 = *(ulong *)(lVar9 + 0x68);
    }
    else {
      uVar14 = *(ulong *)(lVar9 + 0xf8);
    }
    if (uVar14 == 0) goto LAB_ffffff80080f6920;
    puVar12 = (ulong *)sp_el0;
    uVar11 = 0x8000000000;
    if ((*puVar12 & 0x400000) != 0) {
      uVar11 = 0x100000000;
    }
    if (uVar11 <= uVar14) goto LAB_ffffff80080f6920;
    uVar4 = *(short *)((long)param_1 + 6) + 0x10;
    lVar9 = 0x8000000000;
    if ((*puVar12 & 0x400000) != 0) {
      lVar9 = 0x100000000;
    }
    uVar14 = lVar9 - uVar14;
    if (0xffff < uVar14) {
      uVar14 = 0xffff;
    }
    uVar6 = (ushort)uVar14;
    if (*(ushort *)(param_3 + 0x128) < (ushort)uVar14) {
      uVar6 = *(ushort *)(param_3 + 0x128);
    }
    if ((ushort)(uVar6 + uVar4) < uVar4) {
      uVar6 = (0xfff6 - uVar4 | 7) + 1;
    }
    if (uVar6 == 0) goto LAB_ffffff80080f6920;
    sVar5 = uVar6 + 0x10;
    uVar14 = (ulong)uVar6;
  }
  *(ulong *)(param_2 + 0x1c8) = uVar14;
  *(short *)((long)param_1 + 6) = sVar5 + *(short *)((long)param_1 + 6);
LAB_ffffff80080f6790:
  if ((uVar13 >> 0x12 & 1) == 0) {
    return;
  }
  *(long *)(param_2 + 0x1c0) = param_4;
  uVar10 = sp_el0;
  uVar10 = FUN_ffffff8008014ab8(uVar10);
  *(undefined8 *)(param_2 + 0x1b8) = uVar10;
  if (*(long *)(param_2 + 0x1c0) == 0) {
    sVar5 = 8;
  }
  else {
    sVar5 = FUN_ffffff800828b4a8(*(undefined8 *)(param_3 + 0x130));
    sVar5 = sVar5 * 8 + 8;
  }
  *(short *)((long)param_1 + 6) = sVar5 + *(short *)((long)param_1 + 6);
  return;
}

