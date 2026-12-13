// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084fc3a8
// address: 0xffffff80084fc3a8
// body: available
// range: 0xffffff80084fc3a8-0xffffff80084fc593 inclusive
// range: 0xffffff80084fc598-0xffffff80084fc5fb inclusive
// range: 0xffffff80084fc600-0xffffff80084fc71b inclusive
// range: 0xffffff80084fc720-0xffffff80084fc78b inclusive
// range: 0xffffff80084fc790-0xffffff80084fc7bb inclusive
// range: 0xffffff80084fc7c0-0xffffff80084fc7c3 inclusive
// range: 0xffffff80084fc7c8-0xffffff80084fc7fb inclusive
// range: 0xffffff80084fc800-0xffffff80084fc807 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084fc3a8(long param_1,short param_2,long param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ushort uVar14;
  
  FUN_ffffff8008014090();
  if (param_3 != 0) {
    return -0x16;
  }
  if (*(short *)(param_1 + 0xb0) == 8 && param_2 == -0x227a) {
    uVar14 = *(ushort *)(param_1 + 0xb4);
    uVar13 = (ulong)((uint)uVar14 - (uint)*(ushort *)(param_1 + 0xb6));
    if ((*(byte *)(param_1 + 0x86) & 1) == 0) {
      uVar9 = (int)*(undefined8 *)(param_1 + 200) - (int)*(undefined8 *)(param_1 + 0xc0);
      if (uVar9 < 0x14) {
        bVar6 = false;
        goto LAB_ffffff80084fc734;
      }
    }
    else {
      iVar7 = 0;
      uVar9 = (int)*(undefined8 *)(param_1 + 200) - (int)*(long *)(param_1 + 0xc0);
      bVar6 = (*(uint *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) &
              0xffff) != 1;
      if (uVar9 < 0x14) {
LAB_ffffff80084fc734:
        iVar7 = 0x14 - uVar9;
      }
      if (bVar6 || iVar7 != 0) {
        iVar7 = FUN_ffffff80084ccbc8(param_1,iVar7 + 0x7fU & 0xffffff80,0,0x2080020);
        if (iVar7 < 0) goto LAB_ffffff80084fc5e8;
        uVar14 = *(ushort *)(param_1 + 0xb4);
      }
    }
    uVar3 = *(ushort *)(param_1 + 0xb2);
    FUN_ffffff80084d0e60(param_1,0x14);
    FUN_ffffff8008270480(*(long *)(param_1 + 200),*(long *)(param_1 + 200) + 0x14,uVar13);
    puVar1 = (undefined8 *)(*(long *)(param_1 + 200) + uVar13);
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 2) = 0;
    sVar4 = *(short *)(param_1 + 0xb4) + -0x14;
    *(short *)(param_1 + 0xb6) = *(short *)(param_1 + 0xb6) + -0x14;
    *(short *)(param_1 + 0xb4) = sVar4;
    if (uVar3 == uVar14) {
      *(short *)(param_1 + 0xb2) = sVar4;
    }
    lVar11 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
    sVar4 = *(short *)(lVar11 + 2);
    if (sVar4 != 0) {
      if ((*(ushort *)(lVar11 + 6) & 1) != 0) {
        *(ushort *)(lVar11 + 6) = *(ushort *)(lVar11 + 6) & 0xfffe;
        lVar11 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
        *(ushort *)(lVar11 + 6) = *(ushort *)(lVar11 + 6) | 0x20;
        lVar11 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
        sVar4 = *(short *)(lVar11 + 2);
      }
      *(short *)(lVar11 + 2) = sVar4 + -0x14;
      lVar11 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
      *(ushort *)(lVar11 + 6) = *(ushort *)(lVar11 + 6) | 4;
      *(undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 4) = 0;
    }
    *(undefined2 *)(param_1 + 0xb0) = 0xdd86;
    uVar13 = (ulong)(uint)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c));
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xe7;
    lVar10 = 0;
    lVar11 = *(long *)(param_1 + 200);
    *(undefined4 *)(param_1 + 0x98) = 0;
    goto LAB_ffffff80084fc544;
  }
  if (*(short *)(param_1 + 0xb0) != -0x227a || param_2 != 8) {
    lVar10 = -0x20c;
    lVar11 = *(long *)(param_1 + 200);
    uVar13 = (ulong)(uint)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c));
    goto LAB_ffffff80084fc544;
  }
  uVar14 = *(ushort *)(param_1 + 0xb4);
  uVar9 = (uint)uVar14 - (uint)*(ushort *)(param_1 + 0xb6);
  if (((*(byte *)(param_1 + 0x86) & 1) != 0) &&
     ((*(uint *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) & 0xffff) != 1
     )) {
    iVar7 = FUN_ffffff80084ccbc8(param_1,0,0,0x2080020);
    if (iVar7 < 0) {
LAB_ffffff80084fc5e8:
      lVar10 = (long)iVar7;
      lVar11 = *(long *)(param_1 + 200);
      uVar13 = (ulong)(uint)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c));
      goto LAB_ffffff80084fc544;
    }
    uVar14 = *(ushort *)(param_1 + 0xb4);
  }
  uVar12 = uVar9 + 0x14;
  uVar3 = *(ushort *)(param_1 + 0xb2);
  uVar8 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  if (uVar8 < uVar12) {
    if (uVar12 <= *(uint *)(param_1 + 0x78)) {
      lVar11 = FUN_ffffff80084cd3d0(param_1,uVar12 - uVar8);
      if (lVar11 != 0) goto LAB_ffffff80084fc460;
      uVar8 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
    }
    uVar13 = (ulong)uVar8;
    lVar10 = -0xc;
    lVar11 = *(long *)(param_1 + 200);
  }
  else {
LAB_ffffff80084fc460:
    lVar11 = *(long *)(param_1 + 200);
    bVar2 = *(byte *)(param_1 + 0x89) & 3;
    if (bVar2 == 2) {
      iVar7 = *(int *)(param_1 + 0x8c);
      uVar8 = FUN_ffffff8008298de8(lVar11 + (ulong)uVar9,0x14,0);
      uVar12 = iVar7 + ~uVar8;
      lVar11 = *(long *)(param_1 + 200);
      if (uVar12 < ~uVar8) {
        uVar12 = uVar12 + 1;
      }
      *(uint *)(param_1 + 0x8c) = uVar12;
    }
    else if ((bVar2 == 3) &&
            ((int)(((uint)*(ushort *)(param_1 + 0x8c) - (int)lVar11) +
                  (int)*(undefined8 *)(param_1 + 0xc0)) < 0)) {
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    }
    FUN_ffffff8008270480(lVar11 + 0x14,lVar11,(ulong)uVar9);
    uVar12 = *(uint *)(param_1 + 0x7c);
    uVar9 = *(int *)(param_1 + 0x78) - 0x14;
    *(uint *)(param_1 + 0x78) = uVar9;
    if (uVar9 < uVar12) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084fc7c4);
      (*pcVar5)();
    }
    sVar4 = *(short *)(param_1 + 0xb4) + 0x14;
    lVar11 = *(long *)(param_1 + 200) + 0x14;
    *(short *)(param_1 + 0xb6) = *(short *)(param_1 + 0xb6) + 0x14;
    *(short *)(param_1 + 0xb4) = sVar4;
    *(long *)(param_1 + 200) = lVar11;
    if (uVar3 == uVar14) {
      *(short *)(param_1 + 0xb2) = sVar4;
    }
    lVar10 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
    sVar4 = *(short *)(lVar10 + 2);
    if (sVar4 != 0) {
      if ((*(ushort *)(lVar10 + 6) >> 5 & 1) != 0) {
        *(ushort *)(lVar10 + 6) = *(ushort *)(lVar10 + 6) & 0xffdf;
        lVar11 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
        *(ushort *)(lVar11 + 6) = *(ushort *)(lVar11 + 6) | 1;
        lVar10 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
        sVar4 = *(short *)(lVar10 + 2);
      }
      *(short *)(lVar10 + 2) = sVar4 + 0x14;
      lVar11 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
      *(ushort *)(lVar11 + 6) = *(ushort *)(lVar11 + 6) | 4;
      *(undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 4) = 0;
      uVar9 = *(uint *)(param_1 + 0x78);
      uVar12 = *(uint *)(param_1 + 0x7c);
      lVar11 = *(long *)(param_1 + 200);
    }
    uVar13 = (ulong)(uVar9 - uVar12);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined2 *)(param_1 + 0xb0) = 8;
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xe7;
    lVar10 = 0;
  }
LAB_ffffff80084fc544:
  *(ulong *)(param_1 + 0x48) = lVar11 + uVar13;
  return lVar10;
}

