// 功能：功能未能确认；可见将 0 写入 lVar14 偏移 0x1a 处的操作。
// rea decompile_all
// name: FUN_ffffff8008578910
// address: 0xffffff8008578910
// body: available
// range: 0xffffff8008578910-0xffffff800857899b inclusive
// range: 0xffffff80085789a0-0xffffff8008578a1b inclusive
// range: 0xffffff8008578a20-0xffffff8008578ba3 inclusive
// range: 0xffffff8008578ba8-0xffffff8008578c2b inclusive
// range: 0xffffff8008578c30-0xffffff8008578dab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008578910(undefined8 param_1,long param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  uint uVar18;
  uint *puVar19;
  long lVar20;
  uint *puVar21;
  uint *puVar22;
  
  FUN_ffffff8008014090();
  bVar5 = *param_3;
  bVar6 = param_3[1];
  uVar18 = (uint)bVar5;
  puVar19 = *(uint **)(param_2 + 0x28);
  uVar8 = (undefined1)(0x20 - uVar18);
  if (0x20 < bVar5) {
    return 0xffffffea;
  }
  uVar1 = *(uint *)(param_3 + 0xc);
  uVar9 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
  if ((bVar5 != 0x20) && (uVar9 << (ulong)(uVar18 & 0x1f) != 0)) {
    return 0xffffffea;
  }
  uVar12 = FUN_ffffff8008574a50(param_3);
  uVar15 = 0;
  puVar22 = puVar19;
  if (0xfffffffffffff000 < uVar12) {
    return uVar12 & 0xffffffff;
  }
  while( true ) {
    puVar21 = *(uint **)(puVar22 + uVar15 * 2 + 2);
    if (puVar21 == (uint *)0x0) break;
    uVar15 = (ulong)((uVar9 ^ *puVar21) >> (ulong)((byte)puVar21[1] & 0x1f));
    if ((ulong)(1L << ((ulong)*(byte *)((long)puVar21 + 5) & 0x3f)) <= uVar15) break;
    if (*(byte *)((long)puVar21 + 5) == 0) {
      iVar2 = *(int *)(param_2 + 0x10);
      iVar3 = *(int *)(uVar12 + 0x40);
      plVar13 = (long *)FUN_ffffff8008576330(puVar21 + 2,uVar8,bVar6,iVar3,iVar2);
      plVar16 = plVar13;
      if ((plVar13 == (long *)0x0) || (*(byte *)(plVar13 + 3) != bVar6)) {
        uVar10 = *(uint *)(param_3 + 0x44);
      }
      else {
        uVar10 = *(uint *)(param_3 + 0x44);
        if (iVar3 == *(int *)(plVar13[2] + 0x40)) {
          if ((uVar10 >> 9 & 1) == 0) goto LAB_ffffff8008578bc4;
          goto LAB_ffffff8008578c48;
        }
      }
      uVar18 = 0x200;
      goto joined_r0xffffff8008578a70;
    }
    puVar22 = puVar21;
  }
  uVar10 = *(uint *)(param_3 + 0x44);
  puVar21 = (uint *)0x0;
  uVar18 = 0x200;
  plVar16 = (long *)0x0;
joined_r0xffffff8008578a70:
  uVar11 = 0xfffffffe;
  if ((uVar10 >> 10 & 1) == 0) goto LAB_ffffff80085789ec;
  lVar14 = FUN_ffffff8008150870(DAT_ffffff80089c2e20,0x24000c0);
  if (lVar14 != 0) {
    bVar7 = param_3[4];
    *(undefined1 *)(lVar14 + 0x1b) = uVar8;
    *(byte *)(lVar14 + 0x19) = bVar7;
    *(undefined4 *)(lVar14 + 0x1c) = *(undefined4 *)(param_2 + 0x10);
    *(byte *)(lVar14 + 0x18) = bVar6;
    *(undefined1 *)(lVar14 + 0x1a) = 0;
    *(ulong *)(lVar14 + 0x10) = uVar12;
    *(undefined2 *)(lVar14 + 0x20) = 0xffff;
    uVar11 = FUN_ffffff8008577cf0(puVar19,puVar22,puVar21,lVar14,plVar16,uVar9);
    if (uVar11 == 0) {
      if (bVar5 == 0) {
        *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
      }
      FUN_ffffff800852b4d0(*(undefined8 *)(param_3 + 0x50));
      FUN_ffffff8008045050(&DAT_ffffff8008a720c0,0);
      FUN_ffffff80085758f0
                (0x18,uVar1,lVar14,bVar5,*(undefined4 *)(lVar14 + 0x1c),param_3 + 0x48,
                 uVar18 | 0x400);
      return 0;
    }
    FUN_ffffff80081518f0(DAT_ffffff80089c2e20,lVar14);
    goto LAB_ffffff80085789ec;
  }
  goto LAB_ffffff8008578c30;
