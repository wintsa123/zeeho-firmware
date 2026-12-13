// 功能：功能未能确认；可见触发软件断点、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff8008152d14
// address: 0xffffff8008152d14
// body: available
// range: 0xffffff8008152d14-0xffffff8008152d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff8008152d14(long param_1)

{
  int iVar1;
  ulong ******ppppppuVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  ulong ******ppppppuVar12;
  ulong *******pppppppuVar13;
  long lVar14;
  ulong *******pppppppuVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *******pppppppuVar18;
  ulong *******pppppppuVar19;
  ulong *******pppppppuStack_10;
  ulong *******pppppppuStack_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080a9e48(FUN_ffffff800814bf60,FUN_ffffff80081500e8,param_1,1,0x2080020);
  lVar14 = *(long *)(param_1 + 0xc0);
  if (lVar14 != 0) {
    uVar5 = daif;
    pppppppuStack_10 = (ulong *******)&pppppppuStack_10;
    pppppppuStack_8 = (ulong *******)&pppppppuStack_10;
    if (((uint)uVar5 >> 7 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008153020);
      (*pcVar6)();
    }
    FUN_ffffff8008683ba8(lVar14);
    pppppppuVar15 = (ulong *******)(lVar14 + 0x10);
    pppppppuVar18 = (ulong *******)*pppppppuVar15;
    ppppppuVar12 = *pppppppuVar18;
    pppppppuVar19 = pppppppuVar18 + -4;
    while (pppppppuVar15 != pppppppuVar18) {
      while (pppppppuVar13 = (ulong *******)(ppppppuVar12 + -4), *(short *)(pppppppuVar19 + 3) != 0)
      {
        uVar16 = ((ulong)pppppppuVar19 & 0xffffffff) << 6 | 0xffffffc000000000;
        lVar9 = FUN_ffffff8008150d68
                          ((((ulong)*(ushort *)((long)pppppppuVar19 + 0x1a) & 0x7fff) + 0x3f >> 6)
                           << 3,0x2088020);
        if (lVar9 == 0) goto LAB_ffffff8008152df4;
        FUN_ffffff800814c520
                  (param_1,pppppppuVar19,s_Objects_remaining_in__s_on___kme_ffffff8008797380,
                   *(undefined8 *)(param_1 + 0x60));
        puVar4 = (undefined8 *)sp_el0;
        *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
        while (iVar7 = FUN_ffffff800826f530(0,pppppppuVar19), iVar7 != 0) {
          iVar7 = *(int *)(puVar4 + 2);
          *(int *)(puVar4 + 2) = iVar7 + -1;
          if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          do {
            Yield();
          } while (((ulong)*pppppppuVar19 & 1) != 0);
          *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
        }
        FUN_ffffff800814e138(param_1 + 0x18,param_1 + 0x20,pppppppuVar19,lVar9);
        uVar17 = uVar16;
        if (((*(ulong *)(param_1 + 8) & 0x210d00) != 0) &&
           (((uint)*(ulong *)(param_1 + 8) >> 10 & 1) != 0)) {
          uVar17 = uVar16 + (long)*(int *)(param_1 + 0x78);
        }
        uVar11 = (uint)*(ushort *)((long)pppppppuVar19 + 0x1a);
        iVar7 = *(int *)(param_1 + 0x18);
        lVar10 = (long)iVar7;
        if (uVar17 < uVar16 + (long)(int)((*(ushort *)((long)pppppppuVar19 + 0x1a) & 0x7fff) * iVar7
                                         )) {
          do {
            uVar3 = 0;
            if (lVar10 != 0) {
              uVar3 = (long)(uVar17 - uVar16) / lVar10;
            }
            iVar8 = (int)uVar3;
            iVar1 = iVar8 + 0x3f;
            if (-1 < iVar8) {
              iVar1 = iVar8;
            }
            if ((*(ulong *)(lVar9 + (long)(iVar1 >> 6) * 8) >> (uVar3 & 0x3f) & 1) == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087973b8,uVar17);
              if (((uint)*(undefined8 *)(param_1 + 8) >> 0x10 & 1) != 0) {
                FUN_ffffff800814d790(param_1,uVar17);
              }
              uVar11 = (uint)*(ushort *)((long)pppppppuVar19 + 0x1a);
              iVar7 = *(int *)(param_1 + 0x18);
            }
            lVar10 = (long)iVar7;
            uVar17 = uVar17 + lVar10;
          } while (uVar17 < uVar16 + (long)(int)((uVar11 & 0x7fff) * iVar7));
        }
        DataMemoryBarrier(2,3);
        FUN_ffffff800826f450(0,pppppppuVar19);
        puVar4 = (undefined8 *)sp_el0;
        iVar7 = *(int *)(puVar4 + 2);
        *(int *)(puVar4 + 2) = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        FUN_ffffff8008151e68(lVar9);
        pppppppuVar18 = pppppppuVar13 + 4;
        ppppppuVar12 = *pppppppuVar18;
        pppppppuVar19 = pppppppuVar13;
        if (pppppppuVar15 == pppppppuVar18) goto LAB_ffffff8008152f60;
      }
      ppppppuVar12 = pppppppuVar19[4];
      ppppppuVar2 = pppppppuVar19[5];
      ppppppuVar12[1] = (ulong *****)ppppppuVar2;
      *ppppppuVar2 = (ulong *****)ppppppuVar12;
      pppppppuVar19[4] = (ulong ******)&DAT_dead000000000100;
      pppppppuVar19[5] = (ulong ******)&DAT_dead000000000200;
      *(long *)(lVar14 + 8) = *(long *)(lVar14 + 8) + -1;
      pppppppuStack_10[1] = (ulong ******)pppppppuVar18;
      pppppppuVar19[4] = (ulong ******)pppppppuStack_10;
      pppppppuVar19[5] = (ulong ******)&pppppppuStack_10;
      pppppppuStack_10 = pppppppuVar18;
LAB_ffffff8008152df4:
      pppppppuVar18 = pppppppuVar13 + 4;
      ppppppuVar12 = *pppppppuVar18;
      pppppppuVar19 = pppppppuVar13;
    }
LAB_ffffff8008152f60:
    FUN_ffffff8008684060(lVar14);
    pppppppuVar19 = (ulong *******)*pppppppuStack_10;
    pppppppuVar18 = pppppppuStack_10;
    while (pppppppuVar15 = pppppppuVar19, &pppppppuStack_10 != (ulong ********)pppppppuVar18) {
      FUN_ffffff800814f2b0(param_1,pppppppuVar18 + -4);
      pppppppuVar19 = (ulong *******)*pppppppuVar15;
      pppppppuVar18 = pppppppuVar15;
    }
    if ((*(long *)(lVar14 + 8) != 0) || (*(long *)(*(long *)(param_1 + 0xc0) + 0x20) != 0)) {
      return 1;
    }
  }
  return 0;
}

