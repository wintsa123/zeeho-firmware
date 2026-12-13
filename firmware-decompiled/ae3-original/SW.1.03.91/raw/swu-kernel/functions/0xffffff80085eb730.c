// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085eb730
// address: 0xffffff80085eb730
// body: available
// range: 0xffffff80085eb730-0xffffff80085eb8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085eb730(long param_1,int param_2,ulong param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  short sVar3;
  uint uVar4;
  undefined2 uVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined2 *puVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  undefined1 *puVar17;
  short *psVar18;
  int iVar19;
  int local_8;
  
  FUN_ffffff8008014090();
  sVar3 = *(short *)(param_1 + 0xd2);
  if (sVar3 == 2) {
    lVar16 = 0x10;
    iVar14 = 0x40;
  }
  else {
    if (sVar3 != 10) {
      return -0x16;
    }
    lVar16 = 0x20;
    iVar14 = 0x60;
  }
  puVar17 = *(undefined1 **)(param_1 + 0x2c0);
  iVar9 = 0x60;
  if ((param_3 & 1) == 0) {
    iVar9 = 0x40;
  }
  iVar14 = iVar14 + iVar9 + ((uint)((param_3 & 0xffffffff) >> 1) & 1) * 0x20;
  if (puVar17 == (undefined1 *)0x0) {
    local_8 = 0;
  }
  else {
    uVar4 = *(ushort *)(puVar17 + 2) - 1 | 7;
    local_8 = uVar4 + 1;
    iVar14 = uVar4 + 9 + iVar14;
  }
  if (sVar3 == 10) {
    bVar7 = *(long *)(param_1 + 0xd4) == *(long *)(param_1 + 0x68) &&
            *(long *)(param_1 + 0x70) == *(long *)(param_1 + 0xdc);
  }
  else {
    bVar7 = *(int *)(param_1 + 0xd4) == *(int *)(param_1 + 0x68);
  }
  if (!bVar7) {
    iVar14 = (int)lVar16 + 8 + iVar14;
  }
  if (param_2 == 0) {
    iVar9 = 0;
    iVar19 = 0;
  }
  else {
    if (*(long *)(param_1 + 0x138) == 0) {
      iVar19 = 0;
    }
    else {
      iVar9 = *(int *)(*(long *)(param_1 + 0x138) + 0x40);
      iVar19 = 0;
      if (iVar9 != 0) {
        uVar4 = (iVar9 + 7U >> 3) - 1 | 7;
        iVar19 = uVar4 + 1;
        iVar14 = uVar4 + 9 + iVar14;
      }
    }
    if (*(long *)(param_1 + 0x140) == 0) {
      iVar9 = 0;
    }
    else {
      iVar15 = *(int *)(*(long *)(param_1 + 0x140) + 0x40);
      iVar9 = 0;
      if (iVar15 != 0) {
        uVar4 = (iVar15 + 7U >> 3) - 1 | 7;
        iVar9 = uVar4 + 1;
        iVar14 = uVar4 + 9 + iVar14;
      }
    }
  }
  psVar18 = *(short **)(param_1 + 0x160);
  iVar15 = iVar14;
  if ((psVar18 != (short *)0x0) && (iVar15 = iVar14 + 0x18, *psVar18 == 0)) {
    iVar15 = iVar14;
  }
  lVar10 = FUN_ffffff80084cc840(iVar15 + 0x10,0x2080020,0,0xffffffff);
  if (lVar10 == 0) {
    return -0x69;
  }
  lVar11 = FUN_ffffff80084cdec8(lVar10,0x10);
  FUN_ffffff8008270600(lVar11,0,(long)iVar15);
  *(short *)(lVar11 + 4) = (short)((ulong)(long)iVar15 >> 3);
  puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,0x10);
  *puVar12 = 2;
  puVar12[1] = 1;
  *(undefined4 *)(puVar12 + 2) = *(undefined4 *)(param_1 + 0x50);
  *(undefined1 *)(puVar12 + 4) = *(undefined1 *)(param_1 + 0xcd);
  if (*(char *)(param_1 + 0xb8) == '\x01') {
    *(undefined1 *)((long)puVar12 + 9) = 0;
  }
  else if (*(char *)(param_1 + 0xb8) == '\x02') {
    uVar2 = 2;
    if (*(char *)(param_1 + 0xb9) == '\0') {
      uVar2 = 1;
    }
    *(undefined1 *)((long)puVar12 + 9) = uVar2;
  }
  else {
    *(undefined1 *)((long)puVar12 + 9) = 3;
  }
  *(undefined1 *)(puVar12 + 5) = 0;
  if (*(long *)(param_1 + 0x138) != 0) {
    lVar11 = FUN_ffffff800859a038(*(long *)(param_1 + 0x138),0);
    if (lVar11 == 0) {
      bVar13 = 0;
    }
    else {
      bVar13 = *(byte *)(lVar11 + 0x10) & 2;
      if ((*(byte *)(lVar11 + 0x10) >> 1 & 1) != 0) {
        bVar13 = *(byte *)(lVar11 + 0x28);
      }
    }
    *(byte *)(puVar12 + 5) = bVar13;
  }
  *(undefined1 *)((long)puVar12 + 0xb) = 0;
  if (*(long *)(param_1 + 0x140) != 0) {
    if (*(long *)(param_1 + 0x148) != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ebf3c);
      (*pcVar6)();
    }
    lVar16 = FUN_ffffff800859a080(*(long *)(param_1 + 0x140),0);
    if (lVar16 == 0) {
      *(undefined1 *)((long)puVar12 + 0xb) = 0;
      lVar16 = FUN_ffffff80085eb8f8();
      return lVar16;
    }
    bVar13 = *(byte *)(lVar16 + 0x10) & 2;
    if ((*(byte *)(lVar16 + 0x10) >> 1 & 1) != 0) {
      bVar13 = *(byte *)(lVar16 + 0x28);
    }
    *(byte *)((long)puVar12 + 0xb) = bVar13;
    lVar16 = FUN_ffffff80085eb8f8();
    return lVar16;
  }
  if (*(long *)(param_1 + 0x148) != 0) {
    lVar11 = FUN_ffffff800859a0c8(*(long *)(param_1 + 0x148),0);
    if (lVar11 == 0) {
      bVar13 = 0;
    }
    else {
      bVar13 = *(byte *)(lVar11 + 0x10) & 2;
      if ((*(byte *)(lVar11 + 0x10) >> 1 & 1) != 0) {
        bVar13 = *(byte *)(lVar11 + 0x28);
      }
    }
    *(byte *)((long)puVar12 + 0xb) = bVar13;
  }
  *(undefined4 *)(puVar12 + 6) = 0;
  bVar13 = *(byte *)(param_1 + 0xd1);
  if ((bVar13 & 1) != 0) {
    *(undefined4 *)(puVar12 + 6) = 0x80000000;
    bVar13 = *(byte *)(param_1 + 0xd1);
  }
  if ((bVar13 >> 1 & 1) != 0) {
    *(uint *)(puVar12 + 6) = *(uint *)(puVar12 + 6) | 0x40000000;
    bVar13 = *(byte *)(param_1 + 0xd1);
  }
  if ((bVar13 >> 2 & 1) != 0) {
    *(uint *)(puVar12 + 6) = *(uint *)(puVar12 + 6) | 0x20000000;
  }
  if ((param_3 & 2) != 0) {
    puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,0x20);
    *puVar12 = 4;
    puVar12[1] = 3;
    lVar11 = *(long *)(param_1 + 0x110);
    if (lVar11 == -1) {
      lVar11 = 0;
    }
    *(int *)(puVar12 + 2) = (int)lVar11;
    lVar11 = *(long *)(param_1 + 0x100);
    if (lVar11 == -1) {
      lVar11 = 0;
    }
    *(long *)(puVar12 + 4) = lVar11;
    *(undefined8 *)(puVar12 + 8) = *(undefined8 *)(param_1 + 0x120);
    *(undefined8 *)(puVar12 + 0xc) = *(undefined8 *)(param_1 + 0x130);
  }
  if ((param_3 & 1) != 0) {
    puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,0x20);
    *puVar12 = 4;
    puVar12[1] = 4;
    lVar11 = *(long *)(param_1 + 0x108);
    if (lVar11 == -1) {
      lVar11 = 0;
    }
    *(int *)(puVar12 + 2) = (int)lVar11;
    lVar11 = *(long *)(param_1 + 0xf8);
    if (lVar11 == -1) {
      lVar11 = 0;
    }
    *(long *)(puVar12 + 4) = lVar11;
    *(undefined8 *)(puVar12 + 8) = *(undefined8 *)(param_1 + 0x118);
    *(undefined8 *)(puVar12 + 0xc) = *(undefined8 *)(param_1 + 0x128);
  }
  iVar14 = (int)lVar16 + 8;
  puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,0x20);
  *puVar12 = 4;
  puVar12[1] = 2;
  *(int *)(puVar12 + 2) = (int)*(undefined8 *)(param_1 + 0x208);
  *(undefined8 *)(puVar12 + 4) = *(undefined8 *)(param_1 + 0x200);
  *(undefined8 *)(puVar12 + 8) = *(undefined8 *)(param_1 + 0x210);
  *(undefined8 *)(puVar12 + 0xc) = *(undefined8 *)(param_1 + 0x218);
  puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,iVar14);
  *(undefined1 *)(puVar12 + 2) = 0;
  puVar12[3] = 0;
  uVar5 = (undefined2)(lVar16 + 8U >> 3);
  *puVar12 = uVar5;
  puVar12[1] = 5;
  cVar8 = FUN_ffffff80085eace0(param_1 + 0xd4,0,puVar12 + 4,*(undefined2 *)(param_1 + 0xd2));
  *(char *)((long)puVar12 + 5) = cVar8;
  if (cVar8 == '\0') {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ebf44);
    (*pcVar6)();
  }
  puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,iVar14);
  *puVar12 = uVar5;
  *(undefined1 *)(puVar12 + 2) = 0;
  puVar12[3] = 0;
  puVar12[1] = 6;
  cVar8 = FUN_ffffff80085eace0(param_1 + 0x40,0,puVar12 + 4,*(undefined2 *)(param_1 + 0xd2));
  *(char *)((long)puVar12 + 5) = cVar8;
  if (cVar8 == '\0') {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80085ebf40);
    (*pcVar6)();
  }
  if (*(short *)(param_1 + 0xd2) == 10) {
    if (!(*(long *)(param_1 + 0x68) == *(long *)(param_1 + 0xd4) &&
         *(long *)(param_1 + 0x70) == *(long *)(param_1 + 0xdc))) goto LAB_ffffff80085ebbac;
LAB_ffffff80085eba5c:
    if (!(param_2 != 0 && iVar19 != 0)) goto LAB_ffffff80085eba74;
LAB_ffffff80085ebc10:
    puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,iVar19 + 8);
    puVar12[1] = 8;
    *puVar12 = (short)((long)iVar19 + 8U >> 3);
    uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x138) + 0x40);
    puVar12[3] = 0;
    puVar12[2] = (short)uVar1;
    FUN_ffffff8008270300
              (puVar12 + 4,*(long *)(param_1 + 0x138) + 0x48,
               *(int *)(*(long *)(param_1 + 0x138) + 0x40) + 7U >> 3);
    if (param_2 == 0 || iVar9 == 0) goto LAB_ffffff80085eba84;
  }
  else {
    if (*(int *)(param_1 + 0x68) == *(int *)(param_1 + 0xd4)) goto LAB_ffffff80085eba5c;
LAB_ffffff80085ebbac:
    puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,iVar14);
    *puVar12 = uVar5;
    puVar12[1] = 7;
    cVar8 = *(char *)(param_1 + 0x84);
    if (cVar8 == '\0') {
      cVar8 = -1;
    }
    *(char *)(puVar12 + 2) = cVar8;
    uVar2 = *(undefined1 *)(param_1 + 0x83);
    puVar12[3] = 0;
    *(undefined1 *)((long)puVar12 + 5) = uVar2;
    FUN_ffffff80085eace0
              (param_1 + 0x68,*(undefined2 *)(param_1 + 0x7c),puVar12 + 4,
               *(undefined2 *)(param_1 + 0xd2));
    if (!(param_2 == 0 || iVar19 == 0)) goto LAB_ffffff80085ebc10;
