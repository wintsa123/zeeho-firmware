// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00faa74c
// address: 0xfaa74c
// body: available
// range: 0xfaa74c-0xfab37f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00faa74c(long param_1)

{
  int *piVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  void *pvVar7;
  undefined8 *puVar8;
  int *piVar9;
  ulong uVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  int *piVar16;
  long lVar17;
  int iVar18;
  int *local_78;
  uint local_70;
  undefined4 local_6c;
  int local_68 [2];
  int *local_60;
  uint local_58;
  undefined4 local_54;
  int local_50 [4];
  undefined4 local_40;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  undefined1 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  iVar4 = *(int *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x40);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x6c) != 0) {
      uVar6 = *(uint *)(param_1 + 0x70);
      uVar10 = (ulong)uVar6;
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00faae50;
      operator_delete(*(void **)(param_1 + 0x60));
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined8 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x70);
    uVar10 = (ulong)uVar6;
    if (((uint)(iVar4 * 4) < uVar6) && (0x40 < uVar6)) {
      if ((iVar4 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar6 == uVar12) {
        puVar11 = *(undefined8 **)(param_1 + 0x60);
        *(undefined4 *)(param_1 + 0x68) = 0;
        puVar8 = puVar11 + uVar10 * 2;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        for (; puVar11 != puVar8; puVar11 = puVar11 + 2) {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00faa780;
      }
      operator_delete(*(void **)(param_1 + 0x60));
      uVar6 = (uVar12 << 2) / 3 + 1;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      lVar13 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
      *(int *)(param_1 + 0x70) = (int)lVar13;
      pvVar7 = operator_new(lVar13 * 0x10);
      *(void **)(param_1 + 0x60) = pvVar7;
      FUN_00fa5e9c(param_1 + 0x60);
    }
    else {
LAB_00faae50:
      puVar8 = *(undefined8 **)(param_1 + 0x60);
      puVar11 = puVar8 + uVar10 * 2;
      for (; puVar8 != puVar11; puVar8 = puVar8 + 2) {
        *puVar8 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  }
LAB_00faa780:
  iVar4 = *(int *)(param_1 + 0x98);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x9c) != 0) {
      uVar6 = *(uint *)(param_1 + 0xa0);
      uVar10 = (ulong)uVar6;
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00faae80;
      operator_delete(*(void **)(param_1 + 0x90));
      *(undefined4 *)(param_1 + 0xa0) = 0;
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0xa0);
    uVar10 = (ulong)uVar6;
    if (((uint)(iVar4 * 4) < uVar6) && (0x40 < uVar6)) {
      if ((iVar4 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar6 == uVar12) {
        puVar11 = *(undefined8 **)(param_1 + 0x90);
        *(undefined4 *)(param_1 + 0x98) = 0;
        puVar8 = puVar11 + uVar10 * 2;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        for (; puVar11 != puVar8; puVar11 = puVar11 + 2) {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00faa790;
      }
      operator_delete(*(void **)(param_1 + 0x90));
      uVar6 = (uVar12 << 2) / 3 + 1;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      lVar13 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
      *(int *)(param_1 + 0xa0) = (int)lVar13;
      pvVar7 = operator_new(lVar13 * 0x10);
      *(void **)(param_1 + 0x90) = pvVar7;
      FUN_00fa5e9c(param_1 + 0x90);
    }
    else {
LAB_00faae80:
      puVar8 = *(undefined8 **)(param_1 + 0x90);
      puVar11 = puVar8 + uVar10 * 2;
      for (; puVar8 != puVar11; puVar8 = puVar8 + 2) {
        *puVar8 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x98) = 0;
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
  }
LAB_00faa790:
  iVar4 = *(int *)(param_1 + 0x80);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x84) != 0) {
      uVar6 = *(uint *)(param_1 + 0x88);
      uVar10 = (ulong)uVar6;
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00faadec;
      operator_delete(*(void **)(param_1 + 0x78));
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined8 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x88);
    uVar10 = (ulong)uVar6;
    if (((uint)(iVar4 * 4) < uVar6) && (0x40 < uVar6)) {
      if (iVar4 + -1 == 0) {
LAB_00fab1f4:
        uVar12 = 0x40;
      }
      else {
        uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
        if ((int)uVar12 < 0x41) goto LAB_00fab1f4;
        if (uVar12 == uVar6) {
          puVar11 = *(undefined8 **)(param_1 + 0x78);
          *(undefined4 *)(param_1 + 0x80) = 0;
          puVar8 = puVar11 + (ulong)uVar12 * 2;
          *(undefined4 *)(param_1 + 0x84) = 0;
          for (; puVar11 != puVar8; puVar11 = puVar11 + 2) {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00faa7a0;
        }
      }
      operator_delete(*(void **)(param_1 + 0x78));
      uVar6 = (uVar12 << 2) / 3 + 1;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      lVar13 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
      *(int *)(param_1 + 0x88) = (int)lVar13;
      pvVar7 = operator_new(lVar13 * 0x10);
      *(void **)(param_1 + 0x78) = pvVar7;
      FUN_00fa5e9c(param_1 + 0x78);
    }
    else {
LAB_00faadec:
      puVar8 = *(undefined8 **)(param_1 + 0x78);
      puVar11 = puVar8 + uVar10 * 2;
      for (; puVar8 != puVar11; puVar8 = puVar8 + 2) {
        *puVar8 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x80) = 0;
      *(undefined4 *)(param_1 + 0x84) = 0;
    }
  }
LAB_00faa7a0:
  iVar4 = *(int *)(param_1 + 0xb0);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0xb4) != 0) {
      uVar6 = *(uint *)(param_1 + 0xb8);
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00faae1c;
      operator_delete(*(void **)(param_1 + 0xa8));
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined8 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0xb8);
    if (((uint)(iVar4 * 4) < uVar6) && (0x40 < uVar6)) {
      if ((iVar4 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar12 == uVar6) {
        puVar11 = *(undefined8 **)(param_1 + 0xa8);
        *(undefined4 *)(param_1 + 0xb0) = 0;
        *(undefined4 *)(param_1 + 0xb4) = 0;
        puVar8 = puVar11 + (ulong)uVar12 * 3;
        for (; puVar11 != puVar8; puVar11 = puVar11 + 3) {
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00faa7b0;
      }
      operator_delete(*(void **)(param_1 + 0xa8));
      uVar6 = (uVar12 << 2) / 3 + 1;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      lVar13 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
      *(int *)(param_1 + 0xb8) = (int)lVar13;
      puVar11 = operator_new(lVar13 * 0x18);
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined8 **)(param_1 + 0xa8) = puVar11;
      *(undefined4 *)(param_1 + 0xb4) = 0;
      puVar8 = puVar11 + (ulong)*(uint *)(param_1 + 0xb8) * 3;
      for (; puVar11 != puVar8; puVar11 = puVar11 + 3) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_00faae1c:
      puVar8 = *(undefined8 **)(param_1 + 0xa8);
      puVar11 = puVar8 + (ulong)uVar6 * 3;
      for (; puVar8 != puVar11; puVar8 = puVar8 + 3) {
        *puVar8 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
  }
LAB_00faa7b0:
  pvVar7 = *(void **)(param_1 + 0xd8);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0xd8) = 0;
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  iVar4 = *(int *)(param_1 + 0xe8);
  if ((iVar4 != 0) || (*(int *)(param_1 + 0xec) != 0)) {
    uVar6 = *(uint *)(param_1 + 0xf0);
    if (((uint)(iVar4 * 4) < uVar6) && (0x40 < uVar6)) {
      plVar15 = *(long **)(param_1 + 0xe0);
      plVar2 = plVar15 + (ulong)uVar6 * 4;
      if (plVar15 == plVar2) {
        if (iVar4 == 0) {
LAB_00faa908:
          operator_delete(*(void **)(param_1 + 0xe0));
          *(undefined4 *)(param_1 + 0xf0) = 0;
          *(undefined8 *)(param_1 + 0xe0) = 0;
          *(undefined4 *)(param_1 + 0xe8) = 0;
          *(undefined4 *)(param_1 + 0xec) = 0;
          goto LAB_00faa7d8;
        }
        if (iVar4 != 1) goto LAB_00fab2e0;
        uVar10 = 0x40;
      }
      else {
        do {
          if (((*plVar15 != -8) && (*plVar15 != -0x10)) && ((void *)plVar15[1] != (void *)0x0)) {
            operator_delete((void *)plVar15[1]);
          }
          plVar15 = plVar15 + 4;
        } while (plVar2 != plVar15);
        uVar6 = *(uint *)(param_1 + 0xf0);
        if (iVar4 == 0) {
          if (uVar6 != 0) goto LAB_00faa908;
          goto LAB_00faad98;
        }
        uVar10 = 0x40;
        if (iVar4 != 1) {
LAB_00fab2e0:
          uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f);
          if ((int)uVar12 < 0x41) {
            uVar12 = 0x40;
          }
          uVar10 = (ulong)uVar12;
        }
        if ((uint)uVar10 == uVar6) {
          puVar11 = *(undefined8 **)(param_1 + 0xe0);
          *(undefined4 *)(param_1 + 0xe8) = 0;
          puVar8 = puVar11 + uVar10 * 4;
          *(undefined4 *)(param_1 + 0xec) = 0;
          for (; puVar11 != puVar8; puVar11 = puVar11 + 4) {
            if (puVar11 != (undefined8 *)0x0) {
              *puVar11 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00faa7d8;
        }
      }
      operator_delete(*(void **)(param_1 + 0xe0));
      uVar6 = (uint)((int)uVar10 << 2) / 3 + 1;
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      lVar13 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
      *(int *)(param_1 + 0xf0) = (int)lVar13;
      puVar11 = operator_new(lVar13 * 0x20);
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined8 **)(param_1 + 0xe0) = puVar11;
      *(undefined4 *)(param_1 + 0xec) = 0;
      puVar8 = puVar11 + (ulong)*(uint *)(param_1 + 0xf0) * 4;
      for (; puVar11 != puVar8; puVar11 = puVar11 + 4) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar15 = *(long **)(param_1 + 0xe0);
      plVar2 = plVar15 + (ulong)uVar6 * 4;
      for (; plVar15 != plVar2; plVar15 = plVar15 + 4) {
        if (*plVar15 != -8) {
          if ((*plVar15 != -0x10) && ((void *)plVar15[1] != (void *)0x0)) {
            operator_delete((void *)plVar15[1]);
          }
          *plVar15 = -8;
        }
      }
LAB_00faad98:
      *(undefined4 *)(param_1 + 0xe8) = 0;
      *(undefined4 *)(param_1 + 0xec) = 0;
    }
  }
LAB_00faa7d8:
  iVar4 = *(int *)(param_1 + 0x118);
  lVar13 = param_1 + 0x110;
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x11c) != 0) {
      uVar6 = *(uint *)(param_1 + 0x120);
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00faaeb0;
      FUN_00fa6984(lVar13);
      if (*(int *)(param_1 + 0x120) == 0) goto LAB_00faaa20;
      operator_delete(*(void **)(param_1 + 0x110));
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined8 *)(param_1 + 0x110) = 0;
      *(undefined4 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(param_1 + 0x11c) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x120);
    if (((uint)(iVar4 * 4) < uVar6) && (0x40 < uVar6)) {
      iVar18 = 0x40;
      FUN_00fa6984(lVar13);
      if ((iVar4 + -1 != 0) &&
         (iVar18 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), iVar18 < 0x41)) {
        iVar18 = 0x40;
      }
      if (*(int *)(param_1 + 0x120) != iVar18) {
        operator_delete(*(void **)(param_1 + 0x110));
        uVar6 = (uint)(iVar18 << 2) / 3 + 1;
        uVar6 = uVar6 | uVar6 >> 1;
        uVar6 = uVar6 | uVar6 >> 2;
        uVar6 = uVar6 | uVar6 >> 4;
        uVar6 = uVar6 | uVar6 >> 8;
        lVar17 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
        *(int *)(param_1 + 0x120) = (int)lVar17;
        pvVar7 = operator_new(lVar17 * 0x48);
        *(void **)(param_1 + 0x110) = pvVar7;
      }
