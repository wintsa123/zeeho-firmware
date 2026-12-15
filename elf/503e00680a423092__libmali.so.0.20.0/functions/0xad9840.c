// 功能：功能未能确认；函数体调用了 FUN_009f8ac0、FUN_00ffe354。
// rea decompile_all
// name: FUN_00ad9840
// address: 0xad9840
// body: available
// range: 0xad9840-0xad9bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ad9840(long param_1,uint param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 *puVar18;
  ulong uVar19;
  
  param_3 = param_3 & 0xfffffffffffffff8;
  lVar13 = *(long *)(param_1 + 0x20);
  uVar16 = *(undefined8 *)(param_1 + 0x18);
  cVar3 = *(char *)(param_1 + 0x3a);
  if (-1 < (int)param_2) {
    plVar14 = *(long **)(*(long *)(lVar13 + 0x228) + (ulong)param_2 * 8);
    if ((plVar14 == (long *)0x0) ||
       (puVar5 = (ulong *)FUN_009f8ac0(plVar14,param_3),
       puVar5 == (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18))) {
      return 0;
    }
    uVar4 = 0;
    if ((*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3) <=
        *(uint *)(param_3 + 0x18)) {
      uVar4 = -(uint)((param_3 | 4) == puVar5[1]);
    }
    return uVar4;
  }
  uVar2 = *(uint *)(lVar13 + 0x120);
  uVar8 = (ulong)uVar2;
  uVar4 = param_2 & 0x7fffffff;
  if ((uVar4 < uVar2) &&
     (plVar14 = *(long **)(*(long *)(lVar13 + 0x118) + (ulong)uVar4 * 8), plVar14 != (long *)0x0))
  goto LAB_00ad992c;
  uVar1 = uVar4 + 1;
  if (uVar2 < uVar1) {
    uVar19 = (ulong)uVar1;
    if (uVar19 < uVar8) {
      *(uint *)(lVar13 + 0x120) = uVar1;
      lVar17 = *(long *)(lVar13 + 0x118);
    }
    else {
      if (uVar19 <= uVar8) goto LAB_00ad99d0;
      if (*(uint *)(lVar13 + 0x124) < uVar19) {
        FUN_00ffe354(lVar13 + 0x118,lVar13 + 0x128,uVar19,8);
        uVar8 = (ulong)*(uint *)(lVar13 + 0x120);
      }
      lVar17 = *(long *)(lVar13 + 0x118);
      uVar6 = *(undefined8 *)(lVar13 + 0x128);
      puVar18 = (undefined8 *)(lVar17 + uVar19 * 8);
      puVar12 = (undefined8 *)(lVar17 + uVar8 * 8);
      if (puVar12 != puVar18) {
        puVar11 = puVar12 + 1;
        uVar9 = (ulong)puVar12 >> 3 & 1;
        uVar7 = (ulong)((long)puVar18 - (long)puVar11) >> 3;
        uVar19 = uVar7 + 1;
        uVar10 = uVar19;
        if (uVar9 < uVar19) {
          uVar10 = uVar9;
        }
        if (uVar19 < 7) {
          uVar10 = uVar19;
LAB_00ad9ad8:
          *(undefined8 *)(lVar17 + uVar8 * 8) = uVar6;
          if (uVar10 != 1) {
            puVar12[1] = uVar6;
            puVar11 = puVar12 + 2;
            if (uVar10 != 2) {
              puVar12[2] = uVar6;
              puVar11 = puVar12 + 3;
              if (uVar10 != 3) {
                puVar12[3] = uVar6;
                puVar11 = puVar12 + 4;
                if (uVar10 != 4) {
                  puVar12[4] = uVar6;
                  puVar11 = puVar12 + 5;
                  if (uVar10 == 6) {
                    puVar12[5] = uVar6;
                    puVar11 = puVar12 + 6;
                  }
                }
              }
            }
          }
          puVar12 = puVar11;
          if (uVar10 != uVar19) goto LAB_00ad9b34;
        }
        else {
          if (uVar10 != 0) goto LAB_00ad9ad8;
LAB_00ad9b34:
          uVar9 = ((uVar19 - uVar10) - 2 >> 1) + 1;
          if (uVar10 != uVar7) {
            uVar7 = 0;
            puVar18 = (undefined8 *)(lVar17 + (uVar10 + uVar8) * 8);
            do {
              puVar18[1] = uVar6;
              *puVar18 = uVar6;
              uVar7 = uVar7 + 1;
              puVar18 = puVar18 + 2;
            } while (uVar7 < uVar9);
            puVar12 = puVar12 + uVar9 * 2;
            if (uVar19 - uVar10 == uVar9 * 2) goto LAB_00ad9b80;
          }
          *puVar12 = uVar6;
        }
LAB_00ad9b80:
        lVar17 = *(long *)(lVar13 + 0x118);
      }
      *(uint *)(lVar13 + 0x120) = uVar1;
    }
  }
  else {
LAB_00ad99d0:
    lVar17 = *(long *)(lVar13 + 0x118);
  }
  uVar6 = FUN_00a016b8(param_2);
  *(undefined8 *)(lVar17 + (ulong)uVar4 * 8) = uVar6;
  plVar14 = *(long **)(*(long *)(lVar13 + 0x118) + (ulong)uVar4 * 8);
  FUN_00a01eb0(lVar13,plVar14);
LAB_00ad992c:
  if ((cVar3 == '\0') || (plVar15 = (long *)plVar14[0xd], plVar15 == (long *)0x0)) {
    puVar5 = (ulong *)FUN_009f8ac0(plVar14,param_3);
    if (puVar5 == (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18)) {
      return 0;
    }
    uVar4 = 0;
    if ((((*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3) <=
          *(uint *)(param_3 + 0x18)) && ((param_3 | 4) == puVar5[1])) &&
       (uVar4 = 0xffffffff, cVar3 != '\0')) {
      uVar4 = FUN_00a811e8(uVar16,param_2);
      return uVar4;
    }
  }
  else {
    uVar4 = 0;
    do {
      puVar5 = (ulong *)FUN_009f8ac0(plVar15,param_3);
      if (((puVar5 != (ulong *)(*plVar15 + (ulong)*(uint *)(plVar15 + 1) * 0x18)) &&
          ((*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3) <=
           *(uint *)(param_3 + 0x18))) && ((param_3 | 4) == puVar5[1])) {
        uVar4 = uVar4 | *(uint *)(plVar15 + 0xe);
      }
      plVar15 = (long *)plVar15[0xd];
    } while (plVar15 != (long *)0x0);
  }
  return uVar4;
}

