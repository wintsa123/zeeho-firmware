// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f021d0
// address: 0xf021d0
// body: available
// range: 0xf021d0-0xf028bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f021d0(long param_1,void *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  size_t *psVar8;
  size_t *__dest;
  long *plVar9;
  uint uVar10;
  code *pcVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  int iVar15;
  ulong uVar16;
  ulong *puVar17;
  int iVar18;
  size_t __n;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong *puVar22;
  long lVar23;
  void *pvVar24;
  void *local_8;
  
  uVar10 = *(uint *)(param_1 + 0x20);
  uVar20 = *(ulong *)((long)param_2 + 0x28);
  puVar22 = *(ulong **)(param_1 + 0x10);
  uVar4 = (uint)uVar20;
  if (uVar10 == 0) {
LAB_00f02438:
    uVar3 = uVar10 * 2 - 1;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar3 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar3 < 0x40) {
      uVar3 = 0x40;
    }
    *(uint *)(param_1 + 0x20) = uVar3;
    puVar19 = operator_new((ulong)uVar3 << 4);
    *(undefined8 **)(param_1 + 0x10) = puVar19;
    if (puVar22 == (ulong *)0x0) {
      uVar10 = *(uint *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      puVar21 = puVar19 + (ulong)uVar10 * 2;
      if (puVar19 != puVar21) {
        do {
          if (puVar19 != (undefined8 *)0x0) {
            *puVar19 = 0xfffffffffffffffc;
          }
          puVar19 = puVar19 + 2;
        } while (puVar21 != puVar19);
        goto LAB_00f02628;
      }
      iVar18 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      puVar21 = puVar19 + (ulong)*(uint *)(param_1 + 0x20) * 2;
      for (; puVar12 = puVar22, puVar19 != puVar21; puVar19 = puVar19 + 2) {
        if (puVar19 != (undefined8 *)0x0) {
          *puVar19 = 0xfffffffffffffffc;
        }
      }
      for (; puVar12 != puVar22 + (ulong)uVar10 * 2; puVar12 = puVar12 + 2) {
        uVar5 = *puVar12;
        if ((uVar5 != 0xfffffffffffffffc) && (uVar5 != 0xfffffffffffffff8)) {
          lVar6 = *(long *)(param_1 + 0x10);
          if (*(int *)(param_1 + 0x20) == 0) goto LAB_00f02528;
          uVar3 = *(int *)(param_1 + 0x20) - 1;
          uVar13 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar3);
          puVar14 = (ulong *)(lVar6 + uVar13 * 0x10);
          uVar16 = *(ulong *)(lVar6 + uVar13 * 0x10);
          if ((uVar5 != uVar16) && (uVar16 != 0xfffffffffffffffc)) {
            iVar18 = 1;
            puVar17 = (ulong *)0x0;
            do {
              if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff8)) {
                puVar17 = puVar14;
              }
              uVar2 = (int)uVar13 + iVar18;
              iVar18 = iVar18 + 1;
              uVar13 = (ulong)(uVar2 & uVar3);
              puVar14 = (ulong *)(lVar6 + uVar13 * 0x10);
              uVar16 = *(ulong *)(lVar6 + uVar13 * 0x10);
              if (uVar5 == uVar16) goto LAB_00f024e4;
            } while (uVar16 != 0xfffffffffffffffc);
            if (puVar17 != (ulong *)0x0) {
              puVar14 = puVar17;
            }
          }
LAB_00f024e4:
          *puVar14 = uVar5;
          puVar14[1] = puVar12[1];
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
        }
      }
      operator_delete(puVar22);
