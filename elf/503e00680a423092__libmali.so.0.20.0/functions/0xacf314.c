// 功能：功能未能确认；函数体调用了 FUN_00ffe354、FUN_00a016b8。
// rea decompile_all
// name: FUN_00acf314
// address: 0xacf314
// body: available
// range: 0xacf314-0xacfadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00acf314(long param_1,long param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  ulong uVar21;
  long *plVar22;
  ulong local_40;
  undefined8 uStack_38;
  ulong local_30;
  ulong local_18;
  undefined8 local_10;
  ulong local_8;
  
  lVar18 = *(long *)(param_1 + 0x98);
  if (*(char *)(param_2 + 0x1a) == '\0') {
    uVar5 = *(uint *)(param_2 + 0xc);
  }
  else {
    uVar5 = *(uint *)(param_2 + 8);
  }
  uVar4 = *(uint *)(lVar18 + 0x120);
  uVar2 = uVar5 & 0x7fffffff;
  if ((uVar2 < uVar4) &&
     (plVar17 = *(long **)(*(long *)(lVar18 + 0x118) + (ulong)uVar2 * 8), plVar17 != (long *)0x0)) {
    if (*(char *)(param_2 + 0x1a) != '\0') goto LAB_00acf36c;
LAB_00acf458:
    uVar5 = *(uint *)(param_2 + 8);
    uVar12 = (ulong)(uVar5 & 0x7fffffff);
    if ((uVar5 & 0x7fffffff) < uVar4) goto LAB_00acf37c;
  }
  else {
    uVar1 = uVar2 + 1;
    if (uVar4 < uVar1) {
      uVar7 = (ulong)uVar1;
      uVar12 = (ulong)uVar4;
      if (uVar7 < uVar12) {
        *(uint *)(lVar18 + 0x120) = uVar1;
        lVar9 = *(long *)(lVar18 + 0x118);
      }
      else {
        if (uVar7 <= uVar12) goto LAB_00acf424;
        if (*(uint *)(lVar18 + 0x124) < uVar7) {
          FUN_00ffe354(lVar18 + 0x118,lVar18 + 0x128,uVar7,8);
          uVar12 = (ulong)*(uint *)(lVar18 + 0x120);
        }
        lVar9 = *(long *)(lVar18 + 0x118);
        uVar10 = *(undefined8 *)(lVar18 + 0x128);
        puVar15 = (undefined8 *)(lVar9 + uVar12 * 8);
        puVar11 = (undefined8 *)(lVar9 + uVar7 * 8);
        if (puVar15 != puVar11) {
          uVar13 = (ulong)puVar15 >> 3 & 1;
          uVar21 = (ulong)((long)puVar11 - (long)(puVar15 + 1)) >> 3;
          uVar7 = uVar21 + 1;
          uVar19 = uVar7;
          if (uVar13 < uVar7) {
            uVar19 = uVar13;
          }
          if (uVar7 < 7) {
            uVar19 = uVar7;
LAB_00acf8bc:
            *puVar15 = uVar10;
            puVar11 = puVar15 + 1;
            if (uVar19 == 1) {
LAB_00acf980:
              puVar15 = puVar11;
            }
            else {
              puVar15[1] = uVar10;
              puVar11 = puVar15 + 2;
              if (uVar19 == 2) goto LAB_00acf980;
              puVar15[2] = uVar10;
              puVar11 = puVar15 + 3;
              if (uVar19 == 3) goto LAB_00acf980;
              puVar15[3] = uVar10;
              puVar11 = puVar15 + 4;
              if (uVar19 == 4) goto LAB_00acf980;
              puVar15[4] = uVar10;
              puVar11 = puVar15 + 5;
              if (uVar19 != 6) goto LAB_00acf980;
              puVar15[5] = uVar10;
              puVar15 = puVar15 + 6;
            }
            if (uVar7 != uVar19) goto LAB_00acf918;
          }
          else {
            if (uVar19 != 0) goto LAB_00acf8bc;
LAB_00acf918:
            uVar13 = ((uVar7 - uVar19) - 2 >> 1) + 1;
            if (uVar21 != uVar19) {
              uVar21 = 0;
              puVar11 = (undefined8 *)(lVar9 + (uVar19 + uVar12) * 8);
              do {
                puVar11[1] = uVar10;
                *puVar11 = uVar10;
                uVar21 = uVar21 + 1;
                puVar11 = puVar11 + 2;
              } while (uVar21 < uVar13);
              puVar15 = puVar15 + uVar13 * 2;
              if (uVar7 - uVar19 == uVar13 * 2) goto LAB_00acf964;
            }
            *puVar15 = uVar10;
          }
LAB_00acf964:
          lVar9 = *(long *)(lVar18 + 0x118);
        }
        *(uint *)(lVar18 + 0x120) = uVar1;
      }
    }
    else {
LAB_00acf424:
      lVar9 = *(long *)(lVar18 + 0x118);
    }
    uVar10 = FUN_00a016b8(uVar5);
    *(undefined8 *)(lVar9 + (ulong)uVar2 * 8) = uVar10;
    plVar17 = *(long **)(*(long *)(lVar18 + 0x118) + (ulong)uVar2 * 8);
    FUN_00a01eb0(lVar18,plVar17);
    lVar18 = *(long *)(param_1 + 0x98);
    uVar4 = *(uint *)(lVar18 + 0x120);
    if (*(char *)(param_2 + 0x1a) == '\0') goto LAB_00acf458;
LAB_00acf36c:
    uVar5 = *(uint *)(param_2 + 0xc);
    uVar12 = (ulong)(uVar5 & 0x7fffffff);
    if ((uVar5 & 0x7fffffff) < uVar4) {
LAB_00acf37c:
      plVar20 = *(long **)(*(long *)(lVar18 + 0x118) + uVar12 * 8);
      if (plVar20 != (long *)0x0) goto LAB_00acf38c;
    }
  }
  uVar2 = (int)uVar12 + 1;
  if (uVar4 < uVar2) {
    uVar19 = (ulong)uVar2;
    uVar7 = (ulong)uVar4;
    if (uVar19 < uVar7) {
      *(uint *)(lVar18 + 0x120) = uVar2;
      lVar9 = *(long *)(lVar18 + 0x118);
    }
    else {
      if (uVar19 <= uVar7) goto LAB_00acf478;
      if (*(uint *)(lVar18 + 0x124) < uVar19) {
        FUN_00ffe354(lVar18 + 0x118,lVar18 + 0x128,uVar19,8);
        uVar7 = (ulong)*(uint *)(lVar18 + 0x120);
      }
      lVar9 = *(long *)(lVar18 + 0x118);
      uVar10 = *(undefined8 *)(lVar18 + 0x128);
      puVar15 = (undefined8 *)(lVar9 + uVar7 * 8);
      puVar11 = (undefined8 *)(lVar9 + uVar19 * 8);
      if (puVar15 != puVar11) {
        uVar21 = (ulong)puVar15 >> 3 & 1;
        uVar16 = (ulong)((long)puVar11 - (long)(puVar15 + 1)) >> 3;
        uVar19 = uVar16 + 1;
        uVar13 = uVar19;
        if (uVar21 < uVar19) {
          uVar13 = uVar21;
        }
        if (uVar19 < 7) {
          uVar13 = uVar19;
LAB_00acf7a8:
          *puVar15 = uVar10;
          puVar11 = puVar15 + 1;
          if (uVar13 == 1) {
LAB_00acf988:
            puVar15 = puVar11;
          }
          else {
            puVar15[1] = uVar10;
            puVar11 = puVar15 + 2;
            if (uVar13 == 2) goto LAB_00acf988;
            puVar15[2] = uVar10;
            puVar11 = puVar15 + 3;
            if (uVar13 == 3) goto LAB_00acf988;
            puVar15[3] = uVar10;
            puVar11 = puVar15 + 4;
            if (uVar13 == 4) goto LAB_00acf988;
            puVar15[4] = uVar10;
            puVar11 = puVar15 + 5;
            if (uVar13 != 6) goto LAB_00acf988;
            puVar15[5] = uVar10;
            puVar15 = puVar15 + 6;
          }
          if (uVar19 != uVar13) goto LAB_00acf804;
        }
        else {
          if (uVar13 != 0) goto LAB_00acf7a8;
LAB_00acf804:
          uVar21 = ((uVar19 - uVar13) - 2 >> 1) + 1;
          if (uVar16 != uVar13) {
            uVar16 = 0;
            puVar11 = (undefined8 *)(lVar9 + (uVar13 + uVar7) * 8);
            do {
              puVar11[1] = uVar10;
              *puVar11 = uVar10;
              uVar16 = uVar16 + 1;
              puVar11 = puVar11 + 2;
            } while (uVar16 < uVar21);
            puVar15 = puVar15 + uVar21 * 2;
            if (uVar21 * 2 == uVar19 - uVar13) goto LAB_00acf850;
          }
          *puVar15 = uVar10;
        }
LAB_00acf850:
        lVar9 = *(long *)(lVar18 + 0x118);
      }
      *(uint *)(lVar18 + 0x120) = uVar2;
    }
  }
  else {
LAB_00acf478:
    lVar9 = *(long *)(lVar18 + 0x118);
  }
  uVar10 = FUN_00a016b8(uVar5);
  *(undefined8 *)(lVar9 + uVar12 * 8) = uVar10;
  plVar20 = *(long **)(*(long *)(lVar18 + 0x118) + uVar12 * 8);
  FUN_00a01eb0(lVar18,plVar20);
  lVar18 = *(long *)(param_1 + 0x98);