LAB_00faaa20:
      FUN_00faa63c(lVar13);
    }
    else {
LAB_00faaeb0:
      piVar16 = *(int **)(param_1 + 0x110);
      piVar3 = piVar16 + (ulong)uVar6 * 0x12;
      local_38 = auStack_28;
      local_20 = auStack_10;
      local_78 = local_68;
      local_60 = local_50;
      local_70 = 0;
      local_6c = 1;
      local_58 = 0;
      local_54 = 4;
      local_30 = 0;
      local_2c = 1;
      local_18 = 0;
      local_14 = 4;
      local_40 = 2;
      if (piVar16 == piVar3) {
        *(undefined4 *)(param_1 + 0x118) = 0;
        *(undefined4 *)(param_1 + 0x11c) = 0;
      }
      else {
        do {
          if ((*piVar16 == 1) && (piVar16[4] == local_70)) {
            piVar9 = *(int **)(piVar16 + 2);
            piVar1 = piVar9 + (uint)piVar16[4];
            piVar5 = local_78;
            for (; piVar9 != piVar1; piVar9 = piVar9 + 1) {
              if (*piVar9 != *piVar5) goto LAB_00faaf30;
              piVar5 = piVar5 + 1;
            }
            if (piVar16[10] != local_58) goto LAB_00faaf30;
            piVar9 = *(int **)(piVar16 + 8);
            piVar1 = piVar9 + (uint)piVar16[10];
            piVar5 = local_60;
            for (; piVar9 != piVar1; piVar9 = piVar9 + 1) {
              if (*piVar9 != *piVar5) goto LAB_00faaf30;
              piVar5 = piVar5 + 1;
            }
          }
          else {
LAB_00faaf30:
            *piVar16 = 1;
            FUN_00faa568(piVar16 + 2,&local_78);
            FUN_00faa568(piVar16 + 8,&local_60);
          }
          piVar16 = piVar16 + 0x12;
        } while (piVar3 != piVar16);
        *(undefined4 *)(param_1 + 0x118) = 0;
        *(undefined4 *)(param_1 + 0x11c) = 0;
        if (local_60 != local_50) {
          free(local_60);
        }
      }
      if (local_78 != local_68) {
        free(local_78);
      }
    }
  }
  lVar17 = *(long *)(param_1 + 0x128);
  lVar13 = lVar17 + (ulong)*(uint *)(param_1 + 0x130) * 0x40;
  while (lVar14 = lVar13, lVar17 != lVar13) {
    while( true ) {
      lVar13 = lVar14 + -0x40;
      if (*(void **)(lVar14 + -0x20) != (void *)(lVar14 + -0x10)) {
        free(*(void **)(lVar14 + -0x20));
      }
      if (*(void **)(lVar14 + -0x38) == (void *)(lVar14 + -0x28)) break;
      free(*(void **)(lVar14 + -0x38));
      lVar14 = lVar13;
      if (lVar17 == lVar13) goto LAB_00faa834;
    }
  }
