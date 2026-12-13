// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00733908
// address: 0x733908
// body: available
// range: 0x733908-0x733d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00733908(long *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  size_t sVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  size_t sVar15;
  long *plVar16;
  
  lVar14 = (long)param_2 - (long)param_1;
  lVar7 = lVar14 >> 3;
  plVar1 = (long *)((long)param_3 + lVar14);
  plVar6 = param_1;
  if (lVar14 < 0x38) {
    plVar13 = param_1;
  }
  else {
    do {
      plVar13 = plVar6 + 7;
      FUN_00732434(plVar6,plVar13);
      plVar6 = plVar13;
    } while (0x37 < (long)param_2 - (long)plVar13);
  }
  FUN_00732434(plVar13,param_2);
  lVar14 = 7;
  while (lVar14 < lVar7) {
    lVar11 = lVar14 * 2;
    plVar6 = param_3;
    if (lVar7 < lVar11) {
      lVar4 = lVar7;
      plVar13 = param_1;
    }
    else {
      plVar16 = param_1 + lVar14;
      plVar8 = param_1;
      do {
        plVar13 = plVar8 + lVar14 * 2;
        plVar10 = plVar16;
        while ((plVar13 != plVar10 && (plVar8 != plVar16))) {
          lVar5 = *plVar8;
          lVar4 = *plVar10;
          plVar2 = plVar10 + 1;
          if ((uint)(1 << ((ulong)(*(uint *)(*plVar10 + 0x20) >> 0xf) & 0x1f)) >> 1 <=
              (uint)(1 << ((ulong)(*(uint *)(lVar5 + 0x20) >> 0xf) & 0x1f)) >> 1) {
            plVar8 = plVar8 + 1;
            lVar4 = lVar5;
            plVar2 = plVar10;
          }
          *plVar6 = lVar4;
          plVar6 = plVar6 + 1;
          plVar10 = plVar2;
        }
        sVar15 = (long)plVar16 - (long)plVar8;
        if ((long)sVar15 >> 3 != 0) {
          plVar6 = memmove(plVar6,plVar8,sVar15);
        }
        sVar9 = (long)plVar13 - (long)plVar10;
        pvVar3 = (void *)((long)plVar6 + sVar15);
        if ((long)sVar9 >> 3 != 0) {
          pvVar3 = memmove(pvVar3,plVar10,sVar9);
        }
        plVar6 = (long *)((long)pvVar3 + sVar9);
        lVar4 = (long)param_2 - (long)plVar13 >> 3;
        plVar16 = plVar16 + lVar14 * 2;
        plVar8 = plVar13;
      } while (lVar11 <= lVar4);
    }
    if (lVar14 < lVar4) {
      lVar4 = lVar14;
    }
    plVar16 = plVar13 + lVar4;
    plVar8 = plVar16;
    if ((param_2 != plVar16) && (plVar10 = plVar6, plVar13 != plVar16)) {
      do {
        lVar5 = *plVar13;
        lVar4 = *plVar8;
        plVar6 = plVar8 + 1;
        if ((uint)(1 << ((ulong)(*(uint *)(*plVar8 + 0x20) >> 0xf) & 0x1f)) >> 1 <=
            (uint)(1 << ((ulong)(*(uint *)(lVar5 + 0x20) >> 0xf) & 0x1f)) >> 1) {
          plVar13 = plVar13 + 1;
          lVar4 = lVar5;
          plVar6 = plVar8;
        }
        plVar8 = plVar6;
        plVar6 = plVar10 + 1;
        *plVar10 = lVar4;
      } while ((param_2 != plVar8) && (plVar10 = plVar6, plVar16 != plVar13));
    }
    sVar15 = (long)plVar16 - (long)plVar13;
    if ((long)sVar15 >> 3 != 0) {
      plVar6 = memmove(plVar6,plVar13,sVar15);
    }
    if ((long)param_2 - (long)plVar8 >> 3 != 0) {
      memmove((void *)((long)plVar6 + sVar15),plVar8,(long)param_2 - (long)plVar8);
    }
    lVar4 = lVar14 * 4;
    plVar6 = param_1;
    if (lVar7 < lVar4) {
      lVar5 = lVar7;
      plVar13 = param_3;
    }
    else {
      plVar16 = param_3 + lVar14 * 2;
      plVar8 = param_3;
      do {
        plVar13 = plVar8 + lVar14 * 4;
        plVar10 = plVar16;
        while ((plVar13 != plVar10 && (plVar8 != plVar16))) {
          lVar12 = *plVar8;
          lVar5 = *plVar10;
          plVar2 = plVar10 + 1;
          if ((uint)(1 << ((ulong)(*(uint *)(*plVar10 + 0x20) >> 0xf) & 0x1f)) >> 1 <=
              (uint)(1 << ((ulong)(*(uint *)(lVar12 + 0x20) >> 0xf) & 0x1f)) >> 1) {
            plVar8 = plVar8 + 1;
            lVar5 = lVar12;
            plVar2 = plVar10;
          }
          *plVar6 = lVar5;
          plVar6 = plVar6 + 1;
          plVar10 = plVar2;
        }
        sVar15 = (long)plVar16 - (long)plVar8;
        if ((long)sVar15 >> 3 != 0) {
          plVar6 = memmove(plVar6,plVar8,sVar15);
        }
        sVar9 = (long)plVar13 - (long)plVar10;
        pvVar3 = (void *)((long)plVar6 + sVar15);
        if ((long)sVar9 >> 3 != 0) {
          pvVar3 = memmove(pvVar3,plVar10,sVar9);
        }
        plVar6 = (long *)((long)pvVar3 + sVar9);
        lVar5 = (long)plVar1 - (long)plVar13 >> 3;
        plVar16 = plVar16 + lVar14 * 4;
        plVar8 = plVar13;
      } while (lVar4 <= lVar5);
    }
    if (lVar11 < lVar5) {
      lVar5 = lVar11;
    }
    plVar16 = plVar13 + lVar5;
    plVar8 = plVar16;
    while ((plVar1 != plVar8 && (plVar13 != plVar16))) {
      lVar11 = *plVar13;
      lVar14 = *plVar8;
      plVar10 = plVar8 + 1;
      if ((uint)(1 << ((ulong)(*(uint *)(*plVar8 + 0x20) >> 0xf) & 0x1f)) >> 1 <=
          (uint)(1 << ((ulong)(*(uint *)(lVar11 + 0x20) >> 0xf) & 0x1f)) >> 1) {
        plVar13 = plVar13 + 1;
        lVar14 = lVar11;
        plVar10 = plVar8;
      }
      *plVar6 = lVar14;
      plVar8 = plVar10;
      plVar6 = plVar6 + 1;
    }
    sVar15 = (long)plVar16 - (long)plVar13;
    if ((long)sVar15 >> 3 != 0) {
      plVar6 = memmove(plVar6,plVar13,sVar15);
    }
    lVar14 = lVar4;
    if ((long)plVar1 - (long)plVar8 >> 3 != 0) {
      memmove((void *)((long)plVar6 + sVar15),plVar8,(long)plVar1 - (long)plVar8);
    }
  }
  return;
}

