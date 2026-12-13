// 功能：功能未能确认；可见对 operator_delete__、memcmp 的调用。
// rea decompile_all
// name: FUN_00f3506c
// address: 0xf3506c
// body: available
// range: 0xf3506c-0xf359ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f3506c(long param_1,char param_2)

{
  uint *puVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  size_t sVar10;
  undefined8 *puVar11;
  long lVar12;
  char **ppcVar13;
  ulong uVar14;
  char **ppcVar15;
  char *pcVar16;
  uint *puVar17;
  size_t __n;
  uint *puVar18;
  char **ppcVar19;
  int *piVar20;
  ulong uVar21;
  int *piVar22;
  undefined8 *puVar23;
  long local_48;
  ulong local_40;
  undefined1 local_38 [16];
  char *local_28;
  ulong local_20;
  undefined1 local_18;
  undefined1 local_17;
  undefined6 uStack_16;
  void *local_10;
  uint local_8;
  
  puVar11 = *(undefined8 **)(param_1 + 0x108);
  if (puVar11 == *(undefined8 **)(param_1 + 0x110)) {
    FUN_00f34d3c(param_1 + 0x100,param_1 + 0xf4);
  }
  else {
    lVar12 = 0;
    if (puVar11 != (undefined8 *)0x0) {
      *puVar11 = *(undefined8 *)(param_1 + 0xf4);
      lVar12 = *(long *)(param_1 + 0x108);
    }
    *(long *)(param_1 + 0x108) = lVar12 + 8;
  }
  *(undefined4 *)(param_1 + 0xf4) = 1;
  if (*(char *)(param_1 + 0xf9) == '\0') {
    FUN_00f50040(param_1);
    lVar12 = FUN_00f4ff4c();
LAB_00f350f8:
    puVar17 = *(uint **)(param_1 + 0x30);
    uVar5 = *puVar17;
    if ((uVar5 & 0xffffffef) != 9) {
      while( true ) {
        if (uVar5 == 0) goto LAB_00f3538c;
        *(bool *)(param_1 + 0x82) = uVar5 == 9;
        uVar5 = *(uint *)(param_1 + 0x38);
        if (0 < ((long)((ulong)uVar5 * 0x28 + -0x28) >> 3) * -0x3333333333333333) {
          puVar18 = puVar17 + 0x10;
          do {
            puVar18[-0x10] = puVar18[-6];
            *(undefined8 *)(puVar18 + -0xe) = *(undefined8 *)(puVar18 + -4);
            *(undefined8 *)(puVar18 + -0xc) = *(undefined8 *)(puVar18 + -2);
            if ((0x40 < puVar18[-8]) && (*(void **)(puVar18 + -10) != (void *)0x0)) {
              operator_delete__(*(void **)(puVar18 + -10));
            }
            puVar1 = puVar18 + 10;
            *(undefined8 *)(puVar18 + -10) = *(undefined8 *)puVar18;
            puVar18[-8] = puVar18[2];
            puVar18[2] = 0;
            puVar18 = puVar1;
          } while (puVar1 != puVar17 + (ulong)uVar5 * 10 + 6);
          uVar5 = *(uint *)(param_1 + 0x38);
          puVar17 = *(uint **)(param_1 + 0x30);
        }
        uVar5 = uVar5 - 1;
        *(uint *)(param_1 + 0x38) = uVar5;
        if ((0x40 < puVar17[(ulong)uVar5 * 10 + 8]) &&
           (*(void **)(puVar17 + (ulong)uVar5 * 10 + 6) != (void *)0x0)) {
          operator_delete__(*(void **)(puVar17 + (ulong)uVar5 * 10 + 6));
        }
        if (*(int *)(param_1 + 0x38) != 0) break;
        FUN_00f54588(&local_28,param_1 + 0x28);
        ppcVar19 = *(char ***)(param_1 + 0x30);
        uVar5 = *(uint *)(param_1 + 0x38);
        lVar7 = (ulong)uVar5 * 0x28;
        bVar3 = *(uint *)(param_1 + 0x3c) <= uVar5;
        if (lVar7 == 0) {
          lVar7 = 0;
          if (bVar3) {
            FUN_00f312ac(param_1 + 0x30,0);
            ppcVar19 = *(char ***)(param_1 + 0x30);
            uVar5 = *(uint *)(param_1 + 0x38);
            lVar7 = (ulong)uVar5 * 0x28;
          }
          lVar8 = (long)ppcVar19 + lVar7;
          if (lVar8 != 0) {
            *(undefined4 *)((long)ppcVar19 + lVar7) = local_28._0_4_;
            *(ulong *)(lVar8 + 8) = local_20;
            *(ulong *)(lVar8 + 0x10) = CONCAT62(uStack_16,CONCAT11(local_17,local_18));
            *(uint *)(lVar8 + 0x20) = local_8;
            if (local_8 < 0x41) {
              *(void **)(lVar8 + 0x18) = local_10;
              uVar5 = *(uint *)(param_1 + 0x38);
            }
            else {
              FUN_00fd8bd8(lVar8 + 0x18,&local_10);
              uVar5 = *(uint *)(param_1 + 0x38);
            }
          }
          *(uint *)(param_1 + 0x38) = uVar5 + 1;
        }
        else {
          if (bVar3) {
            FUN_00f312ac(param_1 + 0x30,0);
            ppcVar19 = *(char ***)(param_1 + 0x30);
            uVar5 = *(uint *)(param_1 + 0x38);
            lVar7 = (ulong)uVar5 * 0x28;
          }
          lVar8 = (long)ppcVar19 + lVar7;
          if (lVar8 == 0) {
            ppcVar15 = (char **)0x0;
            ppcVar13 = ppcVar19;
          }
          else {
            *(undefined4 *)((long)ppcVar19 + lVar7) = *(undefined4 *)(lVar8 + -0x28);
            *(undefined8 *)(lVar8 + 8) = *(undefined8 *)(lVar8 + -0x20);
            *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(lVar8 + -0x18);
            *(undefined4 *)(lVar8 + 0x20) = *(undefined4 *)(lVar8 + -8);
            *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(lVar8 + -0x10);
            *(undefined4 *)(lVar8 + -8) = 0;
            uVar5 = *(uint *)(param_1 + 0x38);
            lVar7 = (ulong)uVar5 * 0x28;
            ppcVar15 = *(char ***)(param_1 + 0x30) + (ulong)uVar5 * 5;
            ppcVar13 = *(char ***)(param_1 + 0x30);
          }
          lVar8 = (long)ppcVar13 + ((lVar7 + -0x28) - (long)ppcVar19);
          if (0 < (lVar8 >> 3) * -0x3333333333333333) {
            ppcVar15 = ppcVar15 + -2;
            puVar11 = (undefined8 *)((long)ppcVar13 + lVar7 + -0x38);
            do {
              *(undefined4 *)(ppcVar15 + -3) = *(undefined4 *)(puVar11 + -3);
              pcVar16 = (char *)puVar11[-1];
              ppcVar15[-2] = (char *)puVar11[-2];
              ppcVar15[-1] = pcVar16;
              if ((0x40 < *(uint *)(ppcVar15 + 1)) && (*ppcVar15 != (char *)0x0)) {
                operator_delete__(*ppcVar15);
              }
              puVar23 = puVar11 + -5;
              *ppcVar15 = (char *)*puVar11;
              *(undefined4 *)(ppcVar15 + 1) = *(undefined4 *)(puVar11 + 1);
              *(undefined4 *)(puVar11 + 1) = 0;
              ppcVar15 = ppcVar15 + -5;
              puVar11 = puVar23;
            } while (puVar23 != (undefined8 *)((long)ppcVar13 + ((lVar7 + -0x28) - lVar8) + -0x10));
            uVar5 = *(uint *)(param_1 + 0x38);
          }
          *(uint *)(param_1 + 0x38) = uVar5 + 1;
          ppcVar15 = &local_28;
          if ((ppcVar19 <= &local_28) &&
             (&local_28 < (char **)(*(long *)(param_1 + 0x30) + (ulong)(uVar5 + 1) * 0x28))) {
            ppcVar15 = (char **)register0x00000008;
          }
          *(undefined4 *)ppcVar19 = *(undefined4 *)ppcVar15;
          pcVar16 = ppcVar15[2];
          ppcVar19[1] = ppcVar15[1];
          ppcVar19[2] = pcVar16;
          if ((*(uint *)(ppcVar19 + 4) < 0x41) && (*(uint *)(ppcVar15 + 4) < 0x41)) {
            pcVar16 = ppcVar15[3];
            ppcVar19[3] = pcVar16;
            uVar5 = *(uint *)(ppcVar15 + 4);
            *(uint *)(ppcVar19 + 4) = uVar5;
            uVar14 = 0xffffffffffffffff >> ((ulong)(0x3f - (uVar5 - 1 & 0x3f)) & 0x3f);
            if (uVar5 < 0x41) {
              ppcVar19[3] = (char *)(uVar14 & (ulong)pcVar16);
            }
            else {
              uVar5 = (int)((ulong)uVar5 + 0x3f >> 6) - 1;
              *(ulong *)(pcVar16 + (ulong)uVar5 * 8) =
                   *(ulong *)(pcVar16 + (ulong)uVar5 * 8) & uVar14;
            }
          }
          else {
            FUN_00fd8db0();
          }
        }
        if ((local_8 < 0x41) || (local_10 == (void *)0x0)) break;
        operator_delete__(local_10);
        puVar17 = *(uint **)(param_1 + 0x30);
        uVar5 = *puVar17;
        if ((uVar5 & 0xffffffef) == 9) goto LAB_00f3538c;
      }
      goto LAB_00f350f8;
    }
LAB_00f3538c:
    FUN_00f50040(param_1);
    lVar7 = FUN_00f4ff4c();
    local_40 = lVar7 - lVar12;
    local_17 = 1;
    local_28 = "unexpected token in \'.ifc\' directive";
    local_18 = 3;
    local_48 = lVar12;
    cVar4 = FUN_00f50a64(param_1,0x19,&local_28);
    if (cVar4 == '\0') {
      local_38 = FUN_00f33f9c(param_1);
      local_28 = "unexpected token in \'.ifc\' directive";
      local_17 = 1;
      local_18 = 3;
      cVar4 = FUN_00f50a64(param_1,9,&local_28);
      if (cVar4 == '\0') {
        uVar21 = 0;
        uVar9 = FUN_01006044(&local_48,&LAB_013036e8,6,0);
        uVar14 = local_40;
        if (uVar9 < local_40) {
          uVar21 = local_40 - uVar9;
          uVar14 = uVar9;
        }
        local_28 = (char *)(local_48 + uVar14);
        local_20 = uVar21;
        lVar12 = FUN_0100620c(&local_28,&LAB_013036e8,6,0xffffffffffffffff);
        pcVar16 = local_28;
        uVar14 = lVar12 + 1U;
        if (local_20 < lVar12 + 1U) {
          uVar14 = local_20;
        }
        __n = local_20 - (uVar21 - uVar14);
        uVar14 = 0;
        if (local_20 < __n) {
          __n = local_20;
        }
        uVar21 = FUN_01006044(local_38,&LAB_013036e8,6,0);
        uVar9 = local_38._8_8_;
        if (uVar21 < (ulong)local_38._8_8_) {
          uVar14 = local_38._8_8_ - uVar21;
          uVar9 = uVar21;
        }
        local_28 = (char *)(local_38._0_8_ + uVar9);
        local_20 = uVar14;
        lVar12 = FUN_0100620c(&local_28,&LAB_013036e8,6,0xffffffffffffffff);
        bVar3 = false;
        uVar9 = lVar12 + 1U;
        if (local_20 < lVar12 + 1U) {
          uVar9 = local_20;
        }
        sVar10 = local_20 - (uVar14 - uVar9);
        if (local_20 < sVar10) {
          sVar10 = local_20;
        }
        if ((__n == sVar10) && (bVar3 = true, __n != 0)) {
          iVar6 = memcmp(pcVar16,local_28,__n);
          bVar3 = iVar6 == 0;
        }
        *(bool *)(param_1 + 0xf8) = (bool)param_2 == bVar3;
        *(bool *)(param_1 + 0xf9) = (bool)param_2 != bVar3;
        return false;
      }
    }
    bVar3 = true;
  }
  else {
LAB_00f35478:
    piVar22 = *(int **)(param_1 + 0x30);
    iVar6 = *piVar22;
    bVar3 = false;
    if (iVar6 != 9 && iVar6 != 0) {
      while( true ) {
        *(undefined1 *)(param_1 + 0x82) = 0;
        uVar5 = *(uint *)(param_1 + 0x38);
        if (0 < ((long)((ulong)uVar5 * 0x28 + -0x28) >> 3) * -0x3333333333333333) {
          piVar20 = piVar22 + 0x10;
          do {
            piVar20[-0x10] = piVar20[-6];
            *(undefined8 *)(piVar20 + -0xe) = *(undefined8 *)(piVar20 + -4);
            *(undefined8 *)(piVar20 + -0xc) = *(undefined8 *)(piVar20 + -2);
            if ((0x40 < (uint)piVar20[-8]) && (*(void **)(piVar20 + -10) != (void *)0x0)) {
              operator_delete__(*(void **)(piVar20 + -10));
            }
            piVar2 = piVar20 + 10;
            *(undefined8 *)(piVar20 + -10) = *(undefined8 *)piVar20;
            piVar20[-8] = piVar20[2];
            piVar20[2] = 0;
            piVar20 = piVar2;
          } while (piVar2 != piVar22 + (ulong)uVar5 * 10 + 6);
          uVar5 = *(uint *)(param_1 + 0x38);
          piVar22 = *(int **)(param_1 + 0x30);
        }
        uVar5 = uVar5 - 1;
        *(uint *)(param_1 + 0x38) = uVar5;
        if ((0x40 < (uint)piVar22[(ulong)uVar5 * 10 + 8]) &&
           (*(void **)(piVar22 + (ulong)uVar5 * 10 + 6) != (void *)0x0)) {
          operator_delete__(*(void **)(piVar22 + (ulong)uVar5 * 10 + 6));
        }
        if (*(int *)(param_1 + 0x38) != 0) break;
        FUN_00f54588(&local_28,param_1 + 0x28);
        ppcVar19 = *(char ***)(param_1 + 0x30);
        uVar5 = *(uint *)(param_1 + 0x38);
        uVar14 = (ulong)uVar5;
        lVar12 = uVar14 * 0x28;
        bVar3 = *(uint *)(param_1 + 0x3c) <= uVar5;
        if (lVar12 == 0) {
          lVar12 = 0;
          if (bVar3) {
            FUN_00f312ac(param_1 + 0x30,0);
            ppcVar19 = *(char ***)(param_1 + 0x30);
            uVar5 = *(uint *)(param_1 + 0x38);
            lVar12 = (ulong)uVar5 * 0x28;
          }
          lVar7 = (long)ppcVar19 + lVar12;
          if (lVar7 != 0) {
            *(undefined4 *)((long)ppcVar19 + lVar12) = local_28._0_4_;
            *(ulong *)(lVar7 + 8) = local_20;
            *(ulong *)(lVar7 + 0x10) = CONCAT62(uStack_16,CONCAT11(local_17,local_18));
            *(uint *)(lVar7 + 0x20) = local_8;
            if (local_8 < 0x41) {
              *(void **)(lVar7 + 0x18) = local_10;
              uVar5 = *(uint *)(param_1 + 0x38);
            }
            else {
              FUN_00fd8bd8(lVar7 + 0x18,&local_10);
              uVar5 = *(uint *)(param_1 + 0x38);
            }
          }
          *(uint *)(param_1 + 0x38) = uVar5 + 1;
        }
        else {
          if (bVar3) {
            FUN_00f312ac(param_1 + 0x30,0);
            ppcVar19 = *(char ***)(param_1 + 0x30);
            lVar12 = (ulong)*(uint *)(param_1 + 0x38) * 0x28;
            uVar14 = (ulong)*(uint *)(param_1 + 0x38);
          }
          lVar7 = (long)ppcVar19 + lVar12;
          if (lVar7 == 0) {
            ppcVar15 = (char **)0x0;
            ppcVar13 = ppcVar19;
          }
          else {
            *(undefined4 *)((long)ppcVar19 + lVar12) = *(undefined4 *)(lVar7 + -0x28);
            *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(lVar7 + -0x20);
            *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(lVar7 + -0x18);
            *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(lVar7 + -0x10);
            *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)(lVar7 + -8);
            *(undefined4 *)(lVar7 + -8) = 0;
            uVar5 = *(uint *)(param_1 + 0x38);
            lVar12 = (ulong)uVar5 * 0x28;
            uVar14 = (ulong)uVar5;
            ppcVar15 = *(char ***)(param_1 + 0x30) + (ulong)uVar5 * 5;
            ppcVar13 = *(char ***)(param_1 + 0x30);
          }
          lVar7 = (long)ppcVar13 + ((lVar12 + -0x28) - (long)ppcVar19);
          if (0 < (lVar7 >> 3) * -0x3333333333333333) {
            puVar11 = (undefined8 *)((long)ppcVar13 + lVar12 + -0x38);
            ppcVar15 = ppcVar15 + -2;
            do {
              *(undefined4 *)(ppcVar15 + -3) = *(undefined4 *)(puVar11 + -3);
              pcVar16 = (char *)puVar11[-1];
              ppcVar15[-2] = (char *)puVar11[-2];
              ppcVar15[-1] = pcVar16;
              if ((0x40 < *(uint *)(ppcVar15 + 1)) && (*ppcVar15 != (char *)0x0)) {
                operator_delete__(*ppcVar15);
              }
              puVar23 = puVar11 + -5;
              *ppcVar15 = (char *)*puVar11;
              *(undefined4 *)(ppcVar15 + 1) = *(undefined4 *)(puVar11 + 1);
              *(undefined4 *)(puVar11 + 1) = 0;
              puVar11 = puVar23;
              ppcVar15 = ppcVar15 + -5;
            } while (puVar23 != (undefined8 *)((long)ppcVar13 + ((lVar12 + -0x28) - lVar7) + -0x10))
            ;
            uVar14 = (ulong)*(uint *)(param_1 + 0x38);
          }
          *(int *)(param_1 + 0x38) = (int)(uVar14 + 1);
          ppcVar15 = &local_28;
          if ((ppcVar19 <= &local_28) &&
             (&local_28 < (char **)(*(long *)(param_1 + 0x30) + (uVar14 + 1 & 0xffffffff) * 0x28)))
          {
            ppcVar15 = (char **)register0x00000008;
          }
          *(undefined4 *)ppcVar19 = *(undefined4 *)ppcVar15;
          pcVar16 = ppcVar15[2];
          ppcVar19[1] = ppcVar15[1];
          ppcVar19[2] = pcVar16;
          if ((*(uint *)(ppcVar19 + 4) < 0x41) && (*(uint *)(ppcVar15 + 4) < 0x41)) {
            pcVar16 = ppcVar15[3];
            ppcVar19[3] = pcVar16;
            uVar5 = *(uint *)(ppcVar15 + 4);
            *(uint *)(ppcVar19 + 4) = uVar5;
            uVar14 = 0xffffffffffffffff >> (-uVar5 & 0x3f);
            if (uVar5 < 0x41) {
              ppcVar19[3] = (char *)(uVar14 & (ulong)pcVar16);
            }
            else {
              uVar5 = (int)((ulong)uVar5 + 0x3f >> 6) - 1;
              *(ulong *)(pcVar16 + (ulong)uVar5 * 8) =
                   *(ulong *)(pcVar16 + (ulong)uVar5 * 8) & uVar14;
            }
          }
          else {
            FUN_00fd8db0();
          }
        }
        if ((local_8 < 0x41) || (local_10 == (void *)0x0)) break;
        operator_delete__(local_10);
        piVar22 = *(int **)(param_1 + 0x30);
        iVar6 = *piVar22;
        bVar3 = iVar6 != 9 && iVar6 != 0;
        if (iVar6 == 9 || iVar6 == 0) goto LAB_00f35708;
      }
      goto LAB_00f35478;
    }
LAB_00f35708:
    if (iVar6 == 9) {
      FUN_00f31728(param_1 + 0x28);
    }
  }
  return bVar3;
}

