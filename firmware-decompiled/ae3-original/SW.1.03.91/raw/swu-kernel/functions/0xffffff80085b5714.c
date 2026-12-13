// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270300、FUN_ffffff8008298418。
// rea decompile_all
// name: FUN_ffffff80085b5714
// address: 0xffffff80085b5714
// body: available
// range: 0xffffff80085b5714-0xffffff80085b5717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80085b5714(long param_1)

{
  ulong *******pppppppuVar1;
  ushort *puVar2;
  ulong ******ppppppuVar3;
  int iVar4;
  ulong *******pppppppuVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong ******ppppppuVar10;
  ushort *puVar11;
  ulong *******pppppppuVar12;
  int iVar13;
  ulong uVar14;
  ulong *******pppppppuVar15;
  byte bVar16;
  ulong *******pppppppuStack_c8;
  ulong *******pppppppuStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [16];
  int iStack_98;
  uint uStack_94;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [40];
  undefined8 uStack_10;
  undefined2 uStack_8;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0x80) == 0) {
    bVar16 = 0;
  }
  else {
    bVar16 = *(byte *)(*(long *)(param_1 + 0x80) + 7) & 1;
  }
  iVar13 = *(int *)(param_1 + 0x74);
  pppppppuStack_c8 = (ulong *******)&pppppppuStack_c8;
  pppppppuStack_c0 = (ulong *******)&pppppppuStack_c8;
  puVar11 = *(ushort **)(param_1 + 0x78);
  if (((iVar13 < 8) || (*puVar11 < 8)) || (iVar13 < (int)(uint)*puVar11)) {
    uVar8 = 1;
  }
  else {
    do {
      FUN_ffffff8008270300(auStack_a8,param_1,0xa8);
      if (*(int *)(puVar11 + 2) != 0) {
        iStack_98 = *(int *)(puVar11 + 2);
      }
      iVar4 = *puVar11 - 8;
      if (0 < iVar4) {
        puVar2 = puVar11 + 4;
        lVar7 = FUN_ffffff8008298418(puVar2,iVar4,5);
        if (lVar7 != 0) {
          FUN_ffffff8008298888(&uStack_b8,lVar7,0x10);
          uStack_94 = uStack_94 | 2;
          uStack_58 = uStack_b8;
          uStack_50 = uStack_b0;
        }
        uStack_10 = FUN_ffffff8008298418(puVar2,iVar4,0x16);
        lVar7 = FUN_ffffff8008298418(puVar2,iVar4,0x15);
        if (lVar7 != 0) {
          uStack_8 = *(undefined2 *)(lVar7 + 4);
        }
      }
      uVar8 = FUN_ffffff80085b4d30(auStack_a8);
      if (0xfffffffffffff000 < uVar8) {
        uVar14 = uVar8 & 0xffffffff;
        pppppppuVar15 = pppppppuStack_c8 + -0x18;
        goto LAB_ffffff80085b59fc;
      }
      pppppppuVar15 = pppppppuStack_c8 + -0x18;
      if (&pppppppuStack_c8 != (ulong ********)pppppppuStack_c8) {
        pppppppuVar12 = pppppppuVar15;
        do {
          ppppppuVar10 = *pppppppuVar12;
          if (((ppppppuVar10[3] == *(ulong ******)(uVar8 + 0x18)) &&
              (ppppppuVar10[0x2b] == *(ulong ******)(uVar8 + 0x158))) &&
             (ppppppuVar10[0x16] == *(ulong ******)(uVar8 + 0xb0) &&
              ppppppuVar10[0x17] == *(ulong ******)(uVar8 + 0xb8))) {
            if (0 < *(short *)(uVar8 + 0x66)) {
              pppppppuVar12 = (ulong *******)*pppppppuStack_c8;
              uVar14 = 0xffffffef;
              goto LAB_ffffff80085b5910;
            }
            uVar14 = 0xffffffef;
            goto LAB_ffffff80085b5ae4;
          }
          pppppppuVar1 = pppppppuVar12 + 0x18;
          pppppppuVar12 = (ulong *******)(*pppppppuVar1 + -0x18);
        } while (&pppppppuStack_c8 != (ulong ********)*pppppppuVar1);
      }
      puVar9 = (ulong *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xd0);
      if (puVar9 == (ulong *)0x0) {
        uVar14 = 0xfffffff4;
LAB_ffffff80085b5ad4:
        if (0 < *(short *)(uVar8 + 0x66)) goto LAB_ffffff80085b59f0;
LAB_ffffff80085b5ae4:
        if ((*(int *)(uVar8 + 0x80) == 0) && (uVar8 = FUN_ffffff80084ec8e8(uVar8), uVar8 == 0))
        goto LAB_ffffff80085b59f0;
        FUN_ffffff80084ec300(uVar8);
        pppppppuVar15 = pppppppuStack_c8 + -0x18;
        goto LAB_ffffff80085b59fc;
      }
      *puVar9 = uVar8;
      uVar6 = FUN_ffffff80085b5548(puVar9 + 0x16,auStack_40,auStack_38);
      uVar14 = (ulong)uVar6;
      if (uVar6 != 0) {
        FUN_ffffff8008151e68(puVar9);
        goto LAB_ffffff80085b5ad4;
      }
      FUN_ffffff8008270300(puVar9 + 1,auStack_a8,0xa8);
      pppppppuVar15 = pppppppuStack_c0;
      pppppppuStack_c0 = (ulong *******)(puVar9 + 0x18);
      puVar9[0x18] = (ulong)&pppppppuStack_c8;
      puVar9[0x19] = (ulong)pppppppuVar15;
      *pppppppuVar15 = (ulong ******)(puVar9 + 0x18);
      uVar6 = *puVar11 + 3 & 0xfffffffc;
      iVar13 = iVar13 - uVar6;
      puVar11 = (ushort *)((long)puVar11 + (long)(int)uVar6);
    } while (((7 < iVar13) && (7 < *puVar11)) && ((int)(uint)*puVar11 <= iVar13));
    uVar8 = 0;
  }
  if (&pppppppuStack_c8 == (ulong ********)pppppppuStack_c8) {
    return uVar8;
  }
  iVar13 = 0;
  pppppppuVar15 = pppppppuStack_c8;
  while( true ) {
    pppppppuVar12 = pppppppuVar15 + -0x18;
    uVar6 = FUN_ffffff80085b2768(*pppppppuVar12,param_1 + 0x80,pppppppuVar15 + -2);
    *pppppppuVar12 = (ulong ******)0x0;
    uVar14 = (ulong)uVar6;
    if (uVar6 != 0) break;
    iVar13 = iVar13 + 1;
    *(ushort *)(*(long *)(param_1 + 0x80) + 6) = *(ushort *)(*(long *)(param_1 + 0x80) + 6) & 0xfcff
    ;
    pppppppuVar15 = (ulong *******)*pppppppuVar15;
    if (&pppppppuStack_c8 == (ulong ********)pppppppuVar15) goto LAB_ffffff80085b59f0;
  }
  if ((iVar13 != 0 & bVar16) != 0) {
    pppppppuVar15 = pppppppuStack_c8;
    if (&pppppppuStack_c8 == (ulong ********)pppppppuStack_c8) {
      return uVar14;
    }
    do {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ead00,pppppppuVar15 + -0x13,pppppppuVar15 + -0xd,
                 *(undefined4 *)(pppppppuVar15 + -0x15));
      pppppppuVar15 = (ulong *******)*pppppppuVar15;
    } while (&pppppppuStack_c8 != (ulong ********)pppppppuVar15);
  }
  pppppppuVar15 = pppppppuStack_c8 + -0x18;
  if (&pppppppuStack_c8 != (ulong ********)pppppppuStack_c8 && pppppppuVar15 != pppppppuVar12) {
    do {
      FUN_ffffff80085b3460(pppppppuVar15 + 1);
      pppppppuVar1 = pppppppuVar15 + 0x18;
      pppppppuVar15 = (ulong *******)(*pppppppuVar1 + -0x18);
    } while (pppppppuVar15 != pppppppuVar12 && &pppppppuStack_c8 != (ulong ********)*pppppppuVar1);
LAB_ffffff80085b59f0:
    pppppppuVar15 = pppppppuStack_c8 + -0x18;
  }
