// 功能：功能未能确认；可见对 LZCOUNT、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_008c8ffc
// address: 0x8c8ffc
// body: available
// range: 0x8c8ffc-0x8c9e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c8ffc(long param_1)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  void *pvVar11;
  uint uVar12;
  long lVar14;
  long lVar13;
  long *plVar15;
  long lVar16;
  
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x3c) != 0) {
      uVar3 = *(uint *)(param_1 + 0x40);
      uVar9 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_008c98b0;
      operator_delete(*(void **)(param_1 + 0x30));
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x40);
    uVar9 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar3 == uVar12) {
        puVar10 = *(undefined8 **)(param_1 + 0x30);
        *(undefined4 *)(param_1 + 0x38) = 0;
        puVar6 = puVar10 + uVar9 * 2;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        goto LAB_008c901c;
      }
      operator_delete(*(void **)(param_1 + 0x30));
      uVar3 = (uVar12 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar13 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x40) = (int)lVar13;
      puVar10 = operator_new(lVar13 * 0x10);
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined8 **)(param_1 + 0x30) = puVar10;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      puVar6 = puVar10 + (ulong)*(uint *)(param_1 + 0x40) * 2;
      for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_008c98b0:
      puVar6 = *(undefined8 **)(param_1 + 0x30);
      puVar10 = puVar6 + uVar9 * 2;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 2) {
        *puVar6 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
LAB_008c901c:
  iVar2 = *(int *)(param_1 + 0xb8);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xbc) != 0) {
      uVar3 = *(uint *)(param_1 + 0xc0);
      uVar9 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_008c98e0;
      operator_delete(*(void **)(param_1 + 0xb0));
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined8 *)(param_1 + 0xb0) = 0;
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xc0);
    uVar9 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar3 == uVar12) {
        puVar10 = *(undefined8 **)(param_1 + 0xb0);
        *(undefined4 *)(param_1 + 0xb8) = 0;
        puVar6 = puVar10 + uVar9 * 2;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        goto LAB_008c902c;
      }
      operator_delete(*(void **)(param_1 + 0xb0));
      uVar3 = (uVar12 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar13 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0xc0) = (int)lVar13;
      puVar10 = operator_new(lVar13 * 0x10);
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined8 **)(param_1 + 0xb0) = puVar10;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      puVar6 = puVar10 + (ulong)*(uint *)(param_1 + 0xc0) * 2;
      for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_008c98e0:
      puVar6 = *(undefined8 **)(param_1 + 0xb0);
      puVar10 = puVar6 + uVar9 * 2;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 2) {
        *puVar6 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0xb8) = 0;
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
  }
LAB_008c902c:
  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0xd4) != 0) {
      uVar3 = *(uint *)(param_1 + 0xd8);
      uVar9 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_008c9910;
      operator_delete(*(void **)(param_1 + 200));
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined8 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0xd8);
    uVar9 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar3 == uVar12) {
        puVar8 = *(undefined4 **)(param_1 + 200);
        *(undefined4 *)(param_1 + 0xd0) = 0;
        puVar4 = puVar8 + uVar9 * 4;
        *(undefined4 *)(param_1 + 0xd4) = 0;
        for (; puVar8 != puVar4; puVar8 = puVar8 + 4) {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = 0xffffffff;
          }
        }
        goto LAB_008c903c;
      }
      operator_delete(*(void **)(param_1 + 200));
      uVar3 = (uVar12 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar13 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0xd8) = (int)lVar13;
      puVar8 = operator_new(lVar13 * 0x10);
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined4 **)(param_1 + 200) = puVar8;
      *(undefined4 *)(param_1 + 0xd4) = 0;
      puVar4 = puVar8 + (ulong)*(uint *)(param_1 + 0xd8) * 4;
      for (; puVar8 != puVar4; puVar8 = puVar8 + 4) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0xffffffff;
        }
      }
    }
    else {
LAB_008c9910:
      puVar4 = *(undefined4 **)(param_1 + 200);
      puVar8 = puVar4 + uVar9 * 4;
      for (; puVar4 != puVar8; puVar4 = puVar4 + 4) {
        *puVar4 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0;
    }
  }
