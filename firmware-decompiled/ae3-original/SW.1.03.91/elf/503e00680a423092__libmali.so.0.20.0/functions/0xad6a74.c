// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ad6a74
// address: 0xad6a74
// body: available
// range: 0xad6a74-0xad6ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad6a74(long *param_1,long param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  size_t sVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  undefined4 *puVar16;
  undefined4 *__dest;
  ulong uVar17;
  ulong uVar18;
  uint *puVar19;
  uint *__dest_00;
  long *plVar20;
  long *plVar21;
  
  uVar18 = param_4 & 0xfffffffffffffff8;
  puVar19 = (uint *)param_1[10];
  uVar4 = *(uint *)(param_1 + 0xb);
  uVar17 = uVar18 | 6;
  __dest_00 = puVar19;
LAB_00ad6abc:
  puVar19 = puVar19 + (ulong)uVar4 * 2;
  do {
    if (__dest_00 == puVar19) {
      puVar16 = (undefined4 *)*param_1;
      uVar17 = (ulong)*(uint *)(param_1 + 1);
      __dest = puVar16;
      do {
        if (__dest == puVar16 + (uVar17 & 0xffffffff) * 2) {
          return;
        }
        while( true ) {
          uVar4 = FUN_00ad6714(param_2,param_3,*__dest,param_4 & 0xfffffffffffffff8,0xffffffff);
          if ((uVar4 & __dest[1]) == 0) break;
          __dest[1] = uVar4 & __dest[1];
          __dest = __dest + 2;
          if (__dest == (undefined4 *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 8)) {
            return;
          }
        }
        uVar17 = (ulong)*(uint *)(param_1 + 1);
        puVar16 = (undefined4 *)*param_1;
        sVar10 = (long)puVar16 + (uVar17 * 8 - (long)(__dest + 2));
        if (7 < (long)sVar10) {
          memmove(__dest,__dest + 2,sVar10);
          uVar17 = (ulong)*(uint *)(param_1 + 1);
          puVar16 = (undefined4 *)*param_1;
        }
        uVar17 = uVar17 - 1;
        *(int *)(param_1 + 1) = (int)uVar17;
      } while( true );
    }
    uVar4 = *__dest_00;
    if ((int)uVar4 < 0) {
      uVar3 = *(uint *)(param_2 + 0x120);
      uVar9 = (ulong)uVar3;
      uVar2 = uVar4 & 0x7fffffff;
      if ((uVar2 < uVar3) &&
         (plVar20 = *(long **)(*(long *)(param_2 + 0x118) + (ulong)uVar2 * 8),
         plVar20 != (long *)0x0)) {
        plVar21 = (long *)plVar20[0xd];
      }
      else {
        uVar1 = uVar2 + 1;
        if (uVar3 < uVar1) {
          uVar14 = (ulong)uVar1;
          if (uVar14 < uVar9) {
            *(uint *)(param_2 + 0x120) = uVar1;
            lVar13 = *(long *)(param_2 + 0x118);
          }
          else {
            if (uVar14 <= uVar9) goto LAB_00ad6ce8;
            if (*(uint *)(param_2 + 0x124) < uVar14) {
              FUN_00ffe354(param_2 + 0x118,param_2 + 0x128,uVar14,8);
              uVar9 = (ulong)*(uint *)(param_2 + 0x120);
            }
            lVar13 = *(long *)(param_2 + 0x118);
            uVar6 = *(undefined8 *)(param_2 + 0x128);
            puVar12 = (undefined8 *)(lVar13 + uVar9 * 8);
            puVar11 = (undefined8 *)(lVar13 + uVar14 * 8);
            if (puVar12 != puVar11) {
              uVar7 = (ulong)puVar12 >> 3 & 1;
              uVar15 = (ulong)((long)puVar11 - (long)(puVar12 + 1)) >> 3;
              uVar14 = uVar15 + 1;
              uVar8 = uVar14;
              if (uVar7 < uVar14) {
                uVar8 = uVar7;
              }
              if (uVar14 < 7) {
                uVar8 = uVar14;
LAB_00ad6de4:
                *puVar12 = uVar6;
                puVar11 = puVar12 + 1;
                if (uVar8 == 1) {
LAB_00ad6ee4:
                  puVar12 = puVar11;
                }
                else {
                  puVar12[1] = uVar6;
                  puVar11 = puVar12 + 2;
                  if (uVar8 == 2) goto LAB_00ad6ee4;
                  puVar12[2] = uVar6;
                  puVar11 = puVar12 + 3;
                  if (uVar8 == 3) goto LAB_00ad6ee4;
                  puVar12[3] = uVar6;
                  puVar11 = puVar12 + 4;
                  if (uVar8 == 4) goto LAB_00ad6ee4;
                  puVar12[4] = uVar6;
                  puVar11 = puVar12 + 5;
                  if (uVar8 != 6) goto LAB_00ad6ee4;
                  puVar12[5] = uVar6;
                  puVar12 = puVar12 + 6;
                }
                if (uVar8 != uVar14) goto LAB_00ad6e40;
              }
              else {
                if (uVar8 != 0) goto LAB_00ad6de4;
LAB_00ad6e40:
                uVar7 = ((uVar14 - uVar8) - 2 >> 1) + 1;
                if (uVar15 != uVar8) {
                  uVar15 = 0;
                  puVar11 = (undefined8 *)(lVar13 + (uVar8 + uVar9) * 8);
                  do {
                    puVar11[1] = uVar6;
                    *puVar11 = uVar6;
                    uVar15 = uVar15 + 1;
                    puVar11 = puVar11 + 2;
                  } while (uVar15 < uVar7);
                  puVar12 = puVar12 + uVar7 * 2;
                  if (uVar7 * 2 == uVar14 - uVar8) goto LAB_00ad6e8c;
                }
                *puVar12 = uVar6;
              }
LAB_00ad6e8c:
              lVar13 = *(long *)(param_2 + 0x118);
            }
            *(uint *)(param_2 + 0x120) = uVar1;
          }
        }
        else {
LAB_00ad6ce8:
          lVar13 = *(long *)(param_2 + 0x118);
        }
        uVar6 = FUN_00a016b8(uVar4);
        *(undefined8 *)(lVar13 + (ulong)uVar2 * 8) = uVar6;
        plVar20 = *(long **)(*(long *)(param_2 + 0x118) + (ulong)uVar2 * 8);
        FUN_00a01eb0(param_2,plVar20);
        plVar21 = (long *)plVar20[0xd];
      }
      if (plVar21 == (long *)0x0) {
        puVar5 = (ulong *)FUN_009f8ac0(plVar20,uVar17);
        if ((puVar5 == (ulong *)(*plVar20 + (ulong)*(uint *)(plVar20 + 1) * 0x18)) ||
           ((*(uint *)(uVar18 + 0x18) | 3) <
            (*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3))) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_00a811e8(param_3,uVar4);
        }
      }
      else {
        uVar4 = 0;
        do {
          puVar5 = (ulong *)FUN_009f8ac0(plVar21,uVar17);
          if ((puVar5 != (ulong *)(*plVar21 + (ulong)*(uint *)(plVar21 + 1) * 0x18)) &&
             ((*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3) <=
              (*(uint *)(uVar18 + 0x18) | 3))) {
            uVar4 = uVar4 | *(uint *)(plVar21 + 0xe);
          }
          plVar21 = (long *)plVar21[0xd];
        } while (plVar21 != (long *)0x0);
      }
LAB_00ad6bf0:
      if ((uVar4 & __dest_00[1]) != 0) break;
    }
    else {
      plVar20 = *(long **)(*(long *)(param_2 + 0x228) + (ulong)uVar4 * 8);
      if ((plVar20 == (long *)0x0) ||
         ((puVar5 = (ulong *)FUN_009f8ac0(plVar20,uVar17),
          puVar5 != (ulong *)(*plVar20 + (ulong)*(uint *)(plVar20 + 1) * 0x18) &&
          ((*(uint *)((*puVar5 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar5 >> 1) & 3) <=
           (*(uint *)(uVar18 + 0x18) | 3))))) {
        uVar4 = 0xffffffff;
        goto LAB_00ad6bf0;
      }
    }
    uVar4 = *(uint *)(param_1 + 0xb);
    lVar13 = param_1[10];
    sVar10 = (lVar13 + (ulong)uVar4 * 8) - (long)(__dest_00 + 2);
    if (7 < (long)sVar10) {
      memmove(__dest_00,__dest_00 + 2,sVar10);
      uVar4 = *(uint *)(param_1 + 0xb);
      lVar13 = param_1[10];
    }
    *(uint *)(param_1 + 0xb) = uVar4 - 1;
    puVar19 = (uint *)(lVar13 + (ulong)(uVar4 - 1) * 8);
  } while( true );
  __dest_00[1] = uVar4 & __dest_00[1];
  __dest_00 = __dest_00 + 2;
  uVar4 = *(uint *)(param_1 + 0xb);
  puVar19 = (uint *)param_1[10];
  goto LAB_00ad6abc;
}

