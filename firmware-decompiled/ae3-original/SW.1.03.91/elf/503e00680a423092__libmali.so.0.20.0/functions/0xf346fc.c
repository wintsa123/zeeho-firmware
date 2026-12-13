// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f346fc
// address: 0xf346fc
// body: available
// range: 0xf346fc-0xf34d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f346fc(long param_1,long param_2)

{
  long lVar1;
  int *piVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  long lVar8;
  char **ppcVar9;
  uint uVar10;
  undefined4 *puVar11;
  long lVar12;
  ulong uVar13;
  char *pcVar14;
  int *piVar15;
  char **ppcVar16;
  char **ppcVar17;
  int iVar18;
  undefined8 *puVar19;
  int *piVar20;
  char **ppcVar21;
  char *local_28;
  undefined8 local_20;
  undefined1 local_18;
  undefined1 local_17;
  undefined6 uStack_16;
  void *local_10;
  uint local_8;
  
  iVar18 = 0;
  *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_1 + 0x2c4);
  lVar1 = param_1 + 0x28;
  iVar6 = **(int **)(param_1 + 0x30);
LAB_00f34754:
  bVar4 = iVar6 == 0 || iVar6 == 0x1b;
joined_r0x00f34768:
  if (!bVar4) {
    uVar5 = 0;
    if (iVar18 == 0) {
      if (iVar6 == 0x19) goto switchD_00f34c6c_caseD_10;
      if (iVar6 == 0xb) {
        FUN_00f31728(lVar1);
        if (*(char *)(param_1 + 0x2c4) == '\0') {
          switch(**(undefined4 **)(param_1 + 0x30)) {
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
          case 0x17:
          case 0x18:
          case 0x1b:
          case 0x1c:
          case 0x1d:
          case 0x1e:
          case 0x1f:
          case 0x20:
          case 0x21:
          case 0x22:
          case 0x23:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2a:
          case 0x2b:
          case 0x2c:
            goto switchD_00f347a4_caseD_c;
          default:
            break;
          }
        }
        goto switchD_00f34c6c_caseD_10;
      }
      if (*(char *)(param_1 + 0x2c4) == '\0') {
        switch(iVar6) {
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x17:
        case 0x18:
        case 0x1b:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
          goto switchD_00f347a4_caseD_c;
        }
      }
    }
    if (iVar6 == 9) {
      if (iVar18 == 0) goto switchD_00f34c6c_caseD_10;
      local_28 = "unbalanced parentheses in macro argument";
      goto LAB_00f34938;
    }
    if (iVar6 == 0x11) {
      iVar18 = iVar18 + 1;
      puVar7 = (undefined4 *)FUN_00f50040(param_1);
      puVar11 = *(undefined4 **)(param_2 + 8);
      if (puVar11 == *(undefined4 **)(param_2 + 0x10)) goto LAB_00f34bd0;
LAB_00f347e4:
      lVar12 = 0;
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = *puVar7;
        uVar3 = *(undefined8 *)(puVar7 + 4);
        *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar7 + 2);
        *(undefined8 *)(puVar11 + 4) = uVar3;
        uVar10 = puVar7[8];
        puVar11[8] = uVar10;
        if (uVar10 < 0x41) {
          *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(puVar7 + 6);
          lVar12 = *(long *)(param_2 + 8);
        }
        else {
          FUN_00fd8bd8(puVar11 + 6);
          lVar12 = *(long *)(param_2 + 8);
        }
      }
      *(long *)(param_2 + 8) = lVar12 + 0x28;
    }
    else {
      if (iVar6 == 0x12) {
        iVar18 = iVar18 - (uint)(iVar18 != 0);
      }
      puVar7 = (undefined4 *)FUN_00f50040(param_1);
      puVar11 = *(undefined4 **)(param_2 + 8);
      if (puVar11 != *(undefined4 **)(param_2 + 0x10)) goto LAB_00f347e4;
LAB_00f34bd0:
      FUN_00f34528(param_2,puVar7);
    }
    piVar20 = *(int **)(param_1 + 0x30);
    *(bool *)(param_1 + 0x82) = *piVar20 == 9;
    uVar10 = *(uint *)(param_1 + 0x38);
    if (0 < ((long)((ulong)uVar10 * 0x28 + -0x28) >> 3) * -0x3333333333333333) {
      piVar15 = piVar20 + 0x10;
      do {
        piVar15[-0x10] = piVar15[-6];
        *(undefined8 *)(piVar15 + -0xe) = *(undefined8 *)(piVar15 + -4);
        *(undefined8 *)(piVar15 + -0xc) = *(undefined8 *)(piVar15 + -2);
        if ((0x40 < (uint)piVar15[-8]) && (*(void **)(piVar15 + -10) != (void *)0x0)) {
          operator_delete__(*(void **)(piVar15 + -10));
        }
        piVar2 = piVar15 + 10;
        *(undefined8 *)(piVar15 + -10) = *(undefined8 *)piVar15;
        piVar15[-8] = piVar15[2];
        piVar15[2] = 0;
        piVar15 = piVar2;
      } while (piVar2 != piVar20 + (ulong)uVar10 * 10 + 6);
      uVar10 = *(uint *)(param_1 + 0x38);
      piVar20 = *(int **)(param_1 + 0x30);
    }
    uVar10 = uVar10 - 1;
    *(uint *)(param_1 + 0x38) = uVar10;
    if ((0x40 < (uint)piVar20[(ulong)uVar10 * 10 + 8]) &&
       (*(void **)(piVar20 + (ulong)uVar10 * 10 + 6) != (void *)0x0)) {
      operator_delete__(*(void **)(piVar20 + (ulong)uVar10 * 10 + 6));
    }
    if (*(int *)(param_1 + 0x38) == 0) {
      FUN_00f54588(&local_28,lVar1);
      ppcVar21 = *(char ***)(param_1 + 0x30);
      uVar10 = *(uint *)(param_1 + 0x38);
      lVar12 = (ulong)uVar10 * 0x28;
      bVar4 = *(uint *)(param_1 + 0x3c) <= uVar10;
      if (lVar12 == 0) {
        lVar12 = 0;
        if (bVar4) {
          FUN_00f312ac(param_1 + 0x30,0);
          ppcVar21 = *(char ***)(param_1 + 0x30);
          uVar10 = *(uint *)(param_1 + 0x38);
          lVar12 = (ulong)uVar10 * 0x28;
        }
        lVar8 = (long)ppcVar21 + lVar12;
        if (lVar8 != 0) {
          *(undefined4 *)((long)ppcVar21 + lVar12) = local_28._0_4_;
          *(undefined8 *)(lVar8 + 8) = local_20;
          *(ulong *)(lVar8 + 0x10) = CONCAT62(uStack_16,CONCAT11(local_17,local_18));
          *(uint *)(lVar8 + 0x20) = local_8;
          if (local_8 < 0x41) {
            *(void **)(lVar8 + 0x18) = local_10;
            uVar10 = *(uint *)(param_1 + 0x38);
          }
          else {
            FUN_00fd8bd8(lVar8 + 0x18,&local_10);
            uVar10 = *(uint *)(param_1 + 0x38);
          }
        }
        *(uint *)(param_1 + 0x38) = uVar10 + 1;
      }
      else {
        if (bVar4) {
          FUN_00f312ac(param_1 + 0x30,0);
          ppcVar21 = *(char ***)(param_1 + 0x30);
          uVar10 = *(uint *)(param_1 + 0x38);
          lVar12 = (ulong)uVar10 * 0x28;
        }
        lVar8 = (long)ppcVar21 + lVar12;
        if (lVar8 == 0) {
          ppcVar17 = (char **)0x0;
          ppcVar9 = ppcVar21;
        }
        else {
          *(undefined4 *)((long)ppcVar21 + lVar12) = *(undefined4 *)(lVar8 + -0x28);
          *(undefined8 *)(lVar8 + 8) = *(undefined8 *)(lVar8 + -0x20);
          *(undefined8 *)(lVar8 + 0x10) = *(undefined8 *)(lVar8 + -0x18);
          *(undefined4 *)(lVar8 + 0x20) = *(undefined4 *)(lVar8 + -8);
          *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(lVar8 + -0x10);
          *(undefined4 *)(lVar8 + -8) = 0;
          uVar10 = *(uint *)(param_1 + 0x38);
          lVar12 = (ulong)uVar10 * 0x28;
          ppcVar17 = *(char ***)(param_1 + 0x30) + (ulong)uVar10 * 5;
          ppcVar9 = *(char ***)(param_1 + 0x30);
        }
        lVar8 = (long)ppcVar9 + ((lVar12 + -0x28) - (long)ppcVar21);
        if (0 < (lVar8 >> 3) * -0x3333333333333333) {
          ppcVar16 = ppcVar17 + -2;
          puVar19 = (undefined8 *)((long)ppcVar9 + lVar12 + -0x38);
          do {
            *(undefined4 *)(ppcVar16 + -3) = *(undefined4 *)(puVar19 + -3);
            pcVar14 = (char *)puVar19[-1];
            ppcVar16[-2] = (char *)puVar19[-2];
            ppcVar16[-1] = pcVar14;
            if ((0x40 < *(uint *)(ppcVar16 + 1)) && (*ppcVar16 != (char *)0x0)) {
              operator_delete__(*ppcVar16);
            }
            ppcVar9 = ppcVar16 + -5;
            *ppcVar16 = (char *)*puVar19;
            *(undefined4 *)(ppcVar16 + 1) = *(undefined4 *)(puVar19 + 1);
            *(undefined4 *)(puVar19 + 1) = 0;
            ppcVar16 = ppcVar9;
            puVar19 = puVar19 + -5;
          } while (ppcVar9 != (char **)((long)ppcVar17 + (-0x10 - lVar8)));
          uVar10 = *(uint *)(param_1 + 0x38);
        }
        *(uint *)(param_1 + 0x38) = uVar10 + 1;
        ppcVar17 = &local_28;
        if ((ppcVar21 <= &local_28) &&
           (&local_28 < (char **)(*(long *)(param_1 + 0x30) + (ulong)(uVar10 + 1) * 0x28))) {
          ppcVar17 = (char **)register0x00000008;
        }
        *(undefined4 *)ppcVar21 = *(undefined4 *)ppcVar17;
        pcVar14 = ppcVar17[2];
        ppcVar21[1] = ppcVar17[1];
        ppcVar21[2] = pcVar14;
        if ((*(uint *)(ppcVar21 + 4) < 0x41) && (*(uint *)(ppcVar17 + 4) < 0x41)) {
          pcVar14 = ppcVar17[3];
          ppcVar21[3] = pcVar14;
          uVar10 = *(uint *)(ppcVar17 + 4);
          *(uint *)(ppcVar21 + 4) = uVar10;
          uVar13 = 0xffffffffffffffff >> (-uVar10 & 0x3f);
          if (uVar10 < 0x41) {
            ppcVar21[3] = (char *)(uVar13 & (ulong)pcVar14);
          }
          else {
            uVar10 = (int)((ulong)uVar10 + 0x3f >> 6) - 1;
            *(ulong *)(pcVar14 + (ulong)uVar10 * 8) =
                 *(ulong *)(pcVar14 + (ulong)uVar10 * 8) & uVar13;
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
    iVar6 = **(int **)(param_1 + 0x30);
    bVar4 = iVar6 == 0 || iVar6 == 0x1b;
    goto joined_r0x00f34768;
  }
  local_28 = "unexpected token in macro instantiation";
LAB_00f34938:
  local_17 = 1;
  local_18 = 3;
  uVar5 = FUN_00f50948(param_1,&local_28,0,0);
switchD_00f34c6c_caseD_10:
  *(undefined1 *)(param_1 + 0x80) = 1;
  return uVar5;
switchD_00f347a4_caseD_c:
  puVar7 = (undefined4 *)FUN_00f50040(param_1);
  puVar11 = *(undefined4 **)(param_2 + 8);
  if (puVar11 == *(undefined4 **)(param_2 + 0x10)) {
    FUN_00f34528(param_2,puVar7);
  }
  else {
    lVar12 = 0;
    if (puVar11 != (undefined4 *)0x0) {
      *puVar11 = *puVar7;
      uVar3 = *(undefined8 *)(puVar7 + 4);
      *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar7 + 2);
      *(undefined8 *)(puVar11 + 4) = uVar3;
      uVar10 = puVar7[8];
      puVar11[8] = uVar10;
      if (uVar10 < 0x41) {
        *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(puVar7 + 6);
        lVar12 = *(long *)(param_2 + 8);
      }
      else {
        FUN_00fd8bd8(puVar11 + 6);
        lVar12 = *(long *)(param_2 + 8);
      }
    }
    *(long *)(param_2 + 8) = lVar12 + 0x28;
  }
  FUN_00f31728(lVar1);
  iVar6 = **(int **)(param_1 + 0x30);
  if (iVar6 == 0xb) {
    FUN_00f31728(lVar1);
    iVar6 = **(int **)(param_1 + 0x30);
  }
  goto LAB_00f34754;
}