LAB_00acf38c:
  uVar12 = FUN_009ec9b0(*(undefined8 *)(lVar18 + 0x98),param_3);
  uVar12 = uVar12 & 0xfffffffffffffff8;
  puVar6 = (ulong *)FUN_009f8ac0(plVar20,uVar12 | 4);
  if ((puVar6 != (ulong *)(*plVar20 + (ulong)*(uint *)(plVar20 + 1) * 0x18)) &&
     ((*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3) <=
      (*(uint *)(uVar12 + 0x18) | 2))) {
    uVar7 = puVar6[2];
    uVar19 = *(ulong *)(uVar7 + 8);
    if (uVar19 == (uVar12 | 4)) {
      puVar8 = (ulong *)FUN_009f8ac0(plVar17,uVar12 | 2);
      if ((puVar8 != (ulong *)(*plVar17 + (ulong)*(uint *)(plVar17 + 1) * 0x18)) &&
         ((*(uint *)((*puVar8 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar8 >> 1) & 3) <=
          (*(uint *)(uVar12 + 0x18) | 1))) {
        uVar21 = puVar8[2];
        uVar13 = *(ulong *)(uVar21 + 8) & 0xfffffffffffffff8;
        if (uVar13 == 0) {
          lVar18 = 0;
        }
        else {
          lVar18 = *(long *)(uVar13 + 0x10);
        }
        cVar3 = FUN_00ace41c(param_2,lVar18);
        if ((((cVar3 != '\0') && (**(short **)(lVar18 + 0x18) == 0xf)) &&
            ((**(uint **)(lVar18 + 0x28) >> 8 & 0xfff) == 0)) &&
           (((*(uint **)(lVar18 + 0x28))[8] >> 8 & 0xfff) == 0)) {
          uVar13 = *(ulong *)(uVar21 + 8);
          uVar16 = uVar13 >> 1 & 3;
          if (uVar16 == 0) {
            uVar13 = *(ulong *)(uVar13 & 0xfffffffffffffff8) | 6;
          }
          else {
            uVar5 = (int)uVar16 - 1;
            uVar13 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1 |
                     uVar13 & 0xfffffffffffffff8;
          }
          lVar18 = FUN_00acce98(plVar20,uVar13);
          if (lVar18 != *plVar20 + (ulong)*(uint *)(plVar20 + 1) * 0x18) {
            uVar16 = *(ulong *)(lVar18 + 8);
            uVar13 = uVar16 >> 1 & 3;
            if (uVar13 == 0) {
              uVar13 = *(ulong *)(uVar16 & 0xfffffffffffffff8);
            }
            else {
              uVar5 = (int)uVar13 - 1;
              uVar13 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1 |
                       uVar16 & 0xfffffffffffffff8;
            }
            if ((((uVar13 & 0xfffffffffffffff8) != 0) &&
                (lVar9 = *(long *)((uVar13 & 0xfffffffffffffff8) + 0x10), lVar9 != 0)) &&
               ((*(long *)(lVar9 + 0x20) == *(long *)(param_3 + 0x20) &&
                (puVar6 == (ulong *)(lVar18 + 0x18))))) {
              uVar10 = *(undefined8 *)(lVar18 + 0x18);
              *(ulong *)(uVar7 + 8) = uVar16;
              local_40 = uVar16;
              uStack_38 = uVar10;
              local_30 = uVar7;
              local_18 = uVar16;
              local_10 = uVar10;
              local_8 = uVar7;
              FUN_009fe35c(plVar20,&local_40);
              if (*(ulong *)(lVar18 + 0x10) != uVar7) {
                FUN_009f98bc(plVar20,uVar7);
              }
              for (plVar22 = (long *)plVar20[0xd]; plVar22 != (long *)0x0;
                  plVar22 = (long *)plVar22[0xd]) {
                puVar6 = (ulong *)FUN_00acce98(plVar22,uVar19);
                if (puVar6 == (ulong *)(*plVar22 + (ulong)*(uint *)(plVar22 + 1) * 0x18)) {
LAB_00acf6e4:
                  uVar7 = FUN_009ecefc(plVar22,uVar19);
                  local_40 = uVar16;
                  uStack_38 = uVar10;
                  local_30 = uVar7;
                  local_18 = uVar16;
                  local_10 = uVar10;
                  local_8 = uVar7;
                  FUN_009fe35c(plVar22,&local_40);
                  uVar13 = *(ulong *)(uVar21 + 8);
                  uVar14 = uVar13 >> 1 & 3;
                  if (uVar14 == 0) {
                    uVar13 = *(ulong *)(uVar13 & 0xfffffffffffffff8) | 6;
                  }
                  else {
                    uVar5 = (int)uVar14 - 1;
                    uVar13 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar5 << 1 |
                             uVar13 & 0xfffffffffffffff8;
                  }
                  uVar13 = FUN_009ecefc(plVar22,uVar13);
                  if (uVar7 != uVar13) {
                    FUN_009f98bc(plVar22,uVar7,uVar13);
                  }
                }
                else {
                  if ((*puVar6 & 0xfffffffffffffff8) != (puVar6[1] & 0xfffffffffffffff8))
                  goto LAB_00acf6e4;
                  FUN_009f93d0(plVar22,*puVar6,puVar6[1],1);
                }
              }
              uVar5 = FUN_00a5a418(lVar9,(int)plVar20[0xe],1,0);
              if (uVar5 != 0xffffffff) {
                lVar18 = *(long *)(lVar9 + 0x28) + (ulong)uVar5 * 0x20;
                *(byte *)(lVar18 + 3) = *(byte *)(lVar18 + 3) & 0xfb;
              }
              FUN_00a5b26c(param_3,(int)plVar17[0xe],(int)plVar20[0xe],0,
                           *(undefined8 *)(param_1 + 0x88));
              if (uVar19 == puVar8[1]) {
LAB_00acfabc:
                FUN_00acb570(param_1 + 0x98,plVar17,0);
              }
              else {
                for (plVar20 = (long *)plVar17[0xd]; plVar20 != (long *)0x0;
                    plVar20 = (long *)plVar20[0xd]) {
                  lVar18 = FUN_00acce98(plVar20,uVar12 | 2);
                  if ((lVar18 != *plVar20 + (ulong)*(uint *)(plVar20 + 1) * 0x18) &&
                     (uVar19 == *(ulong *)(lVar18 + 8))) goto LAB_00acfabc;
                }
              }
              FUN_007a21bc(&PTR_s_regalloc_013bb3a0);
              return cVar3;
            }
          }
        }
      }
    }
  }
  return '\0';
}

