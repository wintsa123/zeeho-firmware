// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a2e86c
// address: 0xa2e86c
// body: available
// range: 0xa2e86c-0xa2eb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a2e86c(long *param_1,uint *param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  uint *puVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  uint uVar17;
  ulong *puVar18;
  uint *puVar19;
  ulong *puVar20;
  undefined4 local_8 [2];
  
  bVar3 = *(byte *)(param_1 + 6);
  if ((bVar3 & 1) == 0) {
    plVar11 = (long *)param_1[7];
    uVar16 = 0;
    if ((int)param_1[8] != 0) {
      uVar14 = *param_2;
      uVar17 = (int)param_1[8] - 1;
      uVar16 = (ulong)(uVar14 * 0x25 & uVar17);
      plVar9 = plVar11 + uVar16 * 2;
      if (uVar14 == *(uint *)(plVar11 + uVar16 * 2)) goto LAB_00a2e8b4;
      if (*(uint *)(plVar11 + uVar16 * 2) != 0xffffffff) goto LAB_00a2eb3c;
LAB_00a2eb20:
      uVar16 = (ulong)*(uint *)(param_1 + 8);
    }
    plVar9 = plVar11 + uVar16 * 2;
LAB_00a2e8b4:
    plVar11 = plVar11 + (ulong)*(uint *)(param_1 + 8) * 2;
  }
  else {
    uVar14 = *param_2;
    plVar11 = param_1 + 7;
    uVar16 = (ulong)(uVar14 & 3);
    plVar9 = plVar11 + uVar16 * 2;
    if (uVar14 != *(uint *)(plVar11 + uVar16 * 2)) {
      uVar17 = 3;
      if (*(uint *)(plVar11 + uVar16 * 2) != 0xffffffff) {
LAB_00a2eb3c:
        iVar8 = 1;
        do {
          uVar1 = (int)uVar16 + iVar8;
          iVar8 = iVar8 + 1;
          uVar16 = (ulong)(uVar1 & uVar17);
          plVar9 = plVar11 + uVar16 * 2;
          if (uVar14 == *(uint *)(plVar11 + uVar16 * 2)) goto LAB_00a2e8ac;
        } while (*(uint *)(plVar11 + uVar16 * 2) != 0xffffffff);
        if ((bVar3 & 1) == 0) {
          plVar11 = (long *)param_1[7];
          goto LAB_00a2eb20;
        }
      }
      plVar9 = param_1 + 0xf;
    }
LAB_00a2e8ac:
    if ((bVar3 & 1) == 0) {
      plVar11 = (long *)param_1[7];
      goto LAB_00a2e8b4;
    }
    plVar11 = param_1 + 0xf;
  }
  if (plVar11 == plVar9) {
    return;
  }
  puVar19 = (uint *)plVar9[1];
  lVar13 = (ulong)*param_2 * 0x18;
  lVar15 = *(long *)(*param_1 + 0x38);
  lVar12 = *(long *)((uint *)(lVar15 + lVar13) + 2);
  if (lVar12 == 0) goto LAB_00a2e914;
  uVar14 = *(uint *)(lVar12 + 0xc);
  if (uVar14 < 2) {
    if (*(int *)(lVar15 + lVar13) != **(int **)(lVar12 + 0x60)) goto LAB_00a2e914;
  }
  else {
    puVar7 = *(uint **)(lVar12 + 0x60);
    uVar17 = *(uint *)(lVar15 + lVar13);
    lVar10 = (long)((ulong)uVar14 * 4) >> 2;
    puVar2 = puVar7 + uVar14;
    do {
      lVar5 = lVar10 >> 1;
      lVar6 = lVar5;
      if (puVar7[lVar5] < uVar17) {
        lVar6 = lVar10;
      }
      else {
        while( true ) {
          lVar5 = lVar6 >> 1;
          if (lVar6 < 1) {
            if (puVar2 != puVar7) goto LAB_00a2e9f8;
            goto LAB_00a2e914;
          }
          if (puVar7[lVar5] < uVar17) break;
          lVar6 = lVar5;
        }
      }
      puVar7 = puVar7 + lVar5 + 1;
      lVar10 = (lVar6 - lVar5) + -1;
    } while (0 < lVar10);
    if (puVar2 == puVar7) goto LAB_00a2e914;
LAB_00a2e9f8:
    if (*(uint *)(lVar15 + lVar13) < *puVar7) goto LAB_00a2e914;
  }
  if (*(char *)(lVar12 + 8) != '\0') {
    lVar13 = *(long *)(lVar12 + 0x10);
    lVar12 = lVar13 + (ulong)*(uint *)(lVar12 + 0x18) * 0x10;
    if (lVar13 == lVar12) {
      return;
    }
    do {
      lVar15 = lVar13 + 0x10;
      FUN_00d55538(param_1,puVar19,lVar13,param_3);
      lVar13 = lVar15;
    } while (lVar12 != lVar15);
    return;
  }
LAB_00a2e914:
  lVar12 = *(long *)(*(long *)(param_4 + 0x78) + (ulong)*puVar19 * 8);
  puVar20 = *(ulong **)(lVar12 + 0x58);
  puVar18 = *(ulong **)(lVar12 + 0x60);
  if (puVar20 != puVar18) {
    do {
      local_8[0] = 0xffffffff;
      uVar16 = *puVar20;
      lVar12 = *(long *)(param_4 + 0x90);
      if (*(int *)(param_4 + 0xa0) != 0) {
        uVar14 = *(int *)(param_4 + 0xa0) - 1;
        uVar4 = (ulong)(((uint)(uVar16 >> 4) & 0xfffffff ^ (uint)uVar16 >> 9) & uVar14);
        lVar13 = uVar4 * 0x10;
        if (uVar16 == *(ulong *)(lVar12 + lVar13)) {
LAB_00a2e96c:
          local_8[0] = *(undefined4 *)(lVar12 + lVar13 + 8);
        }
        else if (*(ulong *)(lVar12 + lVar13) != 0xfffffffffffffff8) {
          iVar8 = 1;
          do {
            uVar17 = (int)uVar4 + iVar8;
            iVar8 = iVar8 + 1;
            uVar4 = (ulong)(uVar17 & uVar14);
            lVar13 = uVar4 * 0x10;
            if (uVar16 == *(ulong *)(lVar12 + lVar13)) goto LAB_00a2e96c;
          } while (*(ulong *)(lVar12 + lVar13) != 0xfffffffffffffff8);
          local_8[0] = 0xffffffff;
        }
      }
      puVar20 = puVar20 + 1;
      FUN_00d55538(param_1,puVar19,local_8,param_3);
    } while (puVar18 != puVar20);
  }
  return;
}

