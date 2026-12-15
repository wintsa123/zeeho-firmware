// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00db781c
// address: 0xdb781c
// body: available
// range: 0xdb781c-0xdb7e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00db781c(long *param_1,long param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  void *__src;
  long *plVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  void *pvVar14;
  long lVar15;
  ulong uVar16;
  void *__dest;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  ulong uVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  undefined8 uVar24;
  long lVar25;
  ulong uVar26;
  void *__src_00;
  ulong uVar27;
  
  __dest = (void *)*param_3;
  __src_00 = (void *)*param_4;
  if (__dest == __src_00) {
    *param_1 = (long)__dest;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    return param_1;
  }
  pvVar14 = *(void **)(param_2 + 0x10);
  if (__dest == pvVar14) {
    pvVar11 = *(void **)(param_2 + 0x30);
    if (__src_00 == pvVar11) {
      puVar21 = *(undefined8 **)(param_2 + 0x28);
      lVar9 = *(long *)(param_2 + 0x48);
      uVar24 = *(undefined8 *)(param_2 + 0x18);
      uVar19 = *(undefined8 *)(param_2 + 0x20);
      puVar10 = puVar21;
      while (puVar10 = puVar10 + 1, puVar10 < (undefined8 *)(lVar9 + 8U)) {
        operator_delete((void *)*puVar10);
      }
      *(void **)(param_2 + 0x30) = __dest;
      *(undefined8 *)(param_2 + 0x38) = uVar24;
      *(undefined8 *)(param_2 + 0x40) = uVar19;
      *(undefined8 **)(param_2 + 0x48) = puVar21;
      *param_1 = (long)__dest;
      param_1[1] = *(long *)(param_2 + 0x38);
      param_1[2] = *(long *)(param_2 + 0x40);
      param_1[3] = *(long *)(param_2 + 0x48);
      return param_1;
    }
  }
  else {
    pvVar11 = *(void **)(param_2 + 0x30);
  }
  plVar7 = (long *)param_3[3];
  plVar3 = *(long **)(param_2 + 0x28);
  plVar8 = (long *)param_4[3];
  puVar10 = *(undefined8 **)(param_2 + 0x48);
  lVar6 = param_4[1];
  lVar13 = *(long *)(param_2 + 0x38);
  lVar9 = param_3[2];
  lVar25 = *(long *)(param_2 + 0x20);
  lVar5 = param_3[1];
  lVar22 = (long)__src_00 - lVar6;
  lVar12 = (long)pvVar11 - lVar13 >> 3;
  lVar15 = lVar25 - (long)pvVar14 >> 3;
  uVar16 = (long)__dest - lVar5 >> 3;
  lVar23 = (lVar22 >> 3) + (((long)plVar8 - (long)plVar7 >> 3) + -1) * 0x40 +
           (lVar9 - (long)__dest >> 3);
  uVar2 = uVar16 + (((long)plVar7 - (long)plVar3 >> 3) + -1) * 0x40 + lVar15;
  if ((ulong)((lVar15 + lVar12 + (((long)puVar10 - (long)plVar3 >> 3) + -1) * 0x40) - lVar23) >> 1 <
      uVar2) {
    if (__src_00 != pvVar11) {
      lVar25 = param_4[2];
      lVar17 = lVar25 - (long)__src_00;
      lVar15 = lVar12 + (((long)puVar10 - (long)plVar8 >> 3) + -1) * 0x40 + (lVar17 >> 3);
      if (0 < lVar15) {
        while( true ) {
          lVar13 = lVar9 - (long)__dest >> 3;
          lVar12 = lVar17 >> 3;
          if (lVar13 < lVar17 >> 3) {
            lVar12 = lVar13;
          }
          if (lVar15 < lVar12) {
            lVar12 = lVar15;
          }
          sVar4 = lVar12 * 8;
          if (sVar4 != 0) {
            memmove(__dest,__src_00,sVar4);
          }
          uVar16 = lVar12 + (lVar22 >> 3);
          __src_00 = (void *)((long)__src_00 + sVar4);
          if (0x3f < uVar16) {
            if ((long)uVar16 < 1) {
              uVar27 = ~(~uVar16 >> 6);
            }
            else {
              uVar27 = (long)uVar16 >> 6;
            }
            plVar8 = plVar8 + uVar27;
            lVar6 = *plVar8;
            lVar25 = lVar6 + 0x200;
            __src_00 = (void *)(lVar6 + (uVar16 + uVar27 * -0x40) * 8);
          }
          lVar13 = (long)__dest - lVar5;
          __dest = (void *)((long)__dest + sVar4);
          uVar16 = lVar12 + (lVar13 >> 3);
          if (0x3f < uVar16) {
            if ((long)uVar16 < 1) {
              uVar27 = ~(~uVar16 >> 6);
            }
            else {
              uVar27 = (long)uVar16 >> 6;
            }
            plVar7 = plVar7 + uVar27;
            lVar5 = *plVar7;
            lVar9 = lVar5 + 0x200;
            __dest = (void *)(lVar5 + (uVar16 + uVar27 * -0x40) * 8);
          }
          lVar15 = lVar15 - lVar12;
          if (lVar15 < 1) break;
          lVar17 = lVar25 - (long)__src_00;
          lVar22 = (long)__src_00 - lVar6;
        }
        pvVar11 = *(void **)(param_2 + 0x30);
        lVar13 = *(long *)(param_2 + 0x38);
        puVar10 = *(undefined8 **)(param_2 + 0x48);
        lVar12 = (long)pvVar11 - lVar13 >> 3;
      }
    }
    uVar16 = lVar12 - lVar23;
    lVar9 = *(long *)(param_2 + 0x40);
    if (uVar16 < 0x40) {
      pvVar11 = (void *)((long)pvVar11 + lVar23 * -8);
      puVar21 = puVar10;
    }
    else {
      if ((long)uVar16 < 1) {
        uVar27 = ~(~uVar16 >> 6);
      }
      else {
        uVar27 = (long)uVar16 >> 6;
      }
      lVar13 = puVar10[uVar27];
      puVar21 = puVar10 + uVar27;
      lVar9 = lVar13 + 0x200;
      pvVar11 = (void *)(lVar13 + (uVar16 + uVar27 * -0x40) * 8);
    }
    puVar1 = puVar21;
    while (puVar1 = puVar1 + 1, puVar1 < puVar10 + 1) {
      operator_delete((void *)*puVar1);
    }
    pvVar14 = *(void **)(param_2 + 0x10);
    *(long *)(param_2 + 0x38) = lVar13;
    *(void **)(param_2 + 0x30) = pvVar11;
    *(undefined8 **)(param_2 + 0x48) = puVar21;
    *(long *)(param_2 + 0x40) = lVar9;
    lVar9 = *(long *)(param_2 + 0x18);
    plVar8 = *(long **)(param_2 + 0x28);
    lVar25 = *(long *)(param_2 + 0x20);
    lVar23 = (long)pvVar14 - lVar9;
  }
  else {
    if ((__dest != pvVar14) && (0 < (long)uVar2)) {
      uVar26 = (long)__src_00 - lVar6 >> 3;
      pvVar14 = __dest;
      uVar20 = uVar2;
      uVar27 = uVar16;
      if (uVar16 != 0) goto LAB_00db7ae8;
LAB_00db7a38:
      uVar27 = 0x40;
      pvVar14 = (void *)(plVar7[-1] + 0x200);
      uVar18 = uVar26;
      pvVar11 = __src_00;
      if (uVar26 != 0) goto LAB_00db7af4;
LAB_00db7a4c:
      uVar18 = 0x40;
      pvVar11 = (void *)(plVar8[-1] + 0x200);
      do {
        if ((long)uVar20 < (long)uVar27) {
          uVar27 = uVar20;
        }
        if ((long)uVar18 < (long)uVar27) {
          uVar27 = uVar18;
        }
        __src = (void *)((long)pvVar14 + uVar27 * -8);
        sVar4 = (long)pvVar14 - (long)__src;
        if ((long)sVar4 >> 3 != 0) {
          memmove((void *)((long)pvVar11 - sVar4),__src,sVar4);
        }
        uVar16 = uVar16 - uVar27;
        if (uVar16 < 0x40) {
          uVar26 = uVar26 - uVar27;
          __dest = (void *)((long)__dest + uVar27 * -8);
          if (uVar26 < 0x40) goto LAB_00db7ac0;
LAB_00db7b28:
          if ((long)uVar26 < 1) {
            uVar16 = ~(~uVar26 >> 6);
          }
          else {
            uVar16 = (long)uVar26 >> 6;
          }
          plVar8 = plVar8 + uVar16;
          lVar6 = *plVar8;
          __src_00 = (void *)(lVar6 + (uVar26 + uVar16 * -0x40) * 8);
        }
        else {
          if ((long)uVar16 < 1) {
            uVar18 = ~(~uVar16 >> 6);
          }
          else {
            uVar18 = (long)uVar16 >> 6;
          }
          plVar7 = plVar7 + uVar18;
          uVar26 = uVar26 - uVar27;
          lVar5 = *plVar7;
          __dest = (void *)(lVar5 + (uVar16 + uVar18 * -0x40) * 8);
          if (0x3f < uVar26) goto LAB_00db7b28;
LAB_00db7ac0:
          __src_00 = (void *)((long)__src_00 + uVar27 * -8);
        }
        uVar20 = uVar20 - uVar27;
        if ((long)uVar20 < 1) {
          pvVar14 = *(void **)(param_2 + 0x10);
          lVar25 = *(long *)(param_2 + 0x20);
          plVar3 = *(long **)(param_2 + 0x28);
          break;
        }
        uVar16 = (long)__dest - lVar5 >> 3;
        uVar26 = (long)__src_00 - lVar6 >> 3;
        pvVar14 = __dest;
        uVar27 = uVar16;
        if (uVar16 == 0) goto LAB_00db7a38;
LAB_00db7ae8:
        __dest = pvVar14;
        uVar16 = uVar27;
        uVar18 = uVar26;
        pvVar11 = __src_00;
        if (uVar26 == 0) goto LAB_00db7a4c;
LAB_00db7af4:
        uVar26 = uVar18;
        __src_00 = pvVar11;
      } while( true );
    }
    lVar9 = *(long *)(param_2 + 0x18);
    uVar16 = lVar23 + ((long)pvVar14 - lVar9 >> 3);
    if (uVar16 < 0x40) {
      pvVar14 = (void *)((long)pvVar14 + lVar23 * 8);
      plVar8 = plVar3;
    }
    else {
      if ((long)uVar16 < 1) {
        uVar27 = ~(~uVar16 >> 6);
      }
      else {
        uVar27 = (long)uVar16 >> 6;
      }
      plVar8 = plVar3 + uVar27;
      lVar9 = plVar3[uVar27];
      lVar25 = lVar9 + 0x200;
      pvVar14 = (void *)(lVar9 + (uVar16 + uVar27 * -0x40) * 8);
      for (; plVar3 < plVar8; plVar3 = plVar3 + 1) {
        operator_delete((void *)*plVar3);
      }
    }
    lVar23 = (long)pvVar14 - lVar9;
    *(long *)(param_2 + 0x18) = lVar9;
    *(void **)(param_2 + 0x10) = pvVar14;
    *(long **)(param_2 + 0x28) = plVar8;
    *(long *)(param_2 + 0x20) = lVar25;
  }
  uVar16 = uVar2 + (lVar23 >> 3);
  if (uVar16 < 0x40) {
    pvVar14 = (void *)((long)pvVar14 + uVar2 * 8);
  }
  else {
    if ((long)uVar16 < 1) {
      uVar2 = ~(~uVar16 >> 6);
    }
    else {
      uVar2 = (long)uVar16 >> 6;
    }
    plVar8 = plVar8 + uVar2;
    lVar9 = *plVar8;
    lVar25 = lVar9 + 0x200;
    pvVar14 = (void *)(lVar9 + (uVar16 + uVar2 * -0x40) * 8);
  }
  param_1[1] = lVar9;
  *param_1 = (long)pvVar14;
  param_1[3] = (long)plVar8;
  param_1[2] = lVar25;
  return param_1;
}