LAB_008c903c:
  iVar2 = *(int *)(param_1 + 0x118);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x11c) != 0) {
      uVar3 = *(uint *)(param_1 + 0x120);
      uVar9 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_008c9940;
      operator_delete(*(void **)(param_1 + 0x110));
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined8 *)(param_1 + 0x110) = 0;
      *(undefined4 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(param_1 + 0x11c) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x120);
    uVar9 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar3 == uVar12) {
        puVar10 = *(undefined8 **)(param_1 + 0x110);
        *(undefined4 *)(param_1 + 0x118) = 0;
        puVar6 = puVar10 + uVar9 * 2;
        *(undefined4 *)(param_1 + 0x11c) = 0;
        for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        goto LAB_008c904c;
      }
      operator_delete(*(void **)(param_1 + 0x110));
      uVar3 = (uVar12 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar13 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x120) = (int)lVar13;
      puVar10 = operator_new(lVar13 * 0x10);
      *(undefined4 *)(param_1 + 0x118) = 0;
      *(undefined8 **)(param_1 + 0x110) = puVar10;
      *(undefined4 *)(param_1 + 0x11c) = 0;
      puVar6 = puVar10 + (ulong)*(uint *)(param_1 + 0x120) * 2;
      for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_008c9940:
      puVar6 = *(undefined8 **)(param_1 + 0x110);
      puVar10 = puVar6 + uVar9 * 2;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 2) {
        *puVar6 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x118) = 0;
      *(undefined4 *)(param_1 + 0x11c) = 0;
    }
  }
LAB_008c904c:
  lVar16 = *(long *)(param_1 + 0x328);
  lVar13 = lVar16 + (ulong)*(uint *)(param_1 + 0x330) * 0x28;
  while (lVar14 = lVar13, lVar16 != lVar13) {
    while( true ) {
      lVar13 = lVar14 + -0x28;
      if ((0x40 < *(uint *)(lVar14 + -8)) && (*(void **)(lVar14 + -0x10) != (void *)0x0)) {
        operator_delete__(*(void **)(lVar14 + -0x10));
      }
      if ((*(uint *)(lVar14 + -0x18) < 0x41) || (*(void **)(lVar14 + -0x20) == (void *)0x0)) break;
      operator_delete__(*(void **)(lVar14 + -0x20));
      lVar14 = lVar13;
      if (lVar16 == lVar13) goto LAB_008c90ac;
    }
  }
LAB_008c90ac:
  *(undefined4 *)(param_1 + 0x330) = 0;
  if (*(void **)(param_1 + 0x2c0) == *(void **)(param_1 + 0x2c8)) {
LAB_008c91cc:
    *(undefined4 *)(param_1 + 0x2d4) = 0;
    *(undefined4 *)(param_1 + 0x2d8) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0;
    iVar2 = *(int *)(param_1 + 0x130);
    if (iVar2 != 0) goto LAB_008c90f8;
LAB_008c91e0:
    if (*(int *)(param_1 + 0x134) != 0) {
      uVar3 = *(uint *)(param_1 + 0x138);
      uVar9 = (ulong)uVar3;
      if ((uVar3 != 0) && (0x40 < uVar3)) {
        operator_delete(*(void **)(param_1 + 0x128));
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(undefined8 *)(param_1 + 0x128) = 0;
        *(undefined4 *)(param_1 + 0x130) = 0;
        *(undefined4 *)(param_1 + 0x134) = 0;
        goto LAB_008c916c;
      }
      goto LAB_008c97e4;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x2d0);
    if ((uVar3 <= (uint)((*(int *)(param_1 + 0x2d4) - *(int *)(param_1 + 0x2d8)) * 4)) ||
       (uVar3 < 0x21)) {
      memset(*(void **)(param_1 + 0x2c8),-1,(ulong)uVar3 << 3);
      goto LAB_008c91cc;
    }
    FUN_00ffdc60(param_1 + 0x2c0);
    *(undefined4 *)(param_1 + 0x148) = 0;
    iVar2 = *(int *)(param_1 + 0x130);
    if (iVar2 == 0) goto LAB_008c91e0;
LAB_008c90f8:
    uVar3 = *(uint *)(param_1 + 0x138);
    uVar9 = (ulong)uVar3;
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar3 == uVar12) {
        puVar10 = *(undefined8 **)(param_1 + 0x128);
        *(undefined4 *)(param_1 + 0x130) = 0;
        puVar6 = puVar10 + uVar9 * 2;
        *(undefined4 *)(param_1 + 0x134) = 0;
        for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0xfffffffffffffff8;
          }
        }
        goto LAB_008c916c;
      }
      operator_delete(*(void **)(param_1 + 0x128));
      uVar3 = (uVar12 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar13 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x138) = (int)lVar13;
      puVar10 = operator_new(lVar13 * 0x10);
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined8 **)(param_1 + 0x128) = puVar10;
      *(undefined4 *)(param_1 + 0x134) = 0;
      puVar6 = puVar10 + (ulong)*(uint *)(param_1 + 0x138) * 2;
      for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
    }
    else {
LAB_008c97e4:
      puVar6 = *(undefined8 **)(param_1 + 0x128);
      puVar10 = puVar6 + uVar9 * 2;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 2) {
        *puVar6 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x134) = 0;
    }
  }