LAB_00faa834:
  lVar17 = *(long *)(param_1 + 0x288);
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  lVar13 = lVar17 + (ulong)*(uint *)(param_1 + 0x290) * 0x40;
  while (lVar17 != lVar13) {
    lVar14 = lVar13 + -0x40;
    puVar11 = (undefined8 *)(lVar13 + -0x18);
    pvVar7 = (void *)(lVar13 + -8);
    lVar13 = lVar14;
    if ((void *)*puVar11 != pvVar7) {
      free((void *)*puVar11);
    }
  }
  iVar4 = *(int *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x290) = 0;
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x104) != 0) {
      uVar6 = *(uint *)(param_1 + 0x108);
      uVar10 = (ulong)uVar6;
      if ((uVar6 == 0) || (uVar6 < 0x41)) goto LAB_00faada4;
      operator_delete(*(void **)(param_1 + 0xf8));
      *(undefined4 *)(param_1 + 0x108) = 0;
      *(undefined8 *)(param_1 + 0xf8) = 0;
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined4 *)(param_1 + 0x104) = 0;
    }
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x108);
    uVar10 = (ulong)uVar6;
    if ((uVar6 <= (uint)(iVar4 * 4)) || (uVar6 < 0x41)) {
LAB_00faada4:
      puVar8 = *(undefined8 **)(param_1 + 0xf8);
      puVar11 = puVar8 + uVar10 * 2;
      for (; puVar8 != puVar11; puVar8 = puVar8 + 2) {
        *puVar8 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined4 *)(param_1 + 0x104) = 0;
      *(undefined4 *)(param_1 + 0x398) = 0;
      *(undefined4 *)(param_1 + 0x39c) = 0;
      return;
    }
    if ((iVar4 + -1 == 0) ||
       (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar12 < 0x41)) {
      uVar12 = 0x40;
    }
    else if (uVar6 == uVar12) {
      puVar11 = *(undefined8 **)(param_1 + 0xf8);
      *(undefined4 *)(param_1 + 0x100) = 0;
      puVar8 = puVar11 + uVar10 * 2;
      *(undefined4 *)(param_1 + 0x104) = 0;
      for (; puVar11 != puVar8; puVar11 = puVar11 + 2) {
        if (puVar11 != (undefined8 *)0x0) {
          *puVar11 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00faa884;
    }
    operator_delete(*(void **)(param_1 + 0xf8));
    uVar6 = (uVar12 << 2) / 3 + 1;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    lVar13 = (ulong)(uVar6 | uVar6 >> 0x10) + 1;
    *(int *)(param_1 + 0x108) = (int)lVar13;
    puVar11 = operator_new(lVar13 * 0x10);
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined8 **)(param_1 + 0xf8) = puVar11;
    *(undefined4 *)(param_1 + 0x104) = 0;
    puVar8 = puVar11 + (ulong)*(uint *)(param_1 + 0x108) * 2;
    for (; puVar11 != puVar8; puVar11 = puVar11 + 2) {
      if (puVar11 != (undefined8 *)0x0) {
        *puVar11 = 0xfffffffffffffff8;
      }
    }
  }
LAB_00faa884:
  *(undefined4 *)(param_1 + 0x398) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  return;
}

