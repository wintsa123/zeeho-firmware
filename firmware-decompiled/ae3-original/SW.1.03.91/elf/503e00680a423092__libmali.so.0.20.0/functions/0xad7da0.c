// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ad7da0
// address: 0xad7da0
// body: available
// range: 0xad7da0-0xad81eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad7da0(long param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  size_t __n;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  ulong *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  long *plVar19;
  uint *puVar20;
  uint *__dest;
  ulong uVar21;
  
  uVar4 = *(ushort *)((long)param_2 + 0x36);
  puVar5 = param_2;
  if ((uVar4 >> 2 & 1) != 0) {
    do {
      puVar5 = (ulong *)(*puVar5 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar5 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar4 >> 3 & 1) != 0) {
    param_2 = (ulong *)param_2[1];
    uVar4 = *(ushort *)((long)param_2 + 0x36);
  }
  while (((ulong *)param_2[1] != puVar5 && ((ushort)(*(short *)puVar5[3] - 0xcU) < 2))) {
    puVar5 = (ulong *)puVar5[1];
  }
  uVar10 = *(uint *)(*(long *)(param_3 + 0x98) + 0x100);
  lVar11 = *(long *)(*(long *)(param_3 + 0x98) + 0xf0);
  if (uVar10 != 0) {
    uVar8 = (ulong)(((uint)((ulong)puVar5 >> 4) & 0xfffffff ^ (uint)puVar5 >> 9) & uVar10 - 1);
    lVar15 = lVar11 + uVar8 * 0x10;
    puVar16 = *(ulong **)(lVar11 + uVar8 * 0x10);
    if (puVar5 == puVar16) goto LAB_00ad7e50;
    if (puVar16 != (ulong *)&DAT_fffffffffffffff8) {
      iVar14 = 1;
      do {
        uVar2 = (int)uVar8 + iVar14;
        iVar14 = iVar14 + 1;
        uVar8 = (ulong)(uVar2 & uVar10 - 1);
        lVar15 = lVar11 + uVar8 * 0x10;
        puVar16 = *(ulong **)(lVar11 + uVar8 * 0x10);
        if (puVar5 == puVar16) goto LAB_00ad7e50;
      } while (puVar16 != (ulong *)&DAT_fffffffffffffff8);
    }
  }
  lVar15 = lVar11 + (ulong)uVar10 * 0x10;
LAB_00ad7e50:
  puVar20 = *(uint **)(param_1 + 0x50);
  uVar8 = (ulong)*(uint *)(param_1 + 0x58);
  uVar21 = *(ulong *)(lVar15 + 8) & 0xfffffffffffffff8;
  __dest = puVar20;
LAB_00ad7e74:
  if (__dest == puVar20 + (uVar8 & 0xffffffff) * 2) {
    return;
  }
  do {
    uVar10 = *__dest;
    if ((int)uVar10 < 0) {
      uVar3 = *(uint *)(param_3 + 0x120);
      uVar8 = (ulong)uVar3;
      uVar2 = uVar10 & 0x7fffffff;
      if ((uVar3 <= uVar2) ||
         (plVar19 = *(long **)(*(long *)(param_3 + 0x118) + (ulong)uVar2 * 8),
         plVar19 == (long *)0x0)) {
        uVar1 = uVar2 + 1;
        if (uVar3 < uVar1) {
          uVar17 = (ulong)uVar1;
          if (uVar17 < uVar8) {
            *(uint *)(param_3 + 0x120) = uVar1;
            lVar11 = *(long *)(param_3 + 0x118);
          }
          else {
            if (uVar17 <= uVar8) goto LAB_00ad7fbc;
            if (*(uint *)(param_3 + 0x124) < uVar17) {
              FUN_00ffe354(param_3 + 0x118,param_3 + 0x128,uVar17,8);
              uVar8 = (ulong)*(uint *)(param_3 + 0x120);
            }
            lVar11 = *(long *)(param_3 + 0x118);
            uVar6 = *(undefined8 *)(param_3 + 0x128);
            puVar18 = (undefined8 *)(lVar11 + uVar8 * 8);
            puVar9 = (undefined8 *)(lVar11 + uVar17 * 8);
            if (puVar18 != puVar9) {
              uVar12 = (ulong)puVar18 >> 3 & 1;
              uVar7 = (ulong)((long)puVar9 - (long)(puVar18 + 1)) >> 3;
              uVar17 = uVar7 + 1;
              uVar13 = uVar17;
              if (uVar12 < uVar17) {
                uVar13 = uVar12;
              }
              if (uVar17 < 7) {
                uVar13 = uVar17;
LAB_00ad80cc:
                *puVar18 = uVar6;
                puVar9 = puVar18 + 1;
                if (uVar13 == 1) {
LAB_00ad81b0:
                  puVar18 = puVar9;
                }
                else {
                  puVar18[1] = uVar6;
                  puVar9 = puVar18 + 2;
                  if (uVar13 == 2) goto LAB_00ad81b0;
                  puVar18[2] = uVar6;
                  puVar9 = puVar18 + 3;
                  if (uVar13 == 3) goto LAB_00ad81b0;
                  puVar18[3] = uVar6;
                  puVar9 = puVar18 + 4;
                  if (uVar13 == 4) goto LAB_00ad81b0;
                  puVar18[4] = uVar6;
                  puVar9 = puVar18 + 5;
                  if (uVar13 != 6) goto LAB_00ad81b0;
                  puVar18[5] = uVar6;
                  puVar18 = puVar18 + 6;
                }
                if (uVar13 != uVar17) goto LAB_00ad8128;
              }
              else {
                if (uVar13 != 0) goto LAB_00ad80cc;
LAB_00ad8128:
                uVar12 = ((uVar17 - uVar13) - 2 >> 1) + 1;
                if (uVar13 != uVar7) {
                  uVar7 = 0;
                  puVar9 = (undefined8 *)(lVar11 + (uVar13 + uVar8) * 8);
                  do {
                    puVar9[1] = uVar6;
                    *puVar9 = uVar6;
                    uVar7 = uVar7 + 1;
                    puVar9 = puVar9 + 2;
                  } while (uVar7 < uVar12);
                  puVar18 = puVar18 + uVar12 * 2;
                  if (uVar12 * 2 == uVar17 - uVar13) goto LAB_00ad8174;
                }
                *puVar18 = uVar6;
              }
LAB_00ad8174:
              lVar11 = *(long *)(param_3 + 0x118);
            }
            *(uint *)(param_3 + 0x120) = uVar1;
          }
        }
        else {
LAB_00ad7fbc:
          lVar11 = *(long *)(param_3 + 0x118);
        }
        uVar6 = FUN_00a016b8(uVar10);
        *(undefined8 *)(lVar11 + (ulong)uVar2 * 8) = uVar6;
        plVar19 = *(long **)(*(long *)(param_3 + 0x118) + (ulong)uVar2 * 8);
        FUN_00a01eb0(param_3);
        goto LAB_00ad7e90;
      }
LAB_00ad7e94:
      puVar16 = (ulong *)FUN_009f8ac0(plVar19,uVar21);
      puVar5 = (ulong *)(*plVar19 + (ulong)*(uint *)(plVar19 + 1) * 0x18);
      if (puVar16 != puVar5) {
        uVar10 = *(uint *)((*puVar16 & 0xfffffffffffffff8) + 0x18);
        if (*(uint *)(uVar21 + 0x18) < (uVar10 | (uint)(*puVar16 >> 1) & 3)) {
          uVar8 = 0;
LAB_00ad7ee8:
          if (uVar10 <= *(uint *)(uVar21 + 0x18)) {
            uVar8 = puVar16[1];
          }
        }
        else {
          uVar8 = puVar16[1];
          if (uVar21 != (uVar8 & 0xfffffffffffffff8)) goto LAB_00ad7ee8;
          if (puVar5 != puVar16 + 3) {
            uVar10 = *(uint *)((puVar16[3] & 0xfffffffffffffff8) + 0x18);
            puVar16 = puVar16 + 3;
            goto LAB_00ad7ee8;
          }
        }
        if ((uVar8 >> 1 & 3) == 3) break;
      }
    }
    else {
      plVar19 = *(long **)(*(long *)(param_3 + 0x228) + (ulong)uVar10 * 8);
LAB_00ad7e90:
      if (plVar19 != (long *)0x0) goto LAB_00ad7e94;
    }
    __dest = __dest + 2;
    if (__dest == (uint *)(*(long *)(param_1 + 0x50) + (ulong)*(uint *)(param_1 + 0x58) * 8)) {
      return;
    }
  } while( true );
  uVar10 = *(uint *)(param_1 + 0xa8);
  if (*(uint *)(param_1 + 0xac) <= uVar10) {
    FUN_00ffe354(param_1 + 0xa0,param_1 + 0xb0,0,8);
    uVar10 = *(uint *)(param_1 + 0xa8);
  }
  *(undefined8 *)(*(long *)(param_1 + 0xa0) + (ulong)uVar10 * 8) = *(undefined8 *)__dest;
  uVar8 = (ulong)*(uint *)(param_1 + 0x58);
  puVar20 = *(uint **)(param_1 + 0x50);
  __n = (long)puVar20 + (uVar8 * 8 - (long)(__dest + 2));
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
  if (7 < (long)__n) {
    memmove(__dest,__dest + 2,__n);
    uVar8 = (ulong)*(uint *)(param_1 + 0x58);
    puVar20 = *(uint **)(param_1 + 0x50);
  }
  uVar8 = uVar8 - 1;
  *(int *)(param_1 + 0x58) = (int)uVar8;
  goto LAB_00ad7e74;
}