LAB_ffffff8008578bc4:
  do {
    if (((((uint)*(byte *)((long)plVar16 + 0x1b) != (0x20 - uVar18 & 0xff)) ||
         (iVar2 != *(int *)((long)plVar16 + 0x1c))) || (*(byte *)(plVar16 + 3) != bVar6)) ||
       (iVar3 != *(int *)(plVar16[2] + 0x40))) break;
    if (*(byte *)((long)plVar16 + 0x19) == param_3[4] && uVar12 == plVar16[2]) {
      if ((uVar10 >> 8 & 1) == 0) {
LAB_ffffff8008578c48:
        uVar11 = 0xffffffef;
      }
      else {
        uVar11 = 0xffffffef;
        if (plVar16 == plVar13) {
          uVar11 = 0;
        }
      }
      goto LAB_ffffff80085789ec;
    }
    plVar16 = (long *)*plVar16;
  } while (plVar16 != (long *)0x0);
  if ((uVar10 >> 8 & 1) == 0) {
    uVar18 = uVar10 & 0x800;
    if (uVar18 == 0) {
      plVar16 = plVar13;
    }
    goto joined_r0xffffff8008578a70;
  }
  plVar16 = (long *)FUN_ffffff8008150870(DAT_ffffff80089c2e20,0x24000c0);
  if (plVar16 != (long *)0x0) {
    lVar20 = plVar13[2];
    *(char *)(plVar16 + 3) = (char)plVar13[3];
    bVar5 = param_3[4];
    plVar16[2] = uVar12;
    *(byte *)((long)plVar16 + 0x19) = bVar5;
    uVar4 = *(undefined4 *)(param_2 + 0x10);
    bVar5 = *(byte *)((long)plVar13 + 0x1a);
    *(byte *)((long)plVar16 + 0x1a) = bVar5 & 0xfe;
    uVar8 = *(undefined1 *)((long)plVar13 + 0x1b);
    *(undefined2 *)(plVar16 + 4) = 0xffff;
    *(undefined1 *)((long)plVar16 + 0x1b) = uVar8;
    *(undefined4 *)((long)plVar16 + 0x1c) = uVar4;
    lVar14 = *plVar13;
    *plVar16 = lVar14;
    plVar17 = (long *)plVar13[1];
    plVar16[1] = (long)plVar17;
    *plVar17 = (long)plVar16;
    if (lVar14 != 0) {
      *(long **)(*plVar16 + 8) = plVar16;
    }
    plVar13[1] = (long)&DAT_dead000000000200;
    FUN_ffffff800808c3d0(plVar13 + 5,FUN_ffffff80085767d0);
    FUN_ffffff8008574790(lVar20);
    if ((bVar5 & 1) != 0) {
      FUN_ffffff800852b4d0(*(undefined8 *)(param_3 + 0x50));
    }
    FUN_ffffff8008045050(&DAT_ffffff8008a720c0,0);
    FUN_ffffff80085758f0
              (0x18,uVar1,plVar16,uVar18,*(undefined4 *)(param_2 + 0x10),param_3 + 0x48,0x100);
    return 0;
  }
LAB_ffffff8008578c30:
  uVar11 = 0xffffff97;
LAB_ffffff80085789ec:
  FUN_ffffff8008574790(uVar12);
  return (ulong)uVar11;
}