LAB_008c916c:
  iVar2 = *(int *)(param_1 + 0x198);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x19c) != 0) {
      uVar3 = *(uint *)(param_1 + 0x1a0);
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_008c9814;
      operator_delete(*(void **)(param_1 + 400));
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined8 *)(param_1 + 400) = 0;
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined4 *)(param_1 + 0x19c) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x1a0);
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar3 == uVar12) {
        puVar4 = *(undefined4 **)(param_1 + 400);
        *(undefined4 *)(param_1 + 0x198) = 0;
        puVar8 = puVar4 + (ulong)uVar3 * 2;
        *(undefined4 *)(param_1 + 0x19c) = 0;
        for (; puVar4 != puVar8; puVar4 = puVar4 + 2) {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 0xffffffff;
          }
        }
        goto LAB_008c917c;
      }
      operator_delete(*(void **)(param_1 + 400));
      uVar3 = (uVar12 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar13 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x1a0) = (int)lVar13;
      puVar8 = operator_new(lVar13 * 8);
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined4 **)(param_1 + 400) = puVar8;
      *(undefined4 *)(param_1 + 0x19c) = 0;
      puVar4 = puVar8 + (ulong)*(uint *)(param_1 + 0x1a0) * 2;
      for (; puVar8 != puVar4; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0xffffffff;
        }
      }
    }
    else {
LAB_008c9814:
      puVar4 = *(undefined4 **)(param_1 + 400);
      puVar8 = puVar4 + (ulong)uVar3 * 2;
      for (; puVar4 != puVar8; puVar4 = puVar4 + 2) {
        *puVar4 = 0xffffffff;
      }
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined4 *)(param_1 + 0x19c) = 0;
    }
  }
LAB_008c917c:
  iVar2 = *(int *)(param_1 + 0x1b0);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x1b4) != 0) {
      uVar3 = *(uint *)(param_1 + 0x1b8);
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_008c9840;
      operator_delete(*(void **)(param_1 + 0x1a8));
      *(undefined4 *)(param_1 + 0x1b8) = 0;
      *(undefined8 *)(param_1 + 0x1a8) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1b4) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x1b8);
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      if ((iVar2 + -1 == 0) ||
         (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar12 < 0x41)) {
        uVar12 = 0x40;
      }
      else if (uVar12 == uVar3) {
        puVar4 = *(undefined4 **)(param_1 + 0x1a8);
        *(undefined4 *)(param_1 + 0x1b0) = 0;
        puVar8 = puVar4 + uVar12;
        *(undefined4 *)(param_1 + 0x1b4) = 0;
        for (; puVar4 != puVar8; puVar4 = puVar4 + 1) {
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = 0xffffffff;
          }
        }
        goto LAB_008c918c;
      }
      operator_delete(*(void **)(param_1 + 0x1a8));
      uVar3 = (uVar12 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar13 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x1b8) = (int)lVar13;
      puVar8 = operator_new(lVar13 * 4);
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 **)(param_1 + 0x1a8) = puVar8;
      *(undefined4 *)(param_1 + 0x1b4) = 0;
      puVar4 = puVar8 + *(uint *)(param_1 + 0x1b8);
      for (; puVar8 != puVar4; puVar8 = puVar8 + 1) {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = 0xffffffff;
        }
      }
    }
    else {
LAB_008c9840:
      pvVar5 = *(void **)(param_1 + 0x1a8);
      pvVar7 = (void *)((long)pvVar5 + (ulong)uVar3 * 4);
      if (pvVar5 != pvVar7) {
        memset(pvVar5,0xff,((long)pvVar7 - ((long)pvVar5 + 4) & 0xfffffffffffffffcU) + 4);
      }
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1b4) = 0;
    }
  }
