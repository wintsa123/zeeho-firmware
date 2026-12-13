// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00d4da9c
// address: 0xd4da9c
// body: available
// range: 0xd4da9c-0xd4ddc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4da9c(long *param_1,uint *param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  uint *puVar19;
  int iVar20;
  undefined4 local_8 [2];
  
  bVar3 = *(byte *)(param_1 + 6);
  if ((bVar3 & 1) == 0) {
    plVar12 = (long *)param_1[7];
    uVar17 = 0;
    if ((int)param_1[8] != 0) {
      uVar15 = *param_2;
      uVar18 = (int)param_1[8] - 1;
      uVar17 = (ulong)(uVar15 * 0x25 & uVar18);
      plVar11 = plVar12 + uVar17 * 2;
      if (uVar15 == *(uint *)(plVar12 + uVar17 * 2)) goto LAB_00d4dae8;
      if (*(uint *)(plVar12 + uVar17 * 2) != 0xffffffff) goto LAB_00d4dd8c;
LAB_00d4dd70:
      uVar17 = (ulong)*(uint *)(param_1 + 8);
    }
    plVar11 = plVar12 + uVar17 * 2;
LAB_00d4dae8:
    plVar12 = plVar12 + (ulong)*(uint *)(param_1 + 8) * 2;
  }
  else {
    uVar15 = *param_2;
    plVar12 = param_1 + 7;
    uVar17 = (ulong)(uVar15 & 3);
    plVar11 = plVar12 + uVar17 * 2;
    if (uVar15 != *(uint *)(plVar12 + uVar17 * 2)) {
      uVar18 = 3;
      if (*(uint *)(plVar12 + uVar17 * 2) != 0xffffffff) {
LAB_00d4dd8c:
        iVar4 = 1;
        do {
          uVar1 = (int)uVar17 + iVar4;
          iVar4 = iVar4 + 1;
          uVar17 = (ulong)(uVar1 & uVar18);
          plVar11 = plVar12 + uVar17 * 2;
          if (uVar15 == *(uint *)(plVar12 + uVar17 * 2)) goto LAB_00d4dae0;
        } while (*(uint *)(plVar12 + uVar17 * 2) != 0xffffffff);
        if ((bVar3 & 1) == 0) {
          plVar12 = (long *)param_1[7];
          goto LAB_00d4dd70;
        }
      }
      plVar11 = param_1 + 0xf;
    }
LAB_00d4dae0:
    if ((bVar3 & 1) == 0) {
      plVar12 = (long *)param_1[7];
      goto LAB_00d4dae8;
    }
    plVar12 = param_1 + 0xf;
  }
  if (plVar12 == plVar11) {
    return;
  }
  puVar19 = (uint *)plVar11[1];
  lVar14 = (ulong)*param_2 * 0x18;
  lVar16 = *(long *)(*param_1 + 0x38);
  lVar13 = *(long *)((uint *)(lVar16 + lVar14) + 2);
  if (lVar13 == 0) goto LAB_00d4db48;
  uVar15 = *(uint *)(lVar13 + 0xc);
  if (uVar15 < 2) {
    if (*(int *)(lVar16 + lVar14) != **(int **)(lVar13 + 0x60)) goto LAB_00d4db48;
  }
  else {
    puVar8 = *(uint **)(lVar13 + 0x60);
    uVar18 = *(uint *)(lVar16 + lVar14);
    lVar9 = (long)((ulong)uVar15 * 4) >> 2;
    puVar2 = puVar8 + uVar15;
    do {
      lVar5 = lVar9 >> 1;
      lVar6 = lVar5;
      if (puVar8[lVar5] < uVar18) {
        lVar6 = lVar9;
      }
      else {
        while( true ) {
          lVar5 = lVar6 >> 1;
          if (lVar6 < 1) {
            if (puVar2 != puVar8) goto LAB_00d4dc44;
            goto LAB_00d4db48;
          }
          if (puVar8[lVar5] < uVar18) break;
          lVar6 = lVar5;
        }
      }
      puVar8 = puVar8 + lVar5 + 1;
      lVar9 = (lVar6 - lVar5) + -1;
    } while (0 < lVar9);
    if (puVar2 == puVar8) goto LAB_00d4db48;
LAB_00d4dc44:
    if (*(uint *)(lVar16 + lVar14) < *puVar8) goto LAB_00d4db48;
  }
  if (*(char *)(lVar13 + 8) != '\0') {
    lVar14 = *(long *)(lVar13 + 0x10);
    lVar13 = lVar14 + (ulong)*(uint *)(lVar13 + 0x18) * 0x10;
    if (lVar14 == lVar13) {
      return;
    }
    do {
      lVar16 = lVar14 + 0x10;
      FUN_00d55538(param_1,puVar19,lVar14,param_3);
      lVar14 = lVar16;
    } while (lVar13 != lVar16);
    return;
  }
LAB_00d4db48:
  lVar13 = FUN_00e7d0bc(*(undefined8 *)(*(long *)(param_4 + 0x78) + (ulong)*puVar19 * 8));
  if ((lVar13 != 0) && (iVar4 = FUN_00ecef9c(), iVar4 != 0)) {
    iVar20 = 0;
    do {
      uVar17 = FUN_00ecf01c(lVar13,iVar20);
      local_8[0] = 0xffffffff;
      lVar14 = *(long *)(param_4 + 0x90);
      if (*(int *)(param_4 + 0xa0) != 0) {
        uVar15 = *(int *)(param_4 + 0xa0) - 1;
        uVar7 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar15);
        lVar16 = uVar7 * 0x10;
        if (uVar17 == *(ulong *)(lVar14 + lVar16)) {
LAB_00d4dbb4:
          local_8[0] = *(undefined4 *)(lVar14 + lVar16 + 8);
        }
        else if (*(ulong *)(lVar14 + lVar16) != 0xfffffffffffffff8) {
          iVar10 = 1;
          do {
            uVar18 = (int)uVar7 + iVar10;
            iVar10 = iVar10 + 1;
            uVar7 = (ulong)(uVar18 & uVar15);
            lVar16 = uVar7 * 0x10;
            if (uVar17 == *(ulong *)(lVar14 + lVar16)) goto LAB_00d4dbb4;
          } while (*(ulong *)(lVar14 + lVar16) != 0xfffffffffffffff8);
          local_8[0] = 0xffffffff;
        }
      }
      iVar20 = iVar20 + 1;
      FUN_00d55538(param_1,puVar19,local_8,param_3);
    } while (iVar20 != iVar4);
  }
  return;
}

