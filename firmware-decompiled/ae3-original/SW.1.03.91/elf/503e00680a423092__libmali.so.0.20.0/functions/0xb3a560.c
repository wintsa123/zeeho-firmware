// 功能：功能未能确认；函数体调用了 FUN_00a5a418、FUN_00ffe354。
// rea decompile_all
// name: FUN_00b3a560
// address: 0xb3a560
// body: available
// range: 0xb3a560-0xb3a8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00b3a560(ulong *param_1,uint param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong *puVar17;
  ulong uVar18;
  
  if ((param_3 == 0) || (-1 < (int)param_2)) {
LAB_00b3a584:
    iVar5 = FUN_00a5a418(param_1,param_2,1,0);
    return iVar5 != -1;
  }
  iVar5 = *(int *)(*(long *)(param_3 + 0x98) + 0x100);
  lVar11 = *(long *)(*(long *)(param_3 + 0x98) + 0xf0);
  if (iVar5 == 0) goto LAB_00b3a584;
  uVar4 = iVar5 - 1;
  uVar6 = (ulong)(uVar4 & ((uint)((ulong)param_1 >> 4) & 0xfffffff ^ (uint)param_1 >> 9));
  puVar13 = *(ulong **)(lVar11 + uVar6 * 0x10);
  if (param_1 != puVar13) {
    if (puVar13 != (ulong *)&DAT_fffffffffffffff8) {
      iVar5 = 1;
      do {
        uVar2 = (int)uVar6 + iVar5;
        iVar5 = iVar5 + 1;
        uVar6 = (ulong)(uVar2 & uVar4);
        puVar13 = *(ulong **)(lVar11 + uVar6 * 0x10);
        if (param_1 == puVar13) goto LAB_00b3a5e4;
      } while (puVar13 != (ulong *)&DAT_fffffffffffffff8);
    }
    goto LAB_00b3a584;
  }
