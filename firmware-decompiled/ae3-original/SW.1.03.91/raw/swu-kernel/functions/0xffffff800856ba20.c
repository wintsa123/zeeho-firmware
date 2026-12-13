// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800856ba20
// address: 0xffffff800856ba20
// body: available
// range: 0xffffff800856ba20-0xffffff800856bae3 inclusive
// range: 0xffffff800856bae8-0xffffff800856baf3 inclusive
// range: 0xffffff800856baf8-0xffffff800856bb63 inclusive
// range: 0xffffff800856bb68-0xffffff800856bd0f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800856ba20(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  long *plVar10;
  int iVar11;
  code *pcVar12;
  long lVar13;
  ushort uVar14;
  ulong *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_2 + 0x34);
  uVar9 = uVar3 + 0x14;
  uVar17 = (ulong)uVar3;
  if (*(uint *)(param_2 + 0x30) < uVar9) {
    uVar7 = *(uint *)(param_2 + 0x78) - *(int *)(param_2 + 0x7c);
    if ((uVar9 <= uVar7) ||
       ((uVar9 <= *(uint *)(param_2 + 0x78) &&
        (lVar13 = FUN_ffffff80084cd3d0(param_2,uVar9 - uVar7), lVar13 != 0)))) {
      *(undefined8 *)(param_2 + 0x28) = 0;
      *(undefined4 *)(param_2 + 0x30) = 0;
      puVar15 = (ulong *)(*(long *)(param_2 + 200) + uVar17);
      if (puVar15 != (ulong *)0x0) goto LAB_ffffff800856ba84;
    }
    uVar14 = 1;
    uVar16 = 0;
    goto LAB_ffffff800856babc;
  }
  puVar15 = (ulong *)(*(long *)(param_2 + 0x28) + uVar17);
LAB_ffffff800856ba84:
  bVar4 = *(byte *)((long)puVar15 + 9);
  FUN_ffffff8008086b80();
  lVar13 = *(long *)(&DAT_ffffff80089c1b98 + (ulong)bVar4 * 8);
  if (((lVar13 == 0) || (*(long *)(lVar13 + 8) == 0)) || ((char)*puVar15 != 'E')) {
LAB_ffffff800856bab0:
    uVar14 = 1;
    uVar16 = 0;
  }
  else {
    uVar1 = (ulong)(uint)puVar15[2] + *puVar15 + puVar15[1] + (ulong)CARRY8(*puVar15,puVar15[1]);
    uVar9 = (uint)(uVar1 + (uVar1 >> 0x20 | uVar1 << 0x20) >> 0x20);
    if ((uVar9 >> 0x10 | uVar9 << 0x10) + uVar9 >> 0x10 != 0xffff) goto LAB_ffffff800856bab0;
    iVar11 = *(int *)(param_2 + 0x34);
    uVar9 = (*(uint *)((long)puVar15 + 4) & 0xff00ff00) >> 8 |
            (*(uint *)((long)puVar15 + 4) & 0xff00ff) << 8;
    plVar10 = (long *)*param_1;
    uVar14 = (short)*(undefined4 *)(param_2 + 0x78) - (short)iVar11 ^
             ((ushort)(byte)(*puVar15 >> 0x18) | (ushort)(*puVar15 >> 8) & 0xff00) |
             (ushort)(uVar9 >> 0x10) & 0xbfff;
    if (plVar10 != (long *)0x0) {
      do {
        while ((*(byte *)((long)plVar10 + 0x4a) & 1) == 0) {
LAB_ffffff800856bb6c:
          plVar10 = (long *)*plVar10;
          if (plVar10 == (long *)0x0) goto LAB_ffffff800856bc50;
        }
        lVar2 = plVar10[0x19] + uVar17;
        if ((*(int *)((long)puVar15 + 0xc) != *(int *)(lVar2 + 0xc) ||
            (int)puVar15[2] != *(int *)(lVar2 + 0x10)) ||
            *(char *)((long)puVar15 + 9) != *(char *)(lVar2 + 9)) {
          *(byte *)((long)plVar10 + 0x4a) = *(byte *)((long)plVar10 + 0x4a) & 0xfe;
          goto LAB_ffffff800856bb6c;
        }
        *(ushort *)(plVar10 + 7) =
             (*(ushort *)((long)puVar15 + 6) ^ *(ushort *)(lVar2 + 6)) & 0x40 |
             (ushort)(byte)((byte)puVar15[1] ^ *(byte *)(lVar2 + 8) |
                           *(byte *)((long)puVar15 + 1) ^ *(byte *)(lVar2 + 1)) |
             uVar14 | *(ushort *)(plVar10 + 7);
        uVar7 = (uVar9 & 0xffff) -
                (uint)CONCAT21(*(undefined2 *)(lVar2 + 4),
                               (char)((ushort)*(undefined2 *)(lVar2 + 4) >> 8));
        uVar6 = (ushort)uVar7;
        if (((*(byte *)((long)plVar10 + 0x4b) >> 2 & 1) == 0) ||
           ((*(ushort *)((long)puVar15 + 6) >> 6 & 1) == 0)) {
          uVar6 = -(ushort)((uint)*(ushort *)((long)plVar10 + 0x3c) != (uVar7 & 0xffff));
        }
        if ((*(byte *)(param_2 + 0x4b) >> 2 & 1) == 0) {
          uVar6 = uVar6 | *(ushort *)((long)plVar10 + 0x3a);
        }
        *(ushort *)((long)plVar10 + 0x3a) = uVar6;
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
LAB_ffffff800856bc50:
      iVar11 = *(int *)(param_2 + 0x34);
    }
    uVar6 = *(ushort *)(param_2 + 0x38);
    *(byte *)(param_2 + 0x4b) =
         *(byte *)(param_2 + 0x4b) & 0xf8 |
         *(byte *)(param_2 + 0x4b) & 3 | (byte)((*(ushort *)((long)puVar15 + 6) >> 6 & 1) << 2);
    *(ushort *)(param_2 + 0x38) = uVar14 | uVar6;
    sVar8 = (short)*(undefined8 *)(param_2 + 200) - (short)*(undefined8 *)(param_2 + 0xc0);
    *(short *)(param_2 + 0xb4) = sVar8 + (short)uVar3;
    *(int *)(param_2 + 0x34) = iVar11 + 0x14;
    *(short *)(param_2 + 0xb2) = sVar8 + (short)(iVar11 + 0x14);
    bVar5 = *(byte *)(param_2 + 0x4b);
    pcVar12 = *(code **)(lVar13 + 8);
    bVar4 = (bVar5 >> 3 & 0xf) + 1 & 0xf;
    *(byte *)(param_2 + 0x4b) = bVar5 & 0x80 | bVar5 & 7 | bVar4 << 3;
    if (bVar4 == 0xf) {
      *(ushort *)(param_2 + 0x38) = uVar14 | uVar6 | 1;
      uVar16 = 0;
    }
    else {
      uVar16 = (*pcVar12)(param_1,param_2);
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff800856babc:
  *(ushort *)(param_2 + 0x38) = uVar14 | *(ushort *)(param_2 + 0x38);
  return uVar16;
}

