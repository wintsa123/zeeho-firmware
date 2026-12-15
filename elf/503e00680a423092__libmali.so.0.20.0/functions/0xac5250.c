// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00ac5250
// address: 0xac5250
// body: available
// range: 0xac5250-0xac576b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00ac5250(long param_1,uint param_2,uint *param_3,uint param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  int iVar14;
  ulong uVar15;
  uint *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long lVar22;
  uint *puVar23;
  float fVar24;
  float local_50;
  uint local_4c;
  uint *local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  void *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_8;
  
  uVar2 = *(uint *)(param_1 + 0x388);
  lVar19 = *(long *)(param_1 + 0x378);
  if (uVar2 == 0) {
    return false;
  }
  uVar5 = uVar2 - 1;
  uVar17 = (ulong)(uVar5 & param_2 * 0x25);
  puVar23 = (uint *)(lVar19 + uVar17 * 0xc);
  uVar6 = *(uint *)(lVar19 + uVar17 * 0xc);
  local_4c = param_2;
  if (param_2 != uVar6) {
    iVar14 = 1;
    uVar15 = uVar17;
    uVar3 = uVar6;
    do {
      if (uVar3 == 0xffffffff) {
        return false;
      }
      uVar3 = (int)uVar15 + iVar14;
      iVar14 = iVar14 + 1;
      uVar15 = (ulong)(uVar3 & uVar5);
      uVar3 = *(uint *)(lVar19 + uVar15 * 0xc);
    } while (param_2 != uVar3);
    iVar14 = 1;
    puVar16 = (uint *)0x0;
    do {
      uVar17 = (ulong)((int)uVar17 + iVar14 & uVar5);
      if ((puVar16 == (uint *)0x0) && (uVar6 == 0xfffffffe)) {
        puVar16 = puVar23;
      }
      iVar14 = iVar14 + 1;
      puVar23 = (uint *)(lVar19 + uVar17 * 0xc);
      uVar6 = *(uint *)(lVar19 + uVar17 * 0xc);
      if (param_2 == uVar6) goto LAB_00ac52b4;
    } while (uVar6 != 0xffffffff);
    iVar14 = *(int *)(param_1 + 0x380) + 1;
    if (puVar16 == (uint *)0x0) {
      puVar16 = puVar23;
    }
    if ((uint)(iVar14 * 4) < uVar2 * 3) {
      if (uVar2 >> 3 < (uVar2 - *(int *)(param_1 + 900)) - iVar14) goto LAB_00ac5618;
    }
    else {
      uVar2 = uVar2 * 2;
    }
    FUN_00ac5090(param_1 + 0x378,uVar2);
    FUN_00ac1928(param_1 + 0x378,&local_4c,&local_48);
    iVar14 = *(int *)(param_1 + 0x380) + 1;
    puVar16 = local_48;
    param_2 = local_4c;
LAB_00ac5618:
    *(int *)(param_1 + 0x380) = iVar14;
    if (*puVar16 != 0xffffffff) {
      *(int *)(param_1 + 900) = *(int *)(param_1 + 900) + -1;
    }
    *puVar16 = param_2;
    puVar16[1] = 0;
    puVar16[2] = 0;
    return false;
  }