LAB_008c918c:
  iVar2 = *(int *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x1c8) = 0;
  if ((iVar2 != 0) || (*(int *)(param_1 + 0x104) != 0)) {
    uVar3 = *(uint *)(param_1 + 0x108);
    if (((uint)(iVar2 * 4) < uVar3) && (0x40 < uVar3)) {
      plVar15 = *(long **)(param_1 + 0xf8);
      plVar1 = plVar15 + (ulong)uVar3 * 7;
      if (plVar15 == plVar1) {
        if (iVar2 == 0) {
LAB_008c92b0:
          operator_delete(*(void **)(param_1 + 0xf8));
          *(undefined4 *)(param_1 + 0x108) = 0;
          *(undefined8 *)(param_1 + 0xf8) = 0;
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(undefined4 *)(param_1 + 0x104) = 0;
          goto LAB_008c91a0;
        }
        if (iVar2 != 1) goto LAB_008c9a24;
        uVar12 = 0x40;
      }
      else {
        do {
          if ((*plVar15 != -8) && (*plVar15 != -0x10)) {
            operator_delete((void *)plVar15[4]);
            if (*(uint *)(plVar15 + 3) == 0) {
              pvVar7 = (void *)plVar15[1];
            }
            else {
              pvVar11 = (void *)plVar15[1];
              pvVar7 = (void *)((long)pvVar11 + (ulong)*(uint *)(plVar15 + 3) * 0x10);
              pvVar5 = pvVar11;
              if (pvVar11 != pvVar7) {
                do {
                  pvVar5 = (void *)((long)pvVar5 + 0x10);
                } while (pvVar7 != pvVar5);
                pvVar7 = pvVar11;
              }
            }
            operator_delete(pvVar7);
          }
          plVar15 = plVar15 + 7;
        } while (plVar1 != plVar15);
        uVar3 = *(uint *)(param_1 + 0x108);
        if (iVar2 == 0) {
          if (uVar3 != 0) goto LAB_008c92b0;
          goto LAB_008c97d8;
        }
        uVar12 = 0x40;
        if (iVar2 != 1) {
LAB_008c9a24:
          uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f);
          if ((int)uVar12 < 0x41) {
            uVar12 = 0x40;
          }
        }
        if (uVar3 == uVar12) {
          puVar10 = *(undefined8 **)(param_1 + 0xf8);
          *(undefined4 *)(param_1 + 0x100) = 0;
          *(undefined4 *)(param_1 + 0x104) = 0;
          puVar6 = puVar10 + (ulong)uVar3 * 7;
          for (; puVar10 != puVar6; puVar10 = puVar10 + 7) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0xfffffffffffffff8;
            }
          }
          goto LAB_008c91a0;
        }
      }
      operator_delete(*(void **)(param_1 + 0xf8));
      uVar3 = (uVar12 << 2) / 3 + 1;
      uVar3 = uVar3 | uVar3 >> 1;
      uVar3 = uVar3 | uVar3 >> 2;
      uVar3 = uVar3 | uVar3 >> 4;
      uVar3 = uVar3 | uVar3 >> 8;
      lVar13 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
      *(int *)(param_1 + 0x108) = (int)lVar13;
      puVar10 = operator_new(lVar13 * 0x38);
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined8 **)(param_1 + 0xf8) = puVar10;
      *(undefined4 *)(param_1 + 0x104) = 0;
      puVar6 = puVar10 + (ulong)*(uint *)(param_1 + 0x108) * 7;
      for (; puVar10 != puVar6; puVar10 = puVar10 + 7) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar15 = *(long **)(param_1 + 0xf8);
      plVar1 = plVar15 + (ulong)uVar3 * 7;
      for (; plVar15 != plVar1; plVar15 = plVar15 + 7) {
        if (*plVar15 != -8) {
          if (*plVar15 != -0x10) {
            operator_delete((void *)plVar15[4]);
            if (*(uint *)(plVar15 + 3) == 0) {
              operator_delete((void *)plVar15[1]);
            }
            else {
              pvVar11 = (void *)plVar15[1];
              pvVar5 = (void *)((long)pvVar11 + (ulong)*(uint *)(plVar15 + 3) * 0x10);
              pvVar7 = pvVar11;
              if (pvVar11 != pvVar5) {
                do {
                  pvVar7 = (void *)((long)pvVar7 + 0x10);
                } while (pvVar5 != pvVar7);
                pvVar5 = pvVar11;
              }
              operator_delete(pvVar5);
            }
          }
          *plVar15 = -8;
        }
      }
