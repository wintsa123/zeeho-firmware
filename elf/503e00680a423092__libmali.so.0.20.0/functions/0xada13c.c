// 功能：功能未能确认；函数体调用了 FUN_009f8ac0、FUN_00ffe354。
// rea decompile_all
// name: FUN_00ada13c
// address: 0xada13c
// body: available
// range: 0xada13c-0xada51b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ada13c(long param_1,uint param_2,ulong param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  uint uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 *puVar18;
  ulong uVar19;
  
  lVar12 = *(long *)(param_1 + 0x20);
  uVar16 = *(undefined8 *)(param_1 + 0x18);
  cVar1 = *(char *)(param_1 + 0x3a);
  if (-1 < (int)param_2) {
    plVar13 = *(long **)(*(long *)(lVar12 + 0x228) + (ulong)param_2 * 8);
    if ((plVar13 == (long *)0x0) ||
       (puVar4 = (ulong *)FUN_009f8ac0(plVar13,param_3),
       puVar4 == (ulong *)(*plVar13 + (ulong)*(uint *)(plVar13 + 1) * 0x18))) {
      return 0;
    }
    uVar3 = 0;
    uVar15 = *(uint *)((param_3 & 0xfffffffffffffff8) + 0x18);
    uVar2 = *(uint *)((*puVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar4 >> 1) & 3;
    if ((uVar2 <= (uVar15 | (uint)(param_3 >> 1) & 3)) && (uVar2 < (uVar15 | 1))) {
      uVar3 = -(uint)((param_3 & 0xfffffffffffffff8 | 6) != puVar4[1]);
    }
    return uVar3;
  }
  uVar15 = *(uint *)(lVar12 + 0x120);
  uVar7 = (ulong)uVar15;
  uVar3 = param_2 & 0x7fffffff;
  if ((uVar3 < uVar15) &&
     (plVar13 = *(long **)(*(long *)(lVar12 + 0x118) + (ulong)uVar3 * 8), plVar13 != (long *)0x0))
  goto LAB_00ada240;
  uVar2 = uVar3 + 1;
  if (uVar15 < uVar2) {
    uVar19 = (ulong)uVar2;
    if (uVar19 < uVar7) {
      *(uint *)(lVar12 + 0x120) = uVar2;
      lVar17 = *(long *)(lVar12 + 0x118);
    }
    else {
      if (uVar19 <= uVar7) goto LAB_00ada2fc;
      if (*(uint *)(lVar12 + 0x124) < uVar19) {
        FUN_00ffe354(lVar12 + 0x118,lVar12 + 0x128,uVar19,8);
        uVar7 = (ulong)*(uint *)(lVar12 + 0x120);
      }
      lVar17 = *(long *)(lVar12 + 0x118);
      uVar5 = *(undefined8 *)(lVar12 + 0x128);
      puVar18 = (undefined8 *)(lVar17 + uVar19 * 8);
      puVar11 = (undefined8 *)(lVar17 + uVar7 * 8);
      if (puVar11 != puVar18) {
        puVar10 = puVar11 + 1;
        uVar8 = (ulong)puVar11 >> 3 & 1;
        uVar6 = (ulong)((long)puVar18 - (long)puVar10) >> 3;
        uVar19 = uVar6 + 1;
        uVar9 = uVar19;
        if (uVar8 < uVar19) {
          uVar9 = uVar8;
        }
        if (uVar19 < 7) {
          uVar9 = uVar19;
LAB_00ada41c:
          *(undefined8 *)(lVar17 + uVar7 * 8) = uVar5;
          if (uVar9 != 1) {
            puVar11[1] = uVar5;
            puVar10 = puVar11 + 2;
            if (uVar9 != 2) {
              puVar11[2] = uVar5;
              puVar10 = puVar11 + 3;
              if (uVar9 != 3) {
                puVar11[3] = uVar5;
                puVar10 = puVar11 + 4;
                if (uVar9 != 4) {
                  puVar11[4] = uVar5;
                  puVar10 = puVar11 + 5;
                  if (uVar9 == 6) {
                    puVar11[5] = uVar5;
                    puVar10 = puVar11 + 6;
                  }
                }
              }
            }
          }
          puVar11 = puVar10;
          if (uVar9 != uVar19) goto LAB_00ada478;
        }
        else {
          if (uVar9 != 0) goto LAB_00ada41c;
LAB_00ada478:
          uVar8 = ((uVar19 - uVar9) - 2 >> 1) + 1;
          if (uVar9 != uVar6) {
            uVar6 = 0;
            puVar18 = (undefined8 *)(lVar17 + (uVar9 + uVar7) * 8);
            do {
              puVar18[1] = uVar5;
              *puVar18 = uVar5;
              uVar6 = uVar6 + 1;
              puVar18 = puVar18 + 2;
            } while (uVar6 < uVar8);
            puVar11 = puVar11 + uVar8 * 2;
            if (uVar8 * 2 == uVar19 - uVar9) goto LAB_00ada4c4;
          }
          *puVar11 = uVar5;
        }
LAB_00ada4c4:
        lVar17 = *(long *)(lVar12 + 0x118);
      }
      *(uint *)(lVar12 + 0x120) = uVar2;
    }
  }
  else {
LAB_00ada2fc:
    lVar17 = *(long *)(lVar12 + 0x118);
  }
  uVar5 = FUN_00a016b8(param_2);
  *(undefined8 *)(lVar17 + (ulong)uVar3 * 8) = uVar5;
  plVar13 = *(long **)(*(long *)(lVar12 + 0x118) + (ulong)uVar3 * 8);
  FUN_00a01eb0(lVar12,plVar13);
LAB_00ada240:
  if ((cVar1 == '\0') || (plVar14 = (long *)plVar13[0xd], plVar14 == (long *)0x0)) {
    puVar4 = (ulong *)FUN_009f8ac0(plVar13,param_3);
    if (puVar4 == (ulong *)(*plVar13 + (ulong)*(uint *)(plVar13 + 1) * 0x18)) {
      return 0;
    }
    uVar15 = 0;
    uVar3 = *(uint *)((param_3 & 0xfffffffffffffff8) + 0x18);
    uVar2 = *(uint *)((*puVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar4 >> 1) & 3;
    if ((((uVar2 <= (uVar3 | (uint)(param_3 >> 1) & 3)) && (uVar2 < (uVar3 | 1))) &&
        ((param_3 & 0xfffffffffffffff8 | 6) != puVar4[1])) && (uVar15 = 0xffffffff, cVar1 != '\0'))
    {
      uVar3 = FUN_00a811e8(uVar16,param_2);
      return uVar3;
    }
  }
  else {
    uVar15 = 0;
    do {
      puVar4 = (ulong *)FUN_009f8ac0(plVar14,param_3);
      if (puVar4 != (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18)) {
        uVar3 = *(uint *)((param_3 & 0xfffffffffffffff8) + 0x18);
        uVar2 = *(uint *)((*puVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar4 >> 1) & 3;
        if (((uVar2 <= (uVar3 | (uint)(param_3 >> 1) & 3)) && (uVar2 < (uVar3 | 1))) &&
           ((param_3 & 0xfffffffffffffff8 | 6) != puVar4[1])) {
          uVar15 = uVar15 | *(uint *)(plVar14 + 0xe);
        }
      }
      plVar14 = (long *)plVar14[0xd];
    } while (plVar14 != (long *)0x0);
  }
  return uVar15;
}

