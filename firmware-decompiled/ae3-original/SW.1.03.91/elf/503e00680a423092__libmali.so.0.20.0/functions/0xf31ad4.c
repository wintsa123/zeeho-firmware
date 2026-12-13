// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f31ad4
// address: 0xf31ad4
// body: available
// range: 0xf31ad4-0xf3205b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f31ad4(long param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  undefined8 **ppuVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  int *piVar12;
  long lVar13;
  undefined8 **ppuVar14;
  undefined8 *puVar15;
  long *plVar16;
  code *pcVar17;
  undefined8 **ppuVar18;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 *local_28;
  undefined8 local_20;
  undefined1 local_18;
  undefined1 local_17;
  undefined6 uStack_16;
  void *local_10;
  uint local_8;
  
  if (**(int **)(param_1 + 0x30) == 1) {
    local_28 = (undefined8 *)(param_1 + 0x70);
    local_17 = 1;
    local_18 = 4;
    FUN_00f5035c(param_1,*(undefined8 *)(param_1 + 0x68),&local_28,0,0);
    piVar4 = (int *)FUN_00f50040(param_1);
    iVar3 = *piVar4;
  }
  else {
    piVar4 = (int *)FUN_00f50040(param_1);
    iVar3 = *piVar4;
  }
  if ((((iVar3 == 9) && (lVar5 = FUN_00f50040(param_1), *(long *)(lVar5 + 0x10) != 0)) &&
      (lVar5 = FUN_00f50040(param_1), **(char **)(lVar5 + 8) != '\n')) &&
     ((lVar5 = FUN_00f50040(param_1), **(char **)(lVar5 + 8) != '\r' &&
      (*(char *)(*(long *)(param_1 + 200) + 0x189) != '\0')))) {
    plVar16 = *(long **)(param_1 + 0xc0);
    pcVar17 = *(code **)(*plVar16 + 0x80);
    lVar5 = FUN_00f50040(param_1);
    local_28 = &local_38;
    local_30 = *(undefined8 *)(lVar5 + 0x10);
    local_38 = *(undefined8 *)(lVar5 + 8);
    local_18 = 5;
    local_17 = 1;
    (*pcVar17)(plVar16);
  }
  lVar5 = param_1 + 0x28;
  piVar4 = (int *)FUN_00f31728(lVar5);
  iVar3 = *piVar4;
  if (iVar3 == 7) {
    do {
      if (*(char *)(*(long *)(param_1 + 200) + 0x189) != '\0') {
        local_30 = *(undefined8 *)(piVar4 + 4);
        local_38 = *(undefined8 *)(piVar4 + 2);
        local_18 = 5;
        local_17 = 1;
        local_28 = &local_38;
        (**(code **)(**(long **)(param_1 + 0xc0) + 0x80))(*(long **)(param_1 + 0xc0),&local_28);
      }
      piVar4 = *(int **)(param_1 + 0x30);
      *(bool *)(param_1 + 0x82) = *piVar4 == 9;
      uVar8 = *(uint *)(param_1 + 0x38);
      if (0 < ((long)((ulong)uVar8 * 0x28 + -0x28) >> 3) * -0x3333333333333333) {
        piVar12 = piVar4 + 0x10;
        do {
          piVar12[-0x10] = piVar12[-6];
          *(undefined8 *)(piVar12 + -0xe) = *(undefined8 *)(piVar12 + -4);
          *(undefined8 *)(piVar12 + -0xc) = *(undefined8 *)(piVar12 + -2);
          if ((0x40 < (uint)piVar12[-8]) && (*(void **)(piVar12 + -10) != (void *)0x0)) {
            operator_delete__(*(void **)(piVar12 + -10));
          }
          piVar1 = piVar12 + 10;
          *(undefined8 *)(piVar12 + -10) = *(undefined8 *)piVar12;
          piVar12[-8] = piVar12[2];
          piVar12[2] = 0;
          piVar12 = piVar1;
        } while (piVar1 != piVar4 + (ulong)uVar8 * 10 + 6);
        uVar8 = *(uint *)(param_1 + 0x38);
        piVar4 = *(int **)(param_1 + 0x30);
      }
      uVar8 = uVar8 - 1;
      *(uint *)(param_1 + 0x38) = uVar8;
      if ((0x40 < (uint)piVar4[(ulong)uVar8 * 10 + 8]) &&
         (*(void **)(piVar4 + (ulong)uVar8 * 10 + 6) != (void *)0x0)) {
        operator_delete__(*(void **)(piVar4 + (ulong)uVar8 * 10 + 6));
      }
      if (*(int *)(param_1 + 0x38) == 0) {
        FUN_00f54588(&local_28,lVar5);
        ppuVar18 = *(undefined8 ***)(param_1 + 0x30);
        uVar8 = *(uint *)(param_1 + 0x38);
        lVar13 = (ulong)uVar8 * 0x28;
        bVar2 = *(uint *)(param_1 + 0x3c) <= uVar8;
        if (lVar13 == 0) {
          lVar13 = 0;
          if (bVar2) {
            FUN_00f312ac(param_1 + 0x30,0);
            ppuVar18 = *(undefined8 ***)(param_1 + 0x30);
            uVar8 = *(uint *)(param_1 + 0x38);
            lVar13 = (ulong)uVar8 * 0x28;
          }
          lVar6 = (long)ppuVar18 + lVar13;
          if (lVar6 != 0) {
            *(undefined4 *)((long)ppuVar18 + lVar13) = local_28._0_4_;
            *(undefined8 *)(lVar6 + 8) = local_20;
            *(ulong *)(lVar6 + 0x10) = CONCAT62(uStack_16,CONCAT11(local_17,local_18));
            *(uint *)(lVar6 + 0x20) = local_8;
            if (local_8 < 0x41) {
              *(void **)(lVar6 + 0x18) = local_10;
              uVar8 = *(uint *)(param_1 + 0x38);
            }
            else {
              FUN_00fd8bd8(lVar6 + 0x18,&local_10);
              uVar8 = *(uint *)(param_1 + 0x38);
            }
          }
          *(uint *)(param_1 + 0x38) = uVar8 + 1;
        }
        else {
          if (bVar2) {
            FUN_00f312ac(param_1 + 0x30,0);
            ppuVar18 = *(undefined8 ***)(param_1 + 0x30);
            uVar8 = *(uint *)(param_1 + 0x38);
            lVar13 = (ulong)uVar8 * 0x28;
          }
          lVar6 = (long)ppuVar18 + lVar13;
          if (lVar6 == 0) {
            ppuVar7 = (undefined8 **)0x0;
            ppuVar14 = ppuVar18;
          }
          else {
            *(undefined4 *)((long)ppuVar18 + lVar13) = *(undefined4 *)(lVar6 + -0x28);
            *(undefined8 *)(lVar6 + 8) = *(undefined8 *)(lVar6 + -0x20);
            *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)(lVar6 + -0x18);
            *(undefined4 *)(lVar6 + 0x20) = *(undefined4 *)(lVar6 + -8);
            *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar6 + -0x10);
            *(undefined4 *)(lVar6 + -8) = 0;
            uVar8 = *(uint *)(param_1 + 0x38);
            lVar13 = (ulong)uVar8 * 0x28;
            ppuVar7 = *(undefined8 ***)(param_1 + 0x30) + (ulong)uVar8 * 5;
            ppuVar14 = *(undefined8 ***)(param_1 + 0x30);
          }
          lVar6 = (long)ppuVar14 + ((lVar13 + -0x28) - (long)ppuVar18);
          if (0 < (lVar6 >> 3) * -0x3333333333333333) {
            puVar11 = (undefined8 *)((long)ppuVar14 + lVar13 + -0x38);
            ppuVar7 = ppuVar7 + -2;
            do {
              *(undefined4 *)(ppuVar7 + -3) = *(undefined4 *)(puVar11 + -3);
              puVar15 = (undefined8 *)puVar11[-1];
              ppuVar7[-2] = (undefined8 *)puVar11[-2];
              ppuVar7[-1] = puVar15;
              if ((0x40 < *(uint *)(ppuVar7 + 1)) && (*ppuVar7 != (undefined8 *)0x0)) {
                operator_delete__(*ppuVar7);
              }
              puVar15 = puVar11 + -5;
              *ppuVar7 = (undefined8 *)*puVar11;
              *(undefined4 *)(ppuVar7 + 1) = *(undefined4 *)(puVar11 + 1);
              *(undefined4 *)(puVar11 + 1) = 0;
              puVar11 = puVar15;
              ppuVar7 = ppuVar7 + -5;
            } while (puVar15 != (undefined8 *)((long)ppuVar14 + ((lVar13 + -0x28) - lVar6) + -0x10))
            ;
            uVar8 = *(uint *)(param_1 + 0x38);
          }
          *(uint *)(param_1 + 0x38) = uVar8 + 1;
          ppuVar7 = &local_28;
          if ((ppuVar18 <= &local_28) &&
             (&local_28 < (undefined8 **)(*(long *)(param_1 + 0x30) + (ulong)(uVar8 + 1) * 0x28))) {
            ppuVar7 = (undefined8 **)register0x00000008;
          }
          *(undefined4 *)ppuVar18 = *(undefined4 *)ppuVar7;
          puVar11 = ppuVar7[2];
          ppuVar18[1] = ppuVar7[1];
          ppuVar18[2] = puVar11;
          if ((*(uint *)(ppuVar18 + 4) < 0x41) && (*(uint *)(ppuVar7 + 4) < 0x41)) {
            puVar11 = ppuVar7[3];
            ppuVar18[3] = puVar11;
            uVar8 = *(uint *)(ppuVar7 + 4);
            *(uint *)(ppuVar18 + 4) = uVar8;
            uVar10 = 0xffffffffffffffff >> (-uVar8 & 0x3f);
            if (uVar8 < 0x41) {
              ppuVar18[3] = (undefined8 *)(uVar10 & (ulong)puVar11);
            }
            else {
              uVar8 = (int)((ulong)uVar8 + 0x3f >> 6) - 1;
              puVar11[uVar8] = puVar11[uVar8] & uVar10;
            }
          }
          else {
            FUN_00fd8db0();
          }
        }
        if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
          operator_delete__(local_10);
        }
      }
      piVar4 = *(int **)(param_1 + 0x30);
      iVar3 = *piVar4;
    } while (iVar3 == 7);
  }
  if (iVar3 == 0) {
    lVar13 = *(long *)(**(long **)(param_1 + 0xd0) + (ulong)(*(int *)(param_1 + 0xf0) - 1) * 0x18 +
                      0x10);
    if (lVar13 != 0) {
      iVar3 = FUN_00ffe9bc(*(long **)(param_1 + 0xd0),lVar13);
      *(int *)(param_1 + 0xf0) = iVar3;
      lVar9 = *(long *)(**(long **)(param_1 + 0xd0) + (ulong)(iVar3 - 1) * 0x18);
      lVar6 = *(long *)(lVar9 + 8);
      FUN_00f52934(lVar5,lVar6,*(long *)(lVar9 + 0x10) - lVar6,lVar13);
      FUN_00f31ad4(param_1);
    }
  }
  return;
}

