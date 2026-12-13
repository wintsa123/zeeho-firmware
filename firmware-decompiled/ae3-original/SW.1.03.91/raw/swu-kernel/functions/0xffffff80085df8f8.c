// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085df8f8
// address: 0xffffff80085df8f8
// body: available
// range: 0xffffff80085df8f8-0xffffff80085dfb53 inclusive
// range: 0xffffff80085dfb58-0xffffff80085dfbf3 inclusive
// range: 0xffffff80085dfbf8-0xffffff80085dfc0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff80085df8f8(long param_1,ulong param_2)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  code *pcVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  bool bVar17;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  uVar2 = *(ushort *)(param_1 + 0xb6);
  lVar9 = *(long *)(param_1 + 0xc0);
  uVar11 = *(uint *)(param_1 + 0x78);
  uVar12 = *(uint *)(param_1 + 0x7c);
  lVar16 = *(long *)(param_1 + 200) - lVar9;
  uVar5 = (ushort)lVar16;
  *(ushort *)(param_1 + 0xb4) = uVar5;
  if (uVar11 - uVar12 < 0x28) {
    if ((uVar11 < 0x28) ||
       (lVar9 = FUN_ffffff80084cd3d0(param_1,0x28 - (uVar11 - uVar12)), lVar9 == 0)) {
      return (ulong *)0xffffffffffffffea;
    }
    uVar5 = *(ushort *)(param_1 + 0xb4);
    uVar11 = *(uint *)(param_1 + 0x78);
    uVar12 = *(uint *)(param_1 + 0x7c);
    lVar9 = *(long *)(param_1 + 0xc0);
  }
  iVar1 = *(int *)(param_1 + 0x4c);
  if (0 < iVar1) {
    param_2 = param_2 & *(ulong *)(*(long *)(param_1 + 0x20) + 0x110);
  }
  *(int *)(param_1 + 0x4c) = iVar1 + 0x28;
  *(uint *)(param_1 + 0x78) = uVar11 - 0x28;
  if (uVar11 - 0x28 < uVar12) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80085dfbfc);
    (*pcVar4)();
  }
  *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + 0x28;
  iVar6 = FUN_ffffff80085df440(param_1,*(undefined1 *)(lVar9 + (ulong)uVar5 + 6));
  if (((*(byte *)(param_1 + 0x8a) & 1) == 0) ||
     ((*(ushort *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 6) & 0x600) == 0))
  {
    bVar17 = (bool)(iVar6 == 0x11 & (*(byte *)(param_1 + 0x8a) & 1 ^ 1));
  }
  else {
    bVar17 = 0 < iVar1 && iVar6 == 0x11;
  }
  plVar13 = *(long **)(&DAT_ffffff80089c42b8 + (long)iVar6 * 8);
  if ((plVar13 == (long *)0x0) || (*plVar13 == 0)) {
    puVar8 = (ulong *)0xffffffffffffffa3;
  }
  else {
    *(short *)(param_1 + 0xb2) =
         (short)*(undefined8 *)(param_1 + 200) - (short)*(undefined8 *)(param_1 + 0xc0);
    puVar8 = (ulong *)(*(code *)*plVar13)(param_1,param_2);
    if ((puVar8 != (ulong *)0x0) && (puVar8 < 0xfffffffffffff001)) {
      uVar10 = puVar8[0x18];
      iVar6 = ((uint)lVar16 & 0xffff) - (uint)uVar2;
      uVar11 = 0;
      uVar2 = *(ushort *)(uVar10 + *(uint *)((long)puVar8 + 0xbc) + 6);
      lVar9 = uVar10 + (ulong)*(ushort *)((long)puVar8 + 0xb6) + (long)iVar6;
      puVar14 = puVar8;
      if ((uVar2 & 0x2000) == 0) goto LAB_ffffff80085dfad0;
      do {
        uVar12 = (uint)*(ushort *)(uVar10 + *(uint *)((long)puVar14 + 0xbc) + 2);
        if (uVar12 == 0) goto LAB_ffffff80085dfad0;
        uVar12 = uVar12 + (int)puVar14[9] + -0x28 + ((int)uVar10 - (int)lVar9);
        puVar15 = puVar14;
        while( true ) {
          *(ushort *)(lVar9 + 4) = (ushort)((uVar12 & 0xffff) << 8) | (ushort)(uVar12 >> 8) & 0xff;
          sVar3 = (short)lVar9 - (short)puVar15[0x18];
          *(short *)((long)puVar15 + 0xb4) = sVar3;
          *(short *)(puVar15 + 0x10) = sVar3 - *(short *)((long)puVar15 + 0xb6);
          if (bVar17 == false) {
            puVar14 = (ulong *)*puVar15;
          }
          else {
            iVar7 = FUN_ffffff80085dea10(puVar15,auStack_8);
            if (iVar7 < 0) {
              FUN_ffffff80084c9c88(puVar8);
              return (ulong *)(long)iVar7;
            }
            uVar5 = (ushort)(uVar11 >> 8) & 0xff | (ushort)((uVar11 & 0xff00ff) << 8);
            *(ushort *)(lVar9 + iVar7 + 2) = uVar5;
            if (*puVar15 == 0) {
              uVar5 = *(ushort *)(lVar9 + 4);
              puVar14 = (ulong *)0x0;
            }
            else {
              *(ushort *)(lVar9 + iVar7 + 2) = uVar5 | 0x100;
              uVar5 = *(ushort *)(lVar9 + 4);
              puVar14 = (ulong *)*puVar15;
            }
            uVar11 = (uVar11 - 8) + ((uint)(byte)(uVar5 >> 8) | (uVar5 & 0xff) << 8);
          }
          if (0 < iVar1) {
            *(undefined2 *)((long)puVar15 + 0xae) = *(undefined2 *)((long)puVar15 + 0xb6);
            *(undefined2 *)((long)puVar15 + 0xac) = *(undefined2 *)((long)puVar15 + 0xb4);
            *(undefined2 *)((long)puVar15 + 0xaa) = *(undefined2 *)((long)puVar15 + 0xb2);
          }
          if (puVar14 == (ulong *)0x0) {
            return puVar8;
          }
          uVar10 = puVar14[0x18];
          lVar9 = uVar10 + (ulong)*(ushort *)((long)puVar14 + 0xb6) + (long)iVar6;
          if ((uVar2 & 0x2000) != 0) break;
LAB_ffffff80085dfad0:
          uVar12 = ((int)puVar14[0xf] + -0x28) - iVar6;
          puVar15 = puVar14;
        }
      } while( true );
    }
  }
  return puVar8;
}