LAB_ffffff80085eba74:
    if (param_2 == 0 || iVar9 == 0) goto LAB_ffffff80085eba84;
  }
  puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,iVar9 + 8);
  puVar12[1] = 9;
  *puVar12 = (short)((long)iVar9 + 8U >> 3);
  uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x140) + 0x40);
  puVar12[3] = 0;
  puVar12[2] = (short)uVar1;
  FUN_ffffff8008270300
            (puVar12 + 4,*(long *)(param_1 + 0x140) + 0x44,
             *(int *)(*(long *)(param_1 + 0x140) + 0x40) + 7U >> 3);
LAB_ffffff80085eba84:
  puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,0x10);
  puVar12[1] = 0x13;
  *puVar12 = 2;
  if ((4 < *(byte *)(param_1 + 0xcc)) ||
     (*(int *)(&DAT_ffffff800870c988 + (ulong)*(byte *)(param_1 + 0xcc) * 4) < 0)) {
    FUN_ffffff80084c9b70(lVar10);
    return -0x16;
  }
  *(char *)(puVar12 + 2) =
       (char)*(int *)(&DAT_ffffff800870c988 + (ulong)*(byte *)(param_1 + 0xcc) * 4);
  *(undefined1 *)((long)puVar12 + 5) = 0;
  puVar12[3] = 0;
  *(undefined4 *)(puVar12 + 4) = 0;
  *(undefined4 *)(puVar12 + 6) = *(undefined4 *)(param_1 + 200);
  if ((psVar18 != (short *)0x0) && (*psVar18 != 0)) {
    puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,8);
    *puVar12 = 1;
    puVar12[1] = 0x14;
    sVar3 = *psVar18;
    *(undefined1 *)((long)puVar12 + 5) = 0;
    *(char *)(puVar12 + 2) = (char)sVar3;
    *(undefined1 *)(puVar12 + 3) = 0;
    *(undefined1 *)((long)puVar12 + 7) = 0;
    puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,8);
    *puVar12 = 1;
    puVar12[1] = 0x15;
    sVar3 = psVar18[1];
    puVar12[3] = 0;
    puVar12[2] = sVar3;
    puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,8);
    *puVar12 = 1;
    puVar12[1] = 0x16;
    sVar3 = psVar18[2];
    puVar12[3] = 0;
    puVar12[2] = sVar3;
  }
  if (puVar17 == (undefined1 *)0x0) {
    return lVar10;
  }
  puVar12 = (undefined2 *)FUN_ffffff80084cdec8(lVar10,local_8 + 8);
  puVar12[1] = 0x18;
  *puVar12 = (short)((long)local_8 + 8U >> 3);
  *(undefined1 *)((long)puVar12 + 5) = *puVar17;
  *(undefined1 *)(puVar12 + 2) = puVar17[1];
  puVar12[3] = *(undefined2 *)(puVar17 + 2);
  FUN_ffffff8008270300(puVar12 + 4,puVar17 + 8,*(undefined2 *)(puVar17 + 2));
  return lVar10;
}

