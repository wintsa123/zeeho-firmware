// 功能：功能未能确认；可见将 0 写入 plVar11 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00b5fecc
// address: 0xb5fecc
// body: available
// range: 0xb5fecc-0xb6050b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5fecc(long param_1,undefined8 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  long *plVar11;
  int *piVar12;
  long lVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  long *plVar17;
  long lVar18;
  size_t __size;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  int iVar23;
  long lVar24;
  uint uVar25;
  int local_24;
  int *local_20;
  ulong uStack_18;
  undefined8 local_10;
  
  lVar1 = param_1 + 0xf8;
  lVar19 = *(long *)(param_1 + 0x10);
  local_24 = param_3;
  plVar7 = (long *)FUN_009ecf78(lVar19,param_4);
  iVar23 = local_24;
  uVar25 = *(uint *)(param_1 + 0x108);
  uVar20 = (ulong)uVar25;
  lVar24 = *(long *)(param_1 + 0xf8);
  if (uVar25 == 0) {
LAB_00b6014c:
    lVar24 = plVar7[0xe];
    uVar5 = *(undefined4 *)((long)plVar7 + 0x74);
    plVar11 = operator_new(0x78);
    *plVar11 = (long)(plVar11 + 2);
    *(undefined4 *)(plVar11 + 1) = 0;
    *(undefined4 *)((long)plVar11 + 0xc) = 2;
    plVar11[8] = (long)(plVar11 + 10);
    *(undefined4 *)(plVar11 + 9) = 0;
    *(undefined4 *)((long)plVar11 + 0x4c) = 2;
    plVar11[0xc] = 0;
    plVar11[0xd] = 0;
    *(int *)(plVar11 + 0xe) = (int)lVar24;
    *(undefined4 *)((long)plVar11 + 0x74) = uVar5;
    if (plVar7 != plVar11) {
      plVar17 = (long *)plVar7[8];
      plVar4 = plVar17 + *(uint *)(plVar7 + 9);
      if (plVar17 != plVar4) {
        iVar23 = 0;
        plVar2 = (long *)(lVar19 + 0xb0);
        do {
          lVar13 = *plVar2;
          lVar24 = (lVar13 + 0xfU & 0xfffffffffffffff0) - lVar13;
          lVar18 = *plVar17;
          *(long *)(lVar19 + 0x100) = *(long *)(lVar19 + 0x100) + 0x10;
          if ((ulong)(*(long *)(lVar19 + 0xb8) - lVar13) < lVar24 + 0x10U) {
            uVar25 = *(uint *)(lVar19 + 200);
            __size = 0x40000000000;
            if (uVar25 >> 7 < 0x1e) {
              __size = 0x1000L << ((ulong)(uVar25 >> 7) & 0x3f);
            }
            piVar15 = malloc(__size);
            if (piVar15 == (int *)0x0) {
              FUN_00fec3b8("Allocation failed",1);
              uVar25 = *(uint *)(lVar19 + 200);
            }
            local_20 = piVar15;
            if (*(uint *)(lVar19 + 0xcc) <= uVar25) {
              FUN_00ffe354(lVar19 + 0xc0,lVar19 + 0xd0,0,8);
              uVar25 = *(uint *)(lVar19 + 200);
            }
            piVar12 = (int *)((long)piVar15 + 0xfU & 0xfffffffffffffff0);
            *(int **)(*(long *)(lVar19 + 0xc0) + (ulong)uVar25 * 8) = local_20;
            *(int *)(lVar19 + 200) = *(int *)(lVar19 + 200) + 1;
            *(size_t *)(lVar19 + 0xb8) = (long)piVar15 + __size;
            *plVar2 = (long)(piVar12 + 4);
          }
          else {
            piVar12 = (int *)(lVar13 + lVar24);
            *plVar2 = (long)(piVar12 + 4);
          }
          *piVar12 = iVar23;
          *(undefined8 *)(piVar12 + 2) = *(undefined8 *)(lVar18 + 8);
          uVar25 = *(uint *)(plVar11 + 9);
          local_20 = piVar12;
          if (*(uint *)((long)plVar11 + 0x4c) <= uVar25) {
            FUN_00ffe354(plVar11 + 8,plVar11 + 10,0,8);
            uVar25 = *(uint *)(plVar11 + 9);
          }
          plVar17 = plVar17 + 1;
          *(int **)(plVar11[8] + (ulong)uVar25 * 8) = local_20;
          iVar23 = (int)plVar11[9] + 1;
          *(int *)(plVar11 + 9) = iVar23;
        } while (plVar4 != plVar17);
      }
      uVar25 = *(uint *)(plVar7 + 1);
      puVar21 = (undefined8 *)*plVar7;
      if (puVar21 != puVar21 + (ulong)uVar25 * 3) {
        uVar6 = *(uint *)(plVar11 + 1);
        puVar22 = puVar21;
        do {
          puVar3 = puVar22 + 3;
          uStack_18 = puVar22[1];
          local_20 = (int *)*puVar22;
          local_10 = *(undefined8 *)(plVar11[8] + (ulong)*(uint *)puVar22[2] * 8);
          if (*(uint *)((long)plVar11 + 0xc) <= uVar6) {
            FUN_00ffe354(plVar11,plVar11 + 2,0,0x18);
            uVar6 = *(uint *)(plVar11 + 1);
          }
          puVar22 = (undefined8 *)(*plVar11 + (ulong)uVar6 * 0x18);
          *puVar22 = local_20;
          puVar22[1] = uStack_18;
          puVar22[2] = local_10;
          uVar6 = (int)plVar11[1] + 1;
          *(uint *)(plVar11 + 1) = uVar6;
          puVar22 = puVar3;
        } while (puVar21 + (ulong)uVar25 * 3 != puVar3);
      }
    }
    lVar19 = FUN_00b5e3c4(lVar1,&local_24);
    lVar24 = *(long *)(lVar19 + 8);
    *(long **)(lVar19 + 8) = plVar11;
    if (lVar24 != 0) {
      FUN_00b5d5a8(lVar24);
    }
    uVar25 = *(uint *)(param_1 + 0x108);
    uVar20 = (ulong)uVar25;
    lVar24 = *(long *)(param_1 + 0xf8);
    uVar8 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),param_2);
    uVar6 = 0;
    if (uVar25 != 0) {
      uVar25 = uVar25 - 1;
      iVar23 = local_24;
      goto LAB_00b5ff68;
    }