LAB_00b3a5e4:
  uVar2 = *(uint *)(param_3 + 0x120);
  uVar6 = (ulong)uVar2;
  uVar4 = param_2 & 0x7fffffff;
  if ((uVar2 <= uVar4) ||
     (lVar11 = *(long *)(*(long *)(param_3 + 0x118) + (ulong)uVar4 * 8), lVar11 == 0)) {
    uVar1 = uVar4 + 1;
    if (uVar2 < uVar1) {
      uVar18 = (ulong)uVar1;
      if (uVar18 < uVar6) {
        *(uint *)(param_3 + 0x120) = uVar1;
        lVar11 = *(long *)(param_3 + 0x118);
      }
      else {
        if (uVar18 <= uVar6) goto LAB_00b3a708;
        if (*(uint *)(param_3 + 0x124) < uVar18) {
          FUN_00ffe354(param_3 + 0x118,param_3 + 0x128,uVar18,8);
          uVar6 = (ulong)*(uint *)(param_3 + 0x120);
        }
        lVar11 = *(long *)(param_3 + 0x118);
        uVar7 = *(undefined8 *)(param_3 + 0x128);
        puVar15 = (undefined8 *)(lVar11 + uVar6 * 8);
        puVar10 = (undefined8 *)(lVar11 + uVar18 * 8);
        if (puVar15 != puVar10) {
          uVar8 = (ulong)puVar15 >> 3 & 1;
          uVar12 = (ulong)((long)puVar10 - (long)(puVar15 + 1)) >> 3;
          uVar18 = uVar12 + 1;
          uVar9 = uVar18;
          if (uVar8 < uVar18) {
            uVar9 = uVar8;
          }
          if (uVar18 < 7) {
            uVar9 = uVar18;
LAB_00b3a790:
            *puVar15 = uVar7;
            puVar10 = puVar15 + 1;
            if (uVar9 == 1) {
LAB_00b3a89c:
              puVar15 = puVar10;
            }
            else {
              puVar15[1] = uVar7;
              puVar10 = puVar15 + 2;
              if (uVar9 == 2) goto LAB_00b3a89c;
              puVar15[2] = uVar7;
              puVar10 = puVar15 + 3;
              if (uVar9 == 3) goto LAB_00b3a89c;
              puVar15[3] = uVar7;
              puVar10 = puVar15 + 4;
              if (uVar9 == 4) goto LAB_00b3a89c;
              puVar15[4] = uVar7;
              puVar10 = puVar15 + 5;
              if (uVar9 != 6) goto LAB_00b3a89c;
              puVar15[5] = uVar7;
              puVar15 = puVar15 + 6;
            }
            if (uVar18 != uVar9) goto LAB_00b3a7ec;
          }
          else {
            if (uVar9 != 0) goto LAB_00b3a790;
LAB_00b3a7ec:
            uVar8 = ((uVar18 - uVar9) - 2 >> 1) + 1;
            if (uVar12 != uVar9) {
              uVar12 = 0;
              puVar10 = (undefined8 *)(lVar11 + (uVar9 + uVar6) * 8);
              do {
                puVar10[1] = uVar7;
                *puVar10 = uVar7;
                uVar12 = uVar12 + 1;
                puVar10 = puVar10 + 2;
              } while (uVar12 < uVar8);
              puVar15 = puVar15 + uVar8 * 2;
              if (uVar8 * 2 == uVar18 - uVar9) goto LAB_00b3a838;
            }
            *puVar15 = uVar7;
          }
LAB_00b3a838:
          lVar11 = *(long *)(param_3 + 0x118);
        }
        *(uint *)(param_3 + 0x120) = uVar1;
      }
    }
    else {
LAB_00b3a708:
      lVar11 = *(long *)(param_3 + 0x118);
    }
    uVar7 = FUN_00a016b8(param_2);
    *(undefined8 *)(lVar11 + (ulong)uVar4 * 8) = uVar7;
    lVar11 = *(long *)(*(long *)(param_3 + 0x118) + (ulong)uVar4 * 8);
    FUN_00a01eb0(param_3,lVar11);
  }
  if (*(int *)(lVar11 + 0x48) == 0) {
    return false;
  }
  uVar3 = *(ushort *)((long)param_1 + 0x36);
  puVar13 = param_1;
  if ((uVar3 >> 2 & 1) != 0) {
    do {
      puVar13 = (ulong *)(*puVar13 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar13 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar3 >> 3 & 1) != 0) {
    param_1 = (ulong *)param_1[1];
    uVar3 = *(ushort *)((long)param_1 + 0x36);
  }
  while ((puVar13 != (ulong *)param_1[1] && ((ushort)(*(short *)puVar13[3] - 0xcU) < 2))) {
    puVar13 = (ulong *)puVar13[1];
  }
  uVar4 = *(uint *)(*(long *)(param_3 + 0x98) + 0x100);
  lVar14 = *(long *)(*(long *)(param_3 + 0x98) + 0xf0);
  if (uVar4 != 0) {
    uVar6 = (ulong)(((uint)((ulong)puVar13 >> 4) & 0xfffffff ^ (uint)puVar13 >> 9) & uVar4 - 1);
    lVar16 = lVar14 + uVar6 * 0x10;
    puVar17 = *(ulong **)(lVar14 + uVar6 * 0x10);
    if (puVar13 == puVar17) goto LAB_00b3a6b8;
    if (puVar17 != (ulong *)&DAT_fffffffffffffff8) {
      iVar5 = 1;
      do {
        uVar2 = (int)uVar6 + iVar5;
        iVar5 = iVar5 + 1;
        uVar6 = (ulong)(uVar2 & uVar4 - 1);
        lVar16 = lVar14 + uVar6 * 0x10;
        puVar17 = *(ulong **)(lVar14 + uVar6 * 0x10);
        if (puVar13 == puVar17) goto LAB_00b3a6b8;
      } while (puVar17 != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  lVar16 = lVar14 + (ulong)uVar4 * 0x10;
LAB_00b3a6b8:
  uVar6 = *(ulong *)(lVar16 + 8);
  lVar11 = FUN_009f8ac0(lVar11,uVar6);
  if ((*(ulong *)(lVar11 + 8) >> 1 & 3) == 0) {
    return false;
  }
  return (*(ulong *)(lVar11 + 8) & 0xfffffffffffffff8) == (uVar6 & 0xfffffffffffffff8);
}

