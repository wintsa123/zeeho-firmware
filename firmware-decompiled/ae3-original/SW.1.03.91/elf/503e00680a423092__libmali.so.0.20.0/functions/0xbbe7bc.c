// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00bbe7bc
// address: 0xbbe7bc
// body: available
// range: 0xbbe7bc-0xbbeecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00bbecb0) */
/* WARNING: Removing unreachable block (ram,0x00bbecc0) */
/* WARNING: Removing unreachable block (ram,0x00bbecd0) */
/* WARNING: Removing unreachable block (ram,0x00bbece4) */

void FUN_00bbe7bc(undefined8 *param_1)

{
  long lVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  undefined8 local_68;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined1 local_28;
  undefined1 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  iVar4 = *(int *)(param_1 + 1);
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0xc) != 0) {
      uVar11 = *(uint *)(param_1 + 2);
      uVar12 = (ulong)uVar11;
      if ((uVar11 == 0) || (uVar11 < 0x41)) goto LAB_00bbeb74;
      operator_delete((void *)*param_1);
      *(undefined4 *)(param_1 + 2) = 0;
      *param_1 = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
    }
  }
  else {
    uVar11 = *(uint *)(param_1 + 2);
    uVar12 = (ulong)uVar11;
    if (((uint)(iVar4 * 4) < uVar11) && (0x40 < uVar11)) {
      if (iVar4 + -1 == 0) {
LAB_00bbeda0:
        uVar13 = 0x40;
      }
      else {
        uVar13 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
        if ((int)uVar13 < 0x41) goto LAB_00bbeda0;
        if (uVar13 == uVar11) {
          puVar7 = (undefined8 *)*param_1;
          *(undefined4 *)(param_1 + 1) = 0;
          puVar9 = puVar7 + (ulong)uVar13 * 2;
          *(undefined4 *)((long)param_1 + 0xc) = 0;
          for (; puVar7 != puVar9; puVar7 = puVar7 + 2) {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00bbe7e0;
        }
      }
      operator_delete((void *)*param_1);
      uVar11 = (uVar13 << 2) / 3 + 1;
      uVar11 = uVar11 | uVar11 >> 1;
      uVar11 = uVar11 | uVar11 >> 2;
      uVar11 = uVar11 | uVar11 >> 4;
      uVar11 = uVar11 | uVar11 >> 8;
      lVar1 = (ulong)(uVar11 | uVar11 >> 0x10) + 1;
      *(int *)(param_1 + 2) = (int)lVar1;
      puVar7 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 1) = 0;
      *param_1 = puVar7;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar9 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
      for (; puVar7 != puVar9; puVar7 = puVar7 + 2) {
        if (puVar7 != (undefined8 *)0x0) {
          *puVar7 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00bbeb74:
      puVar9 = (undefined8 *)*param_1;
      puVar7 = puVar9 + uVar12 * 2;
      for (; puVar9 != puVar7; puVar9 = puVar9 + 2) {
        *puVar9 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
    }
  }
LAB_00bbe7e0:
  iVar4 = *(int *)(param_1 + 4);
  puVar7 = param_1 + 3;
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0x24) != 0) {
      uVar11 = *(uint *)(param_1 + 5);
      uVar12 = (ulong)uVar11;
      if ((uVar11 == 0) || (uVar11 < 0x41)) goto LAB_00bbec0c;
      FUN_00bbe4ac(puVar7);
      if (*(int *)(param_1 + 5) == 0) goto LAB_00bbe9f4;
      operator_delete((void *)param_1[3]);
      *(undefined4 *)(param_1 + 5) = 0;
      param_1[3] = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)((long)param_1 + 0x24) = 0;
    }
  }
  else {
    uVar11 = *(uint *)(param_1 + 5);
    uVar12 = (ulong)uVar11;
    if (((uint)(iVar4 * 4) < uVar11) && (0x40 < uVar11)) {
      iVar15 = 0x40;
      FUN_00bbe4ac(puVar7);
      if ((iVar4 + -1 != 0) &&
         (iVar15 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), iVar15 < 0x41)) {
        iVar15 = 0x40;
      }
      if (*(int *)(param_1 + 5) != iVar15) {
        operator_delete((void *)param_1[3]);
        uVar11 = (uint)(iVar15 << 2) / 3 + 1;
        uVar11 = uVar11 | uVar11 >> 1;
        uVar11 = uVar11 | uVar11 >> 2;
        uVar11 = uVar11 | uVar11 >> 4;
        uVar11 = uVar11 | uVar11 >> 8;
        lVar1 = (ulong)(uVar11 | uVar11 >> 0x10) + 1;
        *(int *)(param_1 + 5) = (int)lVar1;
        pvVar6 = operator_new(lVar1 * 0x40);
        param_1[3] = pvVar6;
      }
LAB_00bbe9f4:
      FUN_00bbe6fc(puVar7);
    }
    else {
LAB_00bbec0c:
      piVar10 = (int *)param_1[3];
      piVar3 = piVar10 + uVar12 * 0x10;
      local_58 = auStack_48;
      local_20 = auStack_10;
      local_50 = 0;
      local_4c = 4;
      local_38 = 0xfffffffe;
      local_28 = 0;
      local_18 = 0;
      local_14 = 4;
      if (piVar10 == piVar3) {
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)((long)param_1 + 0x24) = 0;
      }
      else {
        do {
          if (*piVar10 != -1) {
            *piVar10 = -1;
            *(undefined8 *)(piVar10 + 2) = local_68;
            *(undefined1 *)(piVar10 + 4) = 0;
            FUN_0050d3e0(piVar10 + 6,&local_58);
          }
          piVar10 = piVar10 + 0x10;
        } while (piVar3 != piVar10);
        *(undefined4 *)(param_1 + 4) = 0;
        *(undefined4 *)((long)param_1 + 0x24) = 0;
        if (local_58 != auStack_48) {
          free(local_58);
        }
      }
    }
  }
  iVar4 = *(int *)(param_1 + 0xe);
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0x74) != 0) {
      uVar11 = *(uint *)(param_1 + 0xf);
      uVar12 = (ulong)uVar11;
      if ((uVar11 == 0) || (uVar11 < 0x41)) goto LAB_00bbeb44;
      operator_delete((void *)param_1[0xd]);
      *(undefined4 *)(param_1 + 0xf) = 0;
      param_1[0xd] = 0;
      *(undefined4 *)(param_1 + 0xe) = 0;
      *(undefined4 *)((long)param_1 + 0x74) = 0;
    }
  }
  else {
    uVar11 = *(uint *)(param_1 + 0xf);
    uVar12 = (ulong)uVar11;
    if (((uint)(iVar4 * 4) < uVar11) && (0x40 < uVar11)) {
      if (iVar4 + -1 == 0) {
LAB_00bbee20:
        uVar13 = 0x40;
      }
      else {
        uVar13 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
        if ((int)uVar13 < 0x41) goto LAB_00bbee20;
        if (uVar13 == uVar11) {
          puVar5 = (undefined4 *)param_1[0xd];
          *(undefined4 *)(param_1 + 0xe) = 0;
          puVar8 = puVar5 + (ulong)uVar13 * 4;
          *(undefined4 *)((long)param_1 + 0x74) = 0;
          for (; puVar5 != puVar8; puVar5 = puVar5 + 4) {
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = 0xffffffff;
            }
          }
          goto LAB_00bbe804;
        }
      }
      operator_delete((void *)param_1[0xd]);
      uVar11 = (uVar13 << 2) / 3 + 1;
      uVar11 = uVar11 | uVar11 >> 1;
      uVar11 = uVar11 | uVar11 >> 2;
      uVar11 = uVar11 | uVar11 >> 4;
      uVar11 = uVar11 | uVar11 >> 8;
      lVar1 = (ulong)(uVar11 | uVar11 >> 0x10) + 1;
      *(int *)(param_1 + 0xf) = (int)lVar1;
      puVar5 = operator_new(lVar1 * 0x10);
      *(undefined4 *)(param_1 + 0xe) = 0;
      param_1[0xd] = puVar5;
      *(undefined4 *)((long)param_1 + 0x74) = 0;
      puVar8 = puVar5 + (ulong)*(uint *)(param_1 + 0xf) * 4;
      for (; puVar5 != puVar8; puVar5 = puVar5 + 4) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0xffffffff;
        }
      }
    }
    else {
LAB_00bbeb44:
      puVar8 = (undefined4 *)param_1[0xd];
      puVar5 = puVar8 + uVar12 * 4;
      for (; puVar8 != puVar5; puVar8 = puVar8 + 4) {
        *puVar8 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0xe) = 0;
      *(undefined4 *)((long)param_1 + 0x74) = 0;
    }
  }
