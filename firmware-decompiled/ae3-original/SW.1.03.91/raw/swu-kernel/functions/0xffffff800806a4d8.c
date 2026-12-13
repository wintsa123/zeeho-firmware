// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800806a4d8
// address: 0xffffff800806a4d8
// body: available
// range: 0xffffff800806a4d8-0xffffff800806a61b inclusive
// range: 0xffffff800806a620-0xffffff800806a6ab inclusive
// range: 0xffffff800806a6b0-0xffffff800806a723 inclusive
// range: 0xffffff800806a728-0xffffff800806a733 inclusive
// range: 0xffffff800806a738-0xffffff800806a81f inclusive
// range: 0xffffff800806a824-0xffffff800806a827 inclusive
// range: 0xffffff800806a82c-0xffffff800806a83b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800806a4d8(undefined *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  undefined8 uVar8;
  code *pcVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  undefined *puVar13;
  undefined *puVar14;
  
  FUN_ffffff8008014090();
  if (*(int *)(*(long *)(param_1 + 0x8b0) + 4) == 0) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x918);
  DataMemoryBarrier(2,1);
  if (*(int *)(*(long *)(param_1 + 0x8b0) + 4) == 1) {
    uVar10 = *(uint *)(param_1 + 0x918);
    lVar12 = *(long *)(param_1 + 0x8b0);
    uVar4 = uVar10 + 0x3f;
    if (-1 < (int)uVar10) {
      uVar4 = uVar10;
    }
    if ((*(ulong *)(lVar12 + 0xa0 + (long)((int)uVar4 >> 6) * 8) >> ((ulong)uVar10 & 0x3f) & 1) != 0
       ) {
      return;
    }
  }
  else {
    lVar12 = *(long *)(param_1 + 0x8b0);
  }
  if ((DAT_ffffff800869935c >> 0xc & 1) == 0) {
    uVar4 = uVar5 + 0x3f;
    if (-1 < (int)uVar5) {
      uVar4 = uVar5;
    }
    uVar10 = 0xffffffff;
    bVar7 = false;
    do {
      while( true ) {
        uVar10 = FUN_ffffff80082858d0(lVar12 + 0xa0,4,(long)(int)(uVar10 + 1));
        if (DAT_ffffff80089bda00 <= (int)uVar10) {
          if (bVar7) {
            FUN_ffffff800804da30(param_1);
          }
          return;
        }
        if (uVar5 != uVar10) break;
LAB_ffffff800806a690:
        lVar12 = *(long *)(param_1 + 0x8b0);
      }
      lVar12 = (&DAT_ffffff80089be8c8)[(int)uVar10];
      puVar3 = &DAT_ffffff8008983700 + lVar12;
      if (*(int *)(param_1 + 0x7b0) <= *(int *)(&DAT_ffffff8008983eb4 + lVar12))
      goto LAB_ffffff800806a690;
      uVar8 = daif;
      if (((uint)uVar8 >> 7 & 1) == 0) {
        FUN_ffffff8008683fb8(param_1);
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800806a734);
        (*pcVar9)();
      }
      FUN_ffffff8008683fb8(param_1);
      uVar8 = daif;
      if (((uint)uVar8 >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800806a73c);
        (*pcVar9)();
      }
      if (param_1 != puVar3) {
        if (param_1 < puVar3) {
          FUN_ffffff8008683b40(param_1);
          FUN_ffffff8008683b40(puVar3);
        }
        else {
          FUN_ffffff8008683b40(puVar3);
          FUN_ffffff8008683b40(param_1);
        }
        puVar13 = &DAT_ffffff8008983ed0 + lVar12;
        if ((puVar13 != *(undefined **)(&DAT_ffffff8008983ed0 + lVar12)) &&
           (puVar14 = *(undefined **)(&DAT_ffffff8008983ed0 + lVar12) + -0x330,
           puVar13 != *(undefined **)(&DAT_ffffff8008983ed0 + lVar12))) {
LAB_ffffff800806a630:
          do {
            if ((*(int *)(puVar14 + 0x40) == 0) &&
               ((1L << ((ulong)uVar5 & 0x3f) &
                *(ulong *)(puVar14 +
                          (-(ulong)((uint)((int)uVar4 >> 6) >> 0x1f) & 0xfffffff800000000 |
                          (ulong)(uint)((int)uVar4 >> 6) << 3) + 0x2e0)) != 0)) {
              if ((puVar14 != (undefined *)0x0) &&
                 (*(int *)(puVar14 + 0x68) < *(int *)(param_1 + 0x7b0))) {
                if (*(undefined **)(&DAT_ffffff8008983f68 + lVar12) == puVar14) {
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800806a828);
                  (*pcVar9)();
                }
                if (*(int *)(puVar14 + 100) != 1) {
                    /* WARNING: Does not return */
                  pcVar9 = (code *)SoftwareBreakpoint(0x800,0xffffff800806a820);
                  (*pcVar9)();
                }
                if (*(int *)(*(undefined **)(&DAT_ffffff8008983f68 + lVar12) + 0x68) <=
                    *(int *)(puVar14 + 0x68)) {
                  FUN_ffffff800804e188(puVar3,puVar14,0);
                  *(undefined4 *)(puVar14 + 100) = 2;
                  FUN_ffffff800804f6d0(puVar14,uVar5);
                  *(undefined4 *)(puVar14 + 100) = 1;
                  bVar7 = true;
                  FUN_ffffff800804e100(param_1,puVar14,0);
                }
              }
              break;
            }
            puVar1 = (undefined8 *)(puVar14 + 0x330);
            puVar14 = (undefined *)*puVar1 + -0x330;
          } while (puVar13 != (undefined *)*puVar1);
          if (param_1 == puVar3) goto LAB_ffffff800806a690;
        }
        FUN_ffffff8008683fb8(puVar3);
        goto LAB_ffffff800806a690;
      }
      FUN_ffffff8008683b40(param_1);
      puVar13 = param_1 + 2000;
      if (puVar13 == *(undefined **)(param_1 + 2000)) goto LAB_ffffff800806a690;
      puVar14 = *(undefined **)(param_1 + 2000) + -0x330;
      if (puVar13 != *(undefined **)(param_1 + 2000)) goto LAB_ffffff800806a630;
      lVar12 = *(long *)(param_1 + 0x8b0);
    } while( true );
  }
  piVar2 = (int *)(lVar12 + 0x94);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar7) {
      *piVar2 = *piVar2 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  piVar2 = (int *)(*(long *)(param_1 + 0x8b0) + 0x98);
  Hint_Prefetch(piVar2,2,0,1);
  do {
    iVar11 = *piVar2;
    if (iVar11 != 0) goto LAB_ffffff800806a794;
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar7) {
      *piVar2 = 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  iVar11 = 0;
LAB_ffffff800806a794:
  if (iVar11 != 0) {
    return;
  }
  iVar11 = -1;
  FUN_ffffff8008683b40(*(long *)(param_1 + 0x8b0) + 0x88);
  lVar12 = *(long *)(param_1 + 0x8b0);
  if (*(int *)(lVar12 + 0x90) < 0) {
    iVar11 = FUN_ffffff8008068dd8();
    lVar12 = *(long *)(param_1 + 0x8b0);
  }
  FUN_ffffff8008683fb8(lVar12 + 0x88);
  *(undefined4 *)(*(long *)(param_1 + 0x8b0) + 0x98) = 0;
  if (iVar11 < 0) {
    return;
  }
  FUN_ffffff8008053200(*(undefined8 *)(param_1 + 0x8b0));
  FUN_ffffff80080e9330(*(long *)(param_1 + 0x8b0) + 0x70,iVar11);
  return;
}

