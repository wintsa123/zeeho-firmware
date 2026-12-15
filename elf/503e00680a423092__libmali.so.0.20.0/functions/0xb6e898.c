// 功能：功能未能确认；可见将 0x7f800000 写入 lVar11 偏移 0x74 处的操作。
// rea decompile_all
// name: FUN_00b6e898
// address: 0xb6e898
// body: available
// range: 0xb6e898-0xb6ede7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00b6e898(long param_1,uint param_2,char param_3)

{
  long *plVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  void *pvVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  size_t __size;
  uint uVar20;
  ulong uVar21;
  long lVar22;
  
  uVar20 = param_2 & 0x7fffffff;
  uVar19 = (ulong)uVar20;
  uVar4 = FUN_00a828cc(*(long *)(param_1 + 0x18),
                       *(ulong *)(*(long *)(*(long *)(param_1 + 0x18) + 0x18) + uVar19 * 0x10) &
                       0xfffffffffffffff8,"",0);
  if (*(long *)(param_1 + 0x28) == 0) {
    uVar21 = (ulong)(uVar4 & 0x7fffffff);
  }
  else {
    lVar11 = *(long *)(*(long *)(param_1 + 0x28) + 0xc0);
    uVar21 = (ulong)(uVar4 & 0x7fffffff);
    uVar3 = *(uint *)(lVar11 + uVar19 * 4);
    if (uVar3 == 0) {
      uVar3 = param_2;
    }
    *(uint *)(lVar11 + uVar21 * 4) = uVar3;
  }
  lVar11 = *(long *)(param_1 + 0x20);
  uVar3 = (int)uVar21 + 1;
  if (*(uint *)(lVar11 + 0x120) < uVar3) {
    uVar16 = (ulong)uVar3;
    uVar18 = (ulong)*(uint *)(lVar11 + 0x120);
    if (uVar16 < uVar18) {
      *(uint *)(lVar11 + 0x120) = uVar3;
      goto LAB_00b6e928;
    }
    if (uVar16 <= uVar18) goto LAB_00b6e928;
    if (*(uint *)(lVar11 + 0x124) < uVar16) {
      FUN_00ffe354(lVar11 + 0x118,lVar11 + 0x128,uVar16,8);
      uVar18 = (ulong)*(uint *)(lVar11 + 0x120);
    }
    lVar22 = *(long *)(lVar11 + 0x118);
    uVar5 = *(undefined8 *)(lVar11 + 0x128);
    puVar14 = (undefined8 *)(lVar22 + uVar18 * 8);
    puVar8 = (undefined8 *)(lVar22 + uVar16 * 8);
    if (puVar14 != puVar8) {
      uVar15 = (ulong)puVar14 >> 3 & 1;
      uVar13 = (ulong)((long)puVar8 - (long)(puVar14 + 1)) >> 3;
      uVar16 = uVar13 + 1;
      uVar10 = uVar16;
      if (uVar15 < uVar16) {
        uVar10 = uVar15;
      }
      if (uVar16 < 7) {
        uVar10 = uVar16;
LAB_00b6eb28:
        *puVar14 = uVar5;
        puVar8 = puVar14 + 1;
        if (uVar10 == 1) {
LAB_00b6ed88:
          puVar14 = puVar8;
        }
        else {
          puVar14[1] = uVar5;
          puVar8 = puVar14 + 2;
          if (uVar10 == 2) goto LAB_00b6ed88;
          puVar14[2] = uVar5;
          puVar8 = puVar14 + 3;
          if (uVar10 == 3) goto LAB_00b6ed88;
          puVar14[3] = uVar5;
          puVar8 = puVar14 + 4;
          if (uVar10 == 4) goto LAB_00b6ed88;
          puVar14[4] = uVar5;
          puVar8 = puVar14 + 5;
          if (uVar10 != 6) goto LAB_00b6ed88;
          puVar14[5] = uVar5;
          puVar14 = puVar14 + 6;
        }
        if (uVar10 != uVar16) goto LAB_00b6eb84;
      }
      else {
        if (uVar10 != 0) goto LAB_00b6eb28;
LAB_00b6eb84:
        uVar15 = ((uVar16 - uVar10) - 2 >> 1) + 1;
        if (uVar10 != uVar13) {
          uVar13 = 0;
          puVar8 = (undefined8 *)(lVar22 + (uVar10 + uVar18) * 8);
          do {
            puVar8[1] = uVar5;
            *puVar8 = uVar5;
            uVar13 = uVar13 + 1;
            puVar8 = puVar8 + 2;
          } while (uVar13 < uVar15);
          puVar14 = puVar14 + uVar15 * 2;
          if (uVar15 * 2 == uVar16 - uVar10) goto LAB_00b6ebd0;
        }
        *puVar14 = uVar5;
      }
LAB_00b6ebd0:
      lVar22 = *(long *)(lVar11 + 0x118);
    }
    *(uint *)(lVar11 + 0x120) = uVar3;
  }
  else {
LAB_00b6e928:
    lVar22 = *(long *)(lVar11 + 0x118);
  }
  uVar5 = FUN_00a016b8(uVar4);
  *(undefined8 *)(lVar22 + uVar21 * 8) = uVar5;
  lVar11 = *(long *)(*(long *)(lVar11 + 0x118) + uVar21 * 8);
  if ((*(long *)(param_1 + 8) != 0) && (*(float *)(*(long *)(param_1 + 8) + 0x74) == INFINITY)) {
    *(undefined4 *)(lVar11 + 0x74) = 0x7f800000;
  }
  if (param_3 == '\0') {
    return lVar11;
  }
  lVar22 = *(long *)(param_1 + 0x20);
  uVar4 = *(uint *)(lVar22 + 0x120);
  if ((uVar20 < uVar4) &&
     (lVar17 = *(long *)(*(long *)(lVar22 + 0x118) + (ulong)uVar20 * 8), lVar17 != 0))
  goto LAB_00b6e9ac;
  uVar20 = uVar20 + 1;
  if (uVar4 < uVar20) {
    uVar18 = (ulong)uVar20;
    uVar21 = (ulong)uVar4;
    if (uVar18 < uVar21) {
      *(uint *)(lVar22 + 0x120) = uVar20;
      lVar17 = *(long *)(lVar22 + 0x118);
    }
    else {
      if (uVar18 <= uVar21) goto LAB_00b6ebec;
      if (*(uint *)(lVar22 + 0x124) < uVar18) {
        FUN_00ffe354(lVar22 + 0x118,lVar22 + 0x128,uVar18,8);
        uVar21 = (ulong)*(uint *)(lVar22 + 0x120);
      }
      lVar17 = *(long *)(lVar22 + 0x118);
      uVar5 = *(undefined8 *)(lVar22 + 0x128);
      puVar14 = (undefined8 *)(lVar17 + uVar21 * 8);
      puVar8 = (undefined8 *)(lVar17 + uVar18 * 8);
      if (puVar14 != puVar8) {
        uVar15 = (ulong)puVar14 >> 3 & 1;
        uVar10 = (ulong)((long)puVar8 - (long)(puVar14 + 1)) >> 3;
        uVar18 = uVar10 + 1;
        uVar16 = uVar18;
        if (uVar15 < uVar18) {
          uVar16 = uVar15;
        }
        if (uVar18 < 7) {
          uVar16 = uVar18;
LAB_00b6ec78:
          *puVar14 = uVar5;
          puVar8 = puVar14 + 1;
          if (uVar16 == 1) {
LAB_00b6edbc:
            puVar14 = puVar8;
          }
          else {
            puVar14[1] = uVar5;
            puVar8 = puVar14 + 2;
            if (uVar16 == 2) goto LAB_00b6edbc;
            puVar14[2] = uVar5;
            puVar8 = puVar14 + 3;
            if (uVar16 == 3) goto LAB_00b6edbc;
            puVar14[3] = uVar5;
            puVar8 = puVar14 + 4;
            if (uVar16 == 4) goto LAB_00b6edbc;
            puVar14[4] = uVar5;
            puVar8 = puVar14 + 5;
            if (uVar16 != 6) goto LAB_00b6edbc;
            puVar14[5] = uVar5;
            puVar14 = puVar14 + 6;
          }
          if (uVar18 != uVar16) goto LAB_00b6ecd4;
        }
        else {
          if (uVar16 != 0) goto LAB_00b6ec78;
LAB_00b6ecd4:
          uVar15 = ((uVar18 - uVar16) - 2 >> 1) + 1;
          if (uVar10 != uVar16) {
            uVar10 = 0;
            puVar8 = (undefined8 *)(lVar17 + (uVar16 + uVar21) * 8);
            do {
              puVar8[1] = uVar5;
              *puVar8 = uVar5;
              uVar10 = uVar10 + 1;
              puVar8 = puVar8 + 2;
            } while (uVar10 < uVar15);
            puVar14 = puVar14 + uVar15 * 2;
            if (uVar15 * 2 == uVar18 - uVar16) goto LAB_00b6ed20;
          }
          *puVar14 = uVar5;
        }
LAB_00b6ed20:
        lVar17 = *(long *)(lVar22 + 0x118);
      }
      *(uint *)(lVar22 + 0x120) = uVar20;
    }
  }
  else {
LAB_00b6ebec:
    lVar17 = *(long *)(lVar22 + 0x118);
  }
  uVar5 = FUN_00a016b8(param_2);
  *(undefined8 *)(lVar17 + uVar19 * 8) = uVar5;
  lVar17 = *(long *)(*(long *)(lVar22 + 0x118) + uVar19 * 8);
  FUN_00a01eb0(lVar22,lVar17);
  lVar22 = *(long *)(param_1 + 0x20);
LAB_00b6e9ac:
  lVar17 = *(long *)(lVar17 + 0x68);
  if (lVar17 != 0) {
    plVar1 = (long *)(lVar22 + 0xb0);
    do {
      lVar12 = *plVar1;
      __size = 0x40000000000;
      lVar9 = (lVar12 + 0xfU & 0xfffffffffffffff0) - lVar12;
      uVar2 = *(undefined4 *)(lVar17 + 0x70);
      *(long *)(lVar22 + 0x100) = *(long *)(lVar22 + 0x100) + 0x78;
      if ((ulong)(*(long *)(lVar22 + 0xb8) - lVar12) < lVar9 + 0x78U) {
        uVar20 = *(uint *)(lVar22 + 200);
        if (uVar20 >> 7 < 0x1e) {
          __size = 0x1000L << ((ulong)(uVar20 >> 7) & 0x3f);
        }
        pvVar6 = malloc(__size);
        if (pvVar6 == (void *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar20 = *(uint *)(lVar22 + 200);
          if (*(uint *)(lVar22 + 0xcc) <= uVar20) goto LAB_00b6ed60;
        }
        else if (*(uint *)(lVar22 + 0xcc) <= uVar20) {
LAB_00b6ed60:
          FUN_00ffe354(lVar22 + 0xc0,lVar22 + 0xd0,0,8);
          uVar20 = *(uint *)(lVar22 + 200);
        }
        plVar7 = (long *)((long)pvVar6 + 0xfU & 0xfffffffffffffff0);
        *(void **)(*(long *)(lVar22 + 0xc0) + (ulong)uVar20 * 8) = pvVar6;
        *(int *)(lVar22 + 200) = *(int *)(lVar22 + 200) + 1;
        *(size_t *)(lVar22 + 0xb8) = (long)pvVar6 + __size;
        *plVar1 = (long)(plVar7 + 0xf);
      }
      else {
        plVar7 = (long *)(lVar12 + lVar9);
        *plVar1 = (long)(plVar7 + 0xf);
      }
      plVar7[0xd] = 0;
      *(undefined4 *)((long)plVar7 + 0xc) = 2;
      *(undefined4 *)((long)plVar7 + 0x4c) = 2;
      *(undefined4 *)(plVar7 + 1) = 0;
      *(undefined4 *)(plVar7 + 9) = 0;
      plVar7[0xc] = 0;
      *(undefined4 *)(plVar7 + 0xe) = uVar2;
      *plVar7 = (long)(plVar7 + 2);
      plVar7[8] = (long)(plVar7 + 10);
      plVar7[0xd] = *(long *)(lVar11 + 0x68);
      *(long **)(lVar11 + 0x68) = plVar7;
      lVar17 = *(long *)(lVar17 + 0x68);
    } while (lVar17 != 0);
  }
  return lVar11;
}

