// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00af6048
// address: 0xaf6048
// body: available
// range: 0xaf6048-0xaf63d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00af6048(long *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  ulong *puVar3;
  ulong *puVar4;
  code *pcVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  int iVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  uint uVar15;
  long *plVar16;
  ulong *puVar17;
  ulong *puVar18;
  
  if (param_2 == param_3) {
    return param_2;
  }
  plVar16 = (long *)0x0;
  lVar14 = *(long *)(*param_1 + 0x18);
  lVar12 = *(long *)(lVar14 + 0x70);
  uVar15 = (uint)param_3;
  if (*(int *)(lVar14 + 0x80) != 0) {
    uVar11 = *(int *)(lVar14 + 0x80) - 1;
    uVar6 = (ulong)(((uint)(param_3 >> 4) & 0xfffffff ^ uVar15 >> 9) & uVar11);
    lVar2 = uVar6 * 0x10;
    if (param_3 == *(ulong *)(lVar12 + lVar2)) {
LAB_00af60ac:
      plVar16 = *(long **)(lVar12 + lVar2 + 8);
    }
    else if (*(ulong *)(lVar12 + lVar2) != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar1 = (int)uVar6 + iVar9;
        iVar9 = iVar9 + 1;
        uVar6 = (ulong)(uVar1 & uVar11);
        lVar2 = uVar6 * 0x10;
        if (param_3 == *(ulong *)(lVar12 + lVar2)) goto LAB_00af60ac;
      } while (*(ulong *)(lVar12 + lVar2) != 0xfffffffffffffff8);
      plVar16 = (long *)0x0;
    }
  }
  lVar12 = param_1[5];
  puVar18 = (ulong *)0x0;
  FUN_00a4d360(lVar12);
  lVar12 = *(long *)(lVar12 + 0x4a0);
  uVar11 = *(uint *)(lVar12 + 0x28);
  lVar12 = *(long *)(lVar12 + 0x18);
  if (uVar11 != 0) {
    uVar6 = (ulong)((uVar15 >> 4 ^ uVar15 >> 9) & uVar11 - 1);
    lVar2 = uVar6 * 0x10;
    if (param_3 == *(ulong *)(lVar12 + lVar2)) {
LAB_00af60f4:
      if (lVar12 + lVar2 != lVar12 + (ulong)uVar11 * 0x10) {
        puVar18 = *(ulong **)(lVar12 + lVar2 + 8);
        goto LAB_00af6108;
      }
    }
    else {
      if (*(ulong *)(lVar12 + lVar2) == 0xfffffffffffffff8) goto LAB_00af6108;
      iVar9 = 1;
      do {
        uVar15 = (int)uVar6 + iVar9;
        iVar9 = iVar9 + 1;
        uVar6 = (ulong)(uVar15 & uVar11 - 1);
        lVar2 = uVar6 * 0x10;
        if (param_3 == *(ulong *)(lVar12 + lVar2)) goto LAB_00af60f4;
      } while (*(ulong *)(lVar12 + lVar2) != 0xfffffffffffffff8);
    }
    puVar18 = (ulong *)0x0;
  }