LAB_ffffff80085b59fc:
  pppppppuVar5 = (ulong *******)pppppppuVar15[0x18];
  pppppppuVar1 = pppppppuStack_c8;
  while (pppppppuVar12 = pppppppuVar5, (ulong ********)pppppppuVar1 != &pppppppuStack_c8) {
LAB_ffffff80085b5910:
    ppppppuVar10 = *pppppppuVar15;
    if (((ppppppuVar10 != (ulong ******)0x0) && (*(short *)((long)ppppppuVar10 + 0x66) < 1)) &&
       ((*(int *)(ppppppuVar10 + 0x10) != 0 ||
        (ppppppuVar10 = (ulong ******)FUN_ffffff80084ec8e8(), ppppppuVar10 != (ulong ******)0x0))))
    {
      FUN_ffffff80084ec300(ppppppuVar10);
    }
    FUN_ffffff8008151e68(pppppppuVar15[0x16]);
    ppppppuVar10 = pppppppuVar15[0x18];
    ppppppuVar3 = pppppppuVar15[0x19];
    ppppppuVar10[1] = (ulong *****)ppppppuVar3;
    *ppppppuVar3 = (ulong *****)ppppppuVar10;
    pppppppuVar15[0x18] = (ulong ******)&DAT_dead000000000100;
    pppppppuVar15[0x19] = (ulong ******)&DAT_dead000000000200;
    FUN_ffffff8008151e68(pppppppuVar15);
    pppppppuVar5 = (ulong *******)*pppppppuVar12;
    pppppppuVar15 = pppppppuVar12 + -0x18;
    pppppppuVar1 = pppppppuVar12;
  }
  return uVar14;
}