LAB_008c97d8:
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined4 *)(param_1 + 0x104) = 0;
    }
  }
LAB_008c91a0:
  iVar2 = *(int *)(param_1 + 0x2b0);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x2b4) != 0) {
      uVar3 = *(uint *)(param_1 + 0x2b8);
      uVar9 = (ulong)uVar3;
      if ((uVar3 == 0) || (uVar3 < 0x41)) goto LAB_008c9874;
      operator_delete(*(void **)(param_1 + 0x2a8));
      *(undefined4 *)(param_1 + 0x2b8) = 0;
      *(undefined8 *)(param_1 + 0x2a8) = 0;
      *(undefined4 *)(param_1 + 0x2b0) = 0;
      *(undefined4 *)(param_1 + 0x2b4) = 0;
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x2b8);
    uVar9 = (ulong)uVar3;
    if ((uVar3 <= (uint)(iVar2 * 4)) || (uVar3 < 0x41)) {
LAB_008c9874:
      puVar6 = *(undefined8 **)(param_1 + 0x2a8);
      puVar10 = puVar6 + uVar9 * 2;
      for (; puVar6 != puVar10; puVar6 = puVar6 + 2) {
        *puVar6 = 0xfffffffffffffff8;
      }
      *(undefined4 *)(param_1 + 0x2b0) = 0;
      *(undefined4 *)(param_1 + 0x2b4) = 0;
      return;
    }
    if ((iVar2 + -1 == 0) ||
       (uVar12 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar2 + -1) & 0x1f), (int)uVar12 < 0x41)) {
      uVar12 = 0x40;
    }
    else if (uVar3 == uVar12) {
      puVar10 = *(undefined8 **)(param_1 + 0x2a8);
      *(undefined4 *)(param_1 + 0x2b0) = 0;
      puVar6 = puVar10 + uVar9 * 2;
      *(undefined4 *)(param_1 + 0x2b4) = 0;
      for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0xfffffffffffffff8;
        }
      }
      return;
    }
    operator_delete(*(void **)(param_1 + 0x2a8));
    uVar3 = (uVar12 << 2) / 3 + 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    lVar13 = (ulong)(uVar3 | uVar3 >> 0x10) + 1;
    *(int *)(param_1 + 0x2b8) = (int)lVar13;
    puVar10 = operator_new(lVar13 * 0x10);
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    *(undefined8 **)(param_1 + 0x2a8) = puVar10;
    *(undefined4 *)(param_1 + 0x2b4) = 0;
    puVar6 = puVar10 + (ulong)*(uint *)(param_1 + 0x2b8) * 2;
    for (; puVar10 != puVar6; puVar10 = puVar10 + 2) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0xfffffffffffffff8;
      }
    }
  }
  return;
}