LAB_00ac52b4:
  uVar2 = puVar23[2];
  uVar6 = puVar23[1];
  if (uVar2 == 0) {
    return false;
  }
  if (uVar6 == 0) {
    return false;
  }
  lVar19 = *(long *)(param_1 + 0x90);
  uVar5 = param_2 & 0x7fffffff;
  uVar3 = *(uint *)(lVar19 + 0x120);
  uVar17 = (ulong)uVar3;
  local_50 = 0.0;
  if ((uVar5 < uVar3) &&
     (lVar22 = *(long *)(*(long *)(lVar19 + 0x118) + (ulong)uVar5 * 8), lVar22 != 0))
  goto LAB_00ac52f0;
  uVar1 = uVar5 + 1;
  if (uVar3 < uVar1) {
    uVar15 = (ulong)uVar1;
    if (uVar15 < uVar17) {
      *(uint *)(lVar19 + 0x120) = uVar1;
      lVar22 = *(long *)(lVar19 + 0x118);
    }
    else {
      if (uVar15 <= uVar17) goto LAB_00ac541c;
      if (*(uint *)(lVar19 + 0x124) < uVar15) {
        FUN_00ffe354(lVar19 + 0x118,lVar19 + 0x128,uVar15,8);
        uVar17 = (ulong)*(uint *)(lVar19 + 0x120);
      }
      lVar22 = *(long *)(lVar19 + 0x118);
      uVar20 = *(undefined8 *)(lVar19 + 0x128);
      puVar18 = (undefined8 *)(lVar22 + uVar17 * 8);
      puVar11 = (undefined8 *)(lVar22 + uVar15 * 8);
      if (puVar18 != puVar11) {
        uVar9 = (ulong)puVar18 >> 3 & 1;
        uVar13 = (ulong)((long)puVar11 - (long)(puVar18 + 1)) >> 3;
        uVar15 = uVar13 + 1;
        uVar10 = uVar15;
        if (uVar9 < uVar15) {
          uVar10 = uVar9;
        }
        if (uVar15 < 7) {
          uVar10 = uVar15;
LAB_00ac54ac:
          *puVar18 = uVar20;
          puVar11 = puVar18 + 1;
          if (uVar10 == 1) {
LAB_00ac56f4:
            puVar18 = puVar11;
          }
          else {
            puVar18[1] = uVar20;
            puVar11 = puVar18 + 2;
            if (uVar10 == 2) goto LAB_00ac56f4;
            puVar18[2] = uVar20;
            puVar11 = puVar18 + 3;
            if (uVar10 == 3) goto LAB_00ac56f4;
            puVar18[3] = uVar20;
            puVar11 = puVar18 + 4;
            if (uVar10 == 4) goto LAB_00ac56f4;
            puVar18[4] = uVar20;
            puVar11 = puVar18 + 5;
            if (uVar10 != 6) goto LAB_00ac56f4;
            puVar18[5] = uVar20;
            puVar18 = puVar18 + 6;
          }
          if (uVar10 != uVar15) goto LAB_00ac5508;
        }
        else {
          if (uVar10 != 0) goto LAB_00ac54ac;
LAB_00ac5508:
          uVar9 = ((uVar15 - uVar10) - 2 >> 1) + 1;
          if (uVar13 != uVar10) {
            uVar13 = 0;
            puVar11 = (undefined8 *)(lVar22 + (uVar10 + uVar17) * 8);
            do {
              puVar11[1] = uVar20;
              *puVar11 = uVar20;
              uVar13 = uVar13 + 1;
              puVar11 = puVar11 + 2;
            } while (uVar13 < uVar9);
            puVar18 = puVar18 + uVar9 * 2;
            if (uVar15 - uVar10 == uVar9 * 2) goto LAB_00ac5554;
          }
          *puVar18 = uVar20;
        }
LAB_00ac5554:
        lVar22 = *(long *)(lVar19 + 0x118);
      }
      *(uint *)(lVar19 + 0x120) = uVar1;
    }
  }
  else {
LAB_00ac541c:
    lVar22 = *(long *)(lVar19 + 0x118);
  }
  uVar20 = FUN_00a016b8(param_2);
  *(undefined8 *)(lVar22 + (ulong)uVar5 * 8) = uVar20;
  lVar22 = *(long *)(*(long *)(lVar19 + 0x118) + (ulong)uVar5 * 8);
  FUN_00a01eb0(lVar19,lVar22);
LAB_00ac52f0:
  uVar5 = FUN_00abd2f4(param_1,param_5,lVar22,*(undefined8 *)(*(long *)(param_3 + 4) + 8),
                       *(undefined8 *)(*(long *)(param_3 + 4) + 0x10),&local_50);
  if ((uVar5 != uVar2) && (*param_3 != uVar2)) {
    return false;
  }
  lVar19 = *(long *)(param_3 + 2);
  if (lVar19 == 0) {
    puVar12 = &DAT_013f1858;
  }
  else {
    lVar22 = (ulong)param_4 * 0x18;
    puVar12 = (undefined4 *)(*(long *)(lVar19 + 0x200) + lVar22);
    if (*(int *)(*(long *)(lVar19 + 0x200) + lVar22) != *(int *)(lVar19 + 4)) {
      FUN_00b650e8(lVar19,param_4);
      puVar12 = (undefined4 *)(*(long *)(lVar19 + 0x200) + lVar22);
    }
  }
  *(undefined4 **)(param_3 + 4) = puVar12;
  lVar19 = *(long *)(param_1 + 0x90);
  if (*(uint *)(lVar19 + 0x120) <= (uVar6 & 0x7fffffff)) {
    return false;
  }
  if (*(long *)(*(long *)(lVar19 + 0x118) + (ulong)(uVar6 & 0x7fffffff) * 8) == 0) {
    return false;
  }
  plVar7 = (long *)FUN_009ecf78(lVar19,uVar6);
  uVar17 = *(ulong *)(*(long *)(param_3 + 4) + 8);
  puVar8 = (ulong *)FUN_009f8ac0(plVar7,uVar17);
  if (puVar8 == (ulong *)(*plVar7 + (ulong)*(uint *)(plVar7 + 1) * 0x18)) {
    return false;
  }
  if ((*(uint *)((uVar17 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar17 >> 1) & 3) <
      (*(uint *)((*puVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar8 >> 1) & 3)) {
    return false;
  }
  puVar23 = *(uint **)(param_1 + 0x248);
  uVar21 = *(undefined8 *)(param_1 + 0x90);
  uVar20 = *(undefined8 *)(param_1 + 0x88);
  local_30 = FUN_00abdd08(*(undefined8 *)(param_1 + 8));
  local_28 = *(undefined8 *)(param_1 + 0x2e8);
  local_8 = &LAB_00abd004;
  local_10 = 0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_14 = 0;
  local_48 = puVar23;
  local_40 = uVar21;
  local_38 = uVar20;
  uVar20 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x90),param_2);
  uVar17 = *(ulong *)(*(long *)(param_3 + 4) + 8);
  fVar24 = (float)FUN_00b592e4(&local_48,uVar20,
                               *(ulong *)(uVar17 & 0xfffffffffffffff8) & 0xfffffffffffffff9 |
                               uVar17 & 6,*(undefined8 *)(*(long *)(param_3 + 4) + 0x10));
  bVar4 = local_50 <= fVar24;
  operator_delete(local_20);
  return fVar24 < 0.0 || bVar4;
}