LAB_00af6108:
  iVar9 = *(int *)(lVar14 + 0x80);
  uVar15 = 0xffffffff;
  lVar12 = *(long *)(lVar14 + 0x70);
  uVar6 = param_2;
  if (iVar9 == 0) {
    return param_2;
  }
  do {
    uVar7 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & iVar9 - 1U);
    lVar2 = uVar7 * 0x10;
    if (uVar6 != *(ulong *)(lVar12 + lVar2)) {
      if (*(ulong *)(lVar12 + lVar2) == 0xfffffffffffffff8) {
        return uVar6;
      }
      iVar13 = 1;
      while( true ) {
        uVar11 = (int)uVar7 + iVar13;
        iVar13 = iVar13 + 1;
        uVar7 = (ulong)(uVar11 & iVar9 - 1U);
        lVar2 = uVar7 * 0x10;
        if (uVar6 == *(ulong *)(lVar12 + lVar2)) break;
        if (*(ulong *)(lVar12 + lVar2) == 0xfffffffffffffff8) {
          return uVar6;
        }
      }
    }
    plVar10 = *(long **)(lVar12 + lVar2 + 8);
    if (plVar10 == (long *)0x0) {
      return uVar6;
    }
    if (plVar16 == plVar10) {
      return uVar6;
    }
    uVar11 = 1;
    for (plVar8 = (long *)*plVar10; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      uVar11 = uVar11 + 1;
    }
    if (uVar11 < uVar15) {
      param_2 = uVar6;
      uVar15 = uVar11;
    }
    lVar12 = param_1[5];
    uVar6 = *(ulong *)plVar10[4];
    FUN_00a4d360(lVar12);
    lVar12 = *(long *)(lVar12 + 0x4a0);
    uVar11 = *(uint *)(lVar12 + 0x28);
    lVar12 = *(long *)(lVar12 + 0x18);
    if (uVar11 == 0) {
LAB_00af62c0:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xaf62cc);
      (*pcVar5)();
    }
    uVar7 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar11 - 1);
    lVar2 = uVar7 * 0x10;
    if (uVar6 != *(ulong *)(lVar12 + lVar2)) {
      if (*(ulong *)(lVar12 + lVar2) == 0xfffffffffffffff8) goto LAB_00af62c0;
      iVar9 = 1;
      while( true ) {
        uVar1 = (int)uVar7 + iVar9;
        iVar9 = iVar9 + 1;
        uVar7 = (ulong)(uVar1 & uVar11 - 1);
        lVar2 = uVar7 * 0x10;
        if (uVar6 == *(ulong *)(lVar12 + lVar2)) break;
        if (*(ulong *)(lVar12 + lVar2) == 0xfffffffffffffff8) goto LAB_00af62c0;
      }
    }
    if (lVar12 + lVar2 == lVar12 + (ulong)uVar11 * 0x10) goto LAB_00af62c0;
    puVar17 = *(ulong **)(*(long *)(lVar12 + lVar2 + 8) + 8);
    if (puVar17 == (ulong *)0x0) {
      return param_2;
    }
    lVar12 = param_1[5];
    FUN_00a4d360(lVar12);
    lVar12 = *(long *)(lVar12 + 0x4a0);
    if (puVar17 != puVar18) {
      if (puVar18 == (ulong *)0x0) {
        return param_2;
      }
      if (puVar18 != (ulong *)puVar17[1]) {
        if (puVar17 == (ulong *)puVar18[1]) {
          return param_2;
        }
        if ((uint)puVar17[2] <= (uint)puVar18[2]) {
          return param_2;
        }
        if (*(char *)(lVar12 + 0x40) == '\0') {
          uVar11 = *(int *)(lVar12 + 0x44) + 1;
          *(uint *)(lVar12 + 0x44) = uVar11;
          if (uVar11 < 0x21) {
            puVar3 = puVar17;
            for (puVar4 = (ulong *)puVar17[1];
                (puVar4 != (ulong *)0x0 && ((uint)puVar18[2] <= (uint)puVar4[2]));
                puVar4 = (ulong *)puVar4[1]) {
              puVar3 = puVar4;
            }
            if (puVar18 != puVar3) {
              return param_2;
            }
            goto LAB_00af62f0;
          }
          FUN_00a4c750();
        }
        if (((uint)puVar17[6] < (uint)puVar18[6]) ||
           (*(uint *)((long)puVar18 + 0x34) < *(uint *)((long)puVar17 + 0x34))) {
          return param_2;
        }
      }
    }
LAB_00af62f0:
    iVar9 = *(int *)(lVar14 + 0x80);
    uVar6 = *puVar17;
    lVar12 = *(long *)(lVar14 + 0x70);
    if (iVar9 == 0) {
      return uVar6;
    }
  } while( true );
}

