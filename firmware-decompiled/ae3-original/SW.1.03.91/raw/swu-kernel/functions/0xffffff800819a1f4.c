// 功能：功能未能确认；可见使用内存屏障、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800819a1f4
// address: 0xffffff800819a1f4
// body: available
// range: 0xffffff800819a1f4-0xffffff800819a1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800819a1f4(long param_1)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  long ***ppplVar7;
  long ****pppplVar8;
  long lVar9;
  long ****pppplVar10;
  long ****pppplVar11;
  long ***ppplVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  long ****pppplStack_40;
  long ****pppplStack_38;
  undefined1 auStack_30 [48];
  
  FUN_ffffff8008014090();
  if ((*(long *)(param_1 + 0x90) == 0) ||
     (lVar1 = param_1 + 0x80, lVar1 == *(long *)(param_1 + 0x80))) {
    return 0;
  }
  lVar2 = *(long *)(param_1 + 0x90) + 0x78;
  pppplStack_40 = (long ****)&pppplStack_40;
  pppplStack_38 = (long ****)&pppplStack_40;
  FUN_ffffff8008246f80(auStack_30);
  FUN_ffffff8008683b40(lVar2);
LAB_ffffff800819a258:
  if (lVar1 != *(long *)(param_1 + 0x80)) {
    while( true ) {
      pppplVar8 = *(long *****)(param_1 + 0x80);
      pppplVar10 = pppplVar8 + -9;
      ppplVar12 = pppplVar8[2];
      FUN_ffffff8008195148(pppplVar10);
      DataMemoryBarrier(2,3);
      if ((((uint)pppplVar8[-9] >> 1 & 1) == 0) && (((uint)pppplVar8[-9] >> 2 & 1) == 0)) break;
      pppplStack_40[1] = (long ***)pppplVar8;
      *pppplVar8 = (long ***)pppplStack_40;
      pppplVar8[1] = (long ***)&pppplStack_40;
      pppplVar8[2] = ppplVar12;
      pppplStack_40 = pppplVar8;
      if (((uint)pppplVar8[-9] >> 1 & 1) == 0) break;
      pppplVar8 = pppplVar8 + 3;
      Hint_Prefetch(pppplVar8,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pppplVar8,0x10);
        if (bVar5) {
          *(int *)pppplVar8 = *(int *)pppplVar8 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      FUN_ffffff8008683fb8(lVar2);
      FUN_ffffff800819a150(pppplVar10,0x48);
      if (pppplVar10 != (long ****)0x0) {
        FUN_ffffff8008196a50(pppplVar10);
      }
      FUN_ffffff8008683b40(lVar2);
      if (lVar1 == *(long *)(param_1 + 0x80)) goto LAB_ffffff800819a2f4;
    }
    goto LAB_ffffff800819a258;
  }
LAB_ffffff800819a2f4:
  iVar15 = 0;
  FUN_ffffff8008683fb8(lVar2);
  FUN_ffffff800824e8b8(auStack_30);
  FUN_ffffff8008683b40(lVar2);
  pppplVar8 = pppplStack_38;
  while (pppplStack_38 = pppplVar8, &pppplStack_40 != (long *****)pppplStack_40) {
    pppplVar11 = pppplVar8 + -9;
    pppplVar10 = pppplVar8 + 3;
    Hint_Prefetch(pppplVar10,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pppplVar10,0x10);
      if (bVar5) {
        *(int *)pppplVar10 = *(int *)pppplVar10 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    ppplVar12 = pppplVar8[2];
    FUN_ffffff8008195148(pppplVar11);
    DataMemoryBarrier(2,3);
    if (((uint)pppplVar8[-9] >> 1 & 1) != 0) {
      ppplVar7 = (long ***)ppplVar12[0x10];
      ppplVar7[1] = (long **)pppplVar8;
      *pppplVar8 = ppplVar7;
      pppplVar8[1] = ppplVar12 + 0x10;
      ppplVar12[0x10] = (long **)pppplVar8;
      pppplVar8[2] = ppplVar12;
    }
    FUN_ffffff8008683fb8(lVar2);
    if (((uint)pppplVar8[-9] >> 2 & 1) != 0) {
      FUN_ffffff8008194fe0(pppplVar11);
    }
    if (((ulong)pppplVar8[-9] & 1) == 0) {
      iVar15 = -5;
    }
    if (pppplVar11 != (long ****)0x0) {
      FUN_ffffff8008196a50(pppplVar11);
    }
    FUN_ffffff8008683b40(lVar2);
    pppplVar8 = pppplStack_38;
  }
  iVar14 = 0;
  FUN_ffffff8008683fb8(lVar2);
LAB_ffffff800819a3d0:
  do {
    FUN_ffffff8008683b40(lVar2);
    lVar9 = *(long *)(param_1 + 0x88);
    if (lVar1 == lVar9) {
LAB_ffffff800819a404:
      FUN_ffffff8008683fb8(lVar2);
      if (iVar15 == 0) {
        iVar15 = iVar14;
      }
      return iVar15;
    }
    uVar6 = (uint)*(undefined8 *)(lVar9 + -0x48);
    while ((uVar6 >> 2 & 1) == 0) {
      lVar9 = *(long *)(lVar9 + 8);
      if (lVar1 == lVar9) goto LAB_ffffff800819a404;
      uVar6 = (uint)*(undefined8 *)(lVar9 + -0x48);
    }
    lVar13 = lVar9 + -0x48;
    piVar3 = (int *)(lVar9 + 0x18);
    Hint_Prefetch(piVar3,2,0,1);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar5) {
        *piVar3 = *piVar3 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    FUN_ffffff8008683fb8(lVar2);
    if (((uint)*(undefined8 *)(lVar9 + -0x48) >> 2 & 1) == 0) goto code_r0xffffff800819a45c;
    FUN_ffffff8008194fe0(lVar13);
    if ((*(ulong *)(lVar9 + -0x48) & 1) == 0) {
      iVar14 = -5;
    }
  } while (lVar13 == 0);
  goto LAB_ffffff800819a46c;
code_r0xffffff800819a45c:
  if ((*(ulong *)(lVar9 + -0x48) & 1) == 0) {
    iVar14 = -5;
  }
  if (lVar13 != 0) {
LAB_ffffff800819a46c:
    FUN_ffffff8008196a50(lVar13);
  }
  goto LAB_ffffff800819a3d0;
}