LAB_00b603fc:
    FUN_00b5e1a0(lVar1,uVar6 * 2);
LAB_00b60414:
    FUN_00b5d444(lVar1,&local_24,&local_20);
    iVar14 = *(int *)(param_1 + 0x100) + 1;
    piVar15 = local_20;
    iVar23 = local_24;
  }
  else {
    uVar25 = uVar25 - 1;
    uVar8 = (ulong)(uVar25 & local_24 * 0x25);
    lVar13 = uVar8 * 0x10;
    if (local_24 != *(int *)(lVar24 + lVar13)) {
      if (*(int *)(lVar24 + lVar13) != 0x7fffffff) {
        iVar14 = 1;
        do {
          uVar6 = (int)uVar8 + iVar14;
          iVar14 = iVar14 + 1;
          uVar8 = (ulong)(uVar6 & uVar25);
          lVar13 = uVar8 * 0x10;
          if (local_24 == *(int *)(lVar24 + lVar13)) goto LAB_00b5ff40;
        } while (*(int *)(lVar24 + lVar13) != 0x7fffffff);
      }
      goto LAB_00b6014c;
    }
LAB_00b5ff40:
    if (lVar24 + lVar13 == lVar24 + uVar20 * 0x10) goto LAB_00b6014c;
    uVar8 = FUN_009ec9b0(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),param_2);
LAB_00b5ff68:
    uVar6 = (uint)uVar20;
    uVar9 = (ulong)(uVar25 & iVar23 * 0x25);
    piVar15 = (int *)(lVar24 + uVar9 * 0x10);
    iVar14 = *(int *)(lVar24 + uVar9 * 0x10);
    piVar12 = piVar15;
    if (iVar23 == iVar14) {
LAB_00b5ff88:
      plVar7 = *(long **)(piVar12 + 2);
      goto LAB_00b5ff8c;
    }
    if (iVar14 != 0x7fffffff) {
      iVar16 = 1;
      piVar15 = (int *)0x0;
      do {
        uVar9 = (ulong)((int)uVar9 + iVar16 & uVar25);
        if ((piVar15 == (int *)0x0) && (iVar14 == -0x80000000)) {
          piVar15 = piVar12;
        }
        iVar16 = iVar16 + 1;
        piVar12 = (int *)(lVar24 + uVar9 * 0x10);
        iVar14 = *(int *)(lVar24 + uVar9 * 0x10);
        if (iVar23 == iVar14) goto LAB_00b5ff88;
      } while (iVar14 != 0x7fffffff);
      if (piVar15 == (int *)0x0) {
        piVar15 = piVar12;
      }
    }
    iVar14 = *(int *)(param_1 + 0x100) + 1;
    if (uVar6 * 3 <= (uint)(iVar14 * 4)) goto LAB_00b603fc;
    if ((uVar6 - *(int *)(param_1 + 0x104)) - iVar14 <= uVar6 >> 3) {
      FUN_00b5e1a0(lVar1,uVar20);
      goto LAB_00b60414;
    }
  }
  *(int *)(param_1 + 0x100) = iVar14;
  if (*piVar15 != 0x7fffffff) {
    *(int *)(param_1 + 0x104) = *(int *)(param_1 + 0x104) + -1;
  }
  *piVar15 = iVar23;
  plVar7 = (long *)0x0;
  piVar15[2] = 0;
  piVar15[3] = 0;
LAB_00b5ff8c:
  puVar10 = (ulong *)FUN_009f8ac0(plVar7,uVar8 & 0xfffffffffffffff8 | 4);
  if ((puVar10 == (ulong *)(*plVar7 + (ulong)*(uint *)(plVar7 + 1) * 0x18)) ||
     ((*(uint *)((uVar8 & 0xfffffffffffffff8) + 0x18) | 2) <
      (*(uint *)((*puVar10 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar10 >> 1) & 3))) {
    uStack_18 = 0;
  }
  else {
    uStack_18 = puVar10[2];
  }
  local_20 = (int *)CONCAT44(local_20._4_4_,local_24);
  plVar7 = (long *)FUN_00b5f68c(param_1 + 0x110,&local_20);
  plVar11 = (long *)FUN_005deaf0(plVar7,param_2);
  if (*plVar7 == plVar7[1]) {
    plVar7 = (long *)(*plVar7 + (ulong)*(uint *)((long)plVar7 + 0x14) * 8);
  }
  else {
    plVar7 = (long *)(plVar7[1] + (ulong)*(uint *)(plVar7 + 2) * 8);
  }
  if ((plVar11 != plVar7) && (*plVar11 + 2U < 2)) {
    while (plVar11 = plVar11 + 1, plVar11 != plVar7) {
      if (1 < *plVar11 + 2U) {
        return;
      }
    }
  }
  return;
}