LAB_00bbe804:
  iVar4 = *(int *)(param_1 + 0x11);
  if (iVar4 == 0) {
    if (*(int *)((long)param_1 + 0x8c) == 0) goto LAB_00bbe814;
    uVar11 = *(uint *)(param_1 + 0x12);
    if ((uVar11 != 0) && (0x40 < uVar11)) {
      operator_delete((void *)param_1[0x10]);
      *(undefined4 *)(param_1 + 0x12) = 0;
      param_1[0x10] = 0;
      *(undefined4 *)(param_1 + 0x11) = 0;
      *(undefined4 *)((long)param_1 + 0x8c) = 0;
      goto LAB_00bbe814;
    }
  }
  else {
    uVar11 = *(uint *)(param_1 + 0x12);
    if (((uint)(iVar4 * 4) < uVar11) && (0x40 < uVar11)) {
      if ((iVar4 + -1 == 0) ||
         (uVar13 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar13 < 0x41)) {
        uVar13 = 0x40;
      }
      else if (uVar13 == uVar11) {
        puVar5 = (undefined4 *)param_1[0x10];
        *(undefined4 *)(param_1 + 0x11) = 0;
        *(undefined4 *)((long)param_1 + 0x8c) = 0;
        puVar8 = puVar5 + (ulong)uVar13 * 6;
        for (; puVar5 != puVar8; puVar5 = puVar5 + 6) {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0xffffffff;
            *(undefined8 *)(puVar5 + 2) = 0xfffffffffffffff8;
          }
        }
        goto LAB_00bbe814;
      }
      operator_delete((void *)param_1[0x10]);
      uVar11 = (uVar13 << 2) / 3 + 1;
      uVar11 = uVar11 | uVar11 >> 1;
      uVar11 = uVar11 | uVar11 >> 2;
      uVar11 = uVar11 | uVar11 >> 4;
      uVar11 = uVar11 | uVar11 >> 8;
      lVar1 = (ulong)(uVar11 | uVar11 >> 0x10) + 1;
      *(int *)(param_1 + 0x12) = (int)lVar1;
      puVar5 = operator_new(lVar1 * 0x18);
      *(undefined4 *)(param_1 + 0x11) = 0;
      param_1[0x10] = puVar5;
      *(undefined4 *)((long)param_1 + 0x8c) = 0;
      puVar8 = puVar5 + (ulong)*(uint *)(param_1 + 0x12) * 6;
      for (; puVar5 != puVar8; puVar5 = puVar5 + 6) {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0xffffffff;
          *(undefined8 *)(puVar5 + 2) = 0xfffffffffffffff8;
        }
      }
      goto LAB_00bbe814;
    }
  }
  piVar10 = (int *)param_1[0x10];
  piVar3 = piVar10 + (ulong)uVar11 * 6;
  for (; piVar10 != piVar3; piVar10 = piVar10 + 6) {
    while ((*piVar10 != -1 || (*(long *)(piVar10 + 2) != -8))) {
      *piVar10 = -1;
      piVar2 = piVar10 + 6;
      piVar10[2] = -8;
      piVar10[3] = -1;
      piVar10 = piVar2;
      if (piVar3 == piVar2) goto LAB_00bbec00;
    }
  }
LAB_00bbec00:
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined4 *)((long)param_1 + 0x8c) = 0;
LAB_00bbe814:
  lVar16 = param_1[7];
  lVar14 = param_1[8];
  *(undefined4 *)(param_1 + 0x16) = 1;
  lVar1 = lVar16;
  while (lVar1 != lVar14) {
    puVar7 = (undefined8 *)(lVar1 + 0x18);
    pvVar6 = (void *)(lVar1 + 0x28);
    lVar1 = lVar1 + 0x38;
    if ((void *)*puVar7 != pvVar6) {
      free((void *)*puVar7);
    }
  }
  param_1[8] = lVar16;
  param_1[0xb] = param_1[10];
  *(undefined4 *)(param_1 + 6) = 0;
  return;
}