LAB_00f02628:
      puVar19 = *(undefined8 **)(param_1 + 0x10);
      uVar10 = *(uint *)(param_1 + 0x20);
      iVar18 = *(int *)(param_1 + 0x18) + 1;
    }
    if (uVar10 == 0) {
LAB_00f026b0:
      *(int *)(param_1 + 0x18) = iVar18;
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1000,0xf026c0);
      (*pcVar11)();
    }
    uVar5 = (ulong)(uVar10 - 1 & (uVar4 >> 4 ^ uVar4 >> 9));
    puVar22 = puVar19 + uVar5 * 2;
    uVar13 = puVar19[uVar5 * 2];
    puVar12 = puVar22;
    if ((uVar20 != uVar13) && (uVar13 != 0xfffffffffffffffc)) {
      iVar15 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff8)) {
          puVar14 = puVar22;
        }
        uVar4 = (int)uVar5 + iVar15;
        iVar15 = iVar15 + 1;
        uVar5 = (ulong)(uVar4 & uVar10 - 1);
        puVar22 = puVar19 + uVar5 * 2;
        uVar13 = puVar19[uVar5 * 2];
        puVar12 = puVar22;
        if (uVar20 == uVar13) goto LAB_00f02410;
      } while (uVar13 != 0xfffffffffffffffc);
      puVar12 = puVar14;
      if (puVar14 == (ulong *)0x0) {
        puVar12 = puVar22;
      }
    }
  }
  else {
    uVar2 = uVar10 - 1;
    uVar3 = (uint)(uVar20 >> 4) & 0xfffffff ^ uVar4 >> 9;
    uVar13 = (ulong)(uVar3 & uVar2);
    puVar12 = puVar22 + uVar13 * 2;
    uVar5 = puVar22[uVar13 * 2];
    if (uVar20 == uVar5) goto LAB_00f02224;
    if (uVar5 != 0xfffffffffffffffc) {
      iVar18 = 1;
      puVar14 = (ulong *)0x0;
      do {
        if ((puVar14 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff8)) {
          puVar14 = puVar12;
        }
        uVar1 = (int)uVar13 + iVar18;
        iVar18 = iVar18 + 1;
        uVar13 = (ulong)(uVar1 & uVar2);
        puVar12 = puVar22 + uVar13 * 2;
        uVar5 = puVar22[uVar13 * 2];
        if (uVar20 == uVar5) goto LAB_00f02224;
      } while (uVar5 != 0xfffffffffffffffc);
      if (puVar14 != (ulong *)0x0) {
        puVar12 = puVar14;
      }
    }
    iVar18 = *(int *)(param_1 + 0x18) + 1;
    if (uVar10 * 3 <= (uint)(iVar18 * 4)) goto LAB_00f02438;
    if ((uVar10 - *(int *)(param_1 + 0x1c)) - iVar18 <= uVar10 >> 3) {
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      uVar4 = (uVar2 | uVar2 >> 0x10) + 1;
      if (uVar4 < 0x40) {
        uVar4 = 0x40;
      }
      *(uint *)(param_1 + 0x20) = uVar4;
      puVar19 = operator_new((ulong)uVar4 << 4);
      *(undefined8 **)(param_1 + 0x10) = puVar19;
      if (puVar22 == (ulong *)0x0) {
        uVar10 = *(uint *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        puVar21 = puVar19 + (ulong)uVar10 * 2;
        if (puVar19 != puVar21) {
          do {
            if (puVar19 != (undefined8 *)0x0) {
              *puVar19 = 0xfffffffffffffffc;
            }
            puVar19 = puVar19 + 2;
          } while (puVar21 != puVar19);
          goto LAB_00f026d8;
        }
        iVar18 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
        puVar21 = puVar19 + (ulong)*(uint *)(param_1 + 0x20) * 2;
        for (; puVar12 = puVar22, puVar19 != puVar21; puVar19 = puVar19 + 2) {
          if (puVar19 != (undefined8 *)0x0) {
            *puVar19 = 0xfffffffffffffffc;
          }
        }
        for (; puVar12 != puVar22 + (ulong)uVar10 * 2; puVar12 = puVar12 + 2) {
          uVar5 = *puVar12;
          if ((uVar5 != 0xfffffffffffffffc) && (uVar5 != 0xfffffffffffffff8)) {
            lVar6 = *(long *)(param_1 + 0x10);
            if (*(int *)(param_1 + 0x20) == 0) {
LAB_00f02528:
                    /* WARNING: Does not return */
              pcVar11 = (code *)SoftwareBreakpoint(1000,0xf02534);
              uRam0000000000000000 = uVar5;
              (*pcVar11)();
            }
            uVar4 = *(int *)(param_1 + 0x20) - 1;
            uVar13 = (ulong)(((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar4);
            puVar14 = (ulong *)(lVar6 + uVar13 * 0x10);
            uVar16 = *(ulong *)(lVar6 + uVar13 * 0x10);
            if ((uVar5 != uVar16) && (uVar16 != 0xfffffffffffffffc)) {
              iVar18 = 1;
              puVar17 = (ulong *)0x0;
              do {
                if ((puVar17 == (ulong *)0x0) && (uVar16 == 0xfffffffffffffff8)) {
                  puVar17 = puVar14;
                }
                uVar2 = (int)uVar13 + iVar18;
                iVar18 = iVar18 + 1;
                uVar13 = (ulong)(uVar2 & uVar4);
                puVar14 = (ulong *)(lVar6 + uVar13 * 0x10);
                uVar16 = *(ulong *)(lVar6 + uVar13 * 0x10);
                if (uVar5 == uVar16) goto LAB_00f025d8;
              } while (uVar16 != 0xfffffffffffffffc);
              if (puVar17 != (ulong *)0x0) {
                puVar14 = puVar17;
              }
            }
LAB_00f025d8:
            *puVar14 = uVar5;
            puVar14[1] = puVar12[1];
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          }
        }
        operator_delete(puVar22);
LAB_00f026d8:
        puVar19 = *(undefined8 **)(param_1 + 0x10);
        uVar10 = *(uint *)(param_1 + 0x20);
        iVar18 = *(int *)(param_1 + 0x18) + 1;
      }
      if (uVar10 == 0) goto LAB_00f026b0;
      uVar13 = (ulong)(uVar10 - 1 & uVar3);
      puVar12 = puVar19 + uVar13 * 2;
      uVar5 = puVar19[uVar13 * 2];
      if ((uVar20 != uVar5) && (uVar5 != 0xfffffffffffffffc)) {
        iVar15 = 1;
        puVar22 = (ulong *)0x0;
        do {
          if ((puVar22 == (ulong *)0x0) && (uVar5 == 0xfffffffffffffff8)) {
            puVar22 = puVar12;
          }
          uVar4 = (int)uVar13 + iVar15;
          iVar15 = iVar15 + 1;
          uVar13 = (ulong)(uVar4 & uVar10 - 1);
          puVar12 = puVar19 + uVar13 * 2;
          uVar5 = puVar19[uVar13 * 2];
          if (uVar20 == uVar5) goto LAB_00f02410;
        } while (uVar5 != 0xfffffffffffffffc);
        if (puVar22 != (ulong *)0x0) {
          puVar12 = puVar22;
        }
      }
    }
  }
LAB_00f02410:
  *(int *)(param_1 + 0x18) = iVar18;
  if (*puVar12 != 0xfffffffffffffffc) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  }
  *puVar12 = uVar20;
  puVar12[1] = (ulong)param_2;
LAB_00f02224:
  pvVar24 = *(void **)((long)param_2 + 0x18);
  __n = *(size_t *)((long)param_2 + 0x20);
  uVar20 = FUN_010054c4(param_1 + 0x28,pvVar24,__n);
  lVar23 = *(long *)(param_1 + 0x28);
  lVar6 = *(long *)(lVar23 + (uVar20 & 0xffffffff) * 8);
  if ((lVar6 == 0) || (lVar6 == -8)) {
    if (lVar6 == -8) {
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
    }
    psVar8 = malloc(__n + 0x11);
    if (psVar8 == (size_t *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    else {
      *psVar8 = __n;
      psVar8[1] = 0;
    }
    __dest = psVar8 + 2;
    if (__n != 0) {
      __dest = memcpy(__dest,pvVar24,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    *(size_t **)(lVar23 + (uVar20 & 0xffffffff) * 8) = psVar8;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    uVar20 = FUN_01005994(param_1 + 0x28,uVar20 & 0xffffffff);
    lVar6 = *(long *)(*(long *)(param_1 + 0x28) + (uVar20 & 0xffffffff) * 8);
    if ((lVar6 == 0) || (lVar6 == -8)) {
      plVar7 = (long *)(*(long *)(param_1 + 0x28) + (uVar20 & 0xffffffff) * 8 + 8);
      do {
        do {
          plVar9 = plVar7 + 1;
          lVar6 = *plVar7;
          plVar7 = plVar9;
        } while (lVar6 == 0);
      } while (lVar6 == -8);
    }
  }
  *(void **)(lVar6 + 8) = param_2;
  puVar21 = *(undefined8 **)(param_1 + 0x68);
  for (puVar19 = *(undefined8 **)(param_1 + 0x60); puVar19 != puVar21; puVar19 = puVar19 + 1) {
    while( true ) {
      plVar7 = (long *)*puVar19;
      pcVar11 = *(code **)(*plVar7 + 0x10);
      if (pcVar11 == (code *)&LAB_00f00db0) break;
      puVar19 = puVar19 + 1;
      (*pcVar11)(plVar7,param_2);
      if (puVar21 == puVar19) goto LAB_00f022ac;
    }
  }
LAB_00f022ac:
  if (param_3 != '\0') {
    puVar22 = *(ulong **)(param_1 + 0x50);
    local_8 = param_2;
    if (puVar22 == *(ulong **)(param_1 + 0x58)) {
      FUN_00f02080(param_1 + 0x48,&local_8);
    }
    else {
      lVar6 = 0;
      if (puVar22 != (ulong *)0x0) {
        local_8 = (void *)0x0;
        *puVar22 = (ulong)param_2;
        lVar6 = *(long *)(param_1 + 0x50);
      }
      *(long *)(param_1 + 0x50) = lVar6 + 8;
    }
    pvVar24 = local_8;
    if (local_8 != (void *)0x0) {
      if (*(void **)((long)local_8 + 0x38) != (void *)0x0) {
        operator_delete(*(void **)((long)local_8 + 0x38));
      }
      operator_delete(pvVar24);
      return;
    }
  }
  return;
}

