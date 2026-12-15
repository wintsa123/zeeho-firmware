// 功能：功能未能确认；可见对 LZCOUNT、memcpy 的调用。
// rea decompile_all
// name: FUN_00ec85b0
// address: 0xec85b0
// body: available
// range: 0xec85b0-0xec8d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec85b0(ulong param_1,long param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  code *pcVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  ulong *puVar10;
  size_t *psVar11;
  size_t *__dest;
  undefined8 *puVar12;
  uint uVar13;
  ulong uVar14;
  size_t __n;
  long lVar15;
  uint uVar16;
  int iVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *__src;
  long lVar21;
  ulong uVar22;
  ulong *puVar23;
  undefined1 auVar24 [16];
  
  bVar6 = *(byte *)(param_2 + 0x20) >> 4;
  uVar13 = *(byte *)(param_1 + 0x20) & 0xf;
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xc0 | (byte)uVar13 | (bVar6 & 3) << 4;
  if ((uVar13 - 7 < 2) || (((bVar6 & 3) != 0 && (uVar13 != 9)))) {
    bVar6 = *(byte *)(param_1 + 0x21) | 0x40;
    *(byte *)(param_1 + 0x21) = bVar6;
  }
  else {
    bVar6 = *(byte *)(param_1 + 0x21);
  }
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0x3f | *(byte *)(param_2 + 0x20) & 0xc0;
  bVar2 = *(byte *)(param_2 + 0x21) & 3;
  *(byte *)(param_1 + 0x21) = bVar6 & 0xfc | bVar2;
  *(byte *)(param_1 + 0x21) =
       bVar6 & 0x80 | bVar6 & 0x3c | bVar2 | (*(byte *)(param_2 + 0x21) >> 6 & 1) << 6;
  uVar13 = (uint)(1 << ((ulong)(*(uint *)(param_2 + 0x20) >> 0xf) & 0x1f)) >> 1;
  uVar7 = 0;
  if (uVar13 != 0) {
    uVar7 = 0x20 - (int)LZCOUNT(uVar13);
  }
  uVar13 = *(uint *)(param_1 + 0x20) >> 0xf & 0x1ffe0;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0x7fff | (uVar7 & 0x1ffff | uVar13) << 0xf
  ;
  uVar8 = (uint)param_1;
  if ((*(uint *)(param_2 + 0x20) >> 0x15 & 1) == 0) {
    if (((uVar7 | uVar13) >> 6 & 1) == 0) {
      return;
    }
    uVar22 = 0;
    __src = (ulong *)0x0;
LAB_00ec8688:
    plVar9 = (long *)FUN_00f0e9b0(param_1);
    lVar21 = *plVar9;
    uVar13 = *(uint *)(lVar21 + 0x9c8);
    puVar23 = *(ulong **)(lVar21 + 0x9b8);
    if (uVar13 == 0) goto LAB_00ec874c;
LAB_00ec86a0:
    uVar3 = uVar13 - 1;
    uVar7 = (uint)(param_1 >> 4) & 0xfffffff ^ uVar8 >> 9;
    uVar16 = uVar7 & uVar3;
    puVar18 = puVar23 + (ulong)uVar16 * 3;
    uVar14 = puVar23[(ulong)uVar16 * 3];
    puVar10 = puVar18;
    if (param_1 == uVar14) goto LAB_00ec86c8;
    if (uVar14 != 0xfffffffffffffff8) {
      iVar17 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar18 = puVar10;
        }
        uVar16 = uVar16 + iVar17;
        iVar17 = iVar17 + 1;
        uVar16 = uVar16 & uVar3;
        puVar10 = puVar23 + (ulong)uVar16 * 3;
        uVar14 = puVar23[(ulong)uVar16 * 3];
        if (param_1 == uVar14) goto LAB_00ec86c8;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar18 == (ulong *)0x0) {
        puVar18 = puVar10;
      }
    }
    iVar17 = *(int *)(lVar21 + 0x9c0) + 1;
    if (uVar13 * 3 <= (uint)(iVar17 * 4)) goto LAB_00ec874c;
    if (uVar13 >> 3 < (uVar13 - *(int *)(lVar21 + 0x9c4)) - iVar17) goto LAB_00ec8970;
    uVar3 = uVar3 | uVar3 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar8 = (uVar3 | uVar3 >> 0x10) + 1;
    if (uVar8 < 0x40) {
      uVar8 = 0x40;
    }
    *(uint *)(lVar21 + 0x9c8) = uVar8;
    puVar12 = operator_new((ulong)uVar8 * 0x18);
    *(undefined8 **)(lVar21 + 0x9b8) = puVar12;
    if (puVar23 == (ulong *)0x0) {
      uVar13 = *(uint *)(lVar21 + 0x9c8);
      *(undefined4 *)(lVar21 + 0x9c0) = 0;
      *(undefined4 *)(lVar21 + 0x9c4) = 0;
      puVar1 = puVar12 + (ulong)uVar13 * 3;
      if (puVar12 != puVar1) {
        do {
          if (puVar12 != (undefined8 *)0x0) {
            *puVar12 = 0xfffffffffffffff8;
          }
          puVar12 = puVar12 + 3;
        } while (puVar1 != puVar12);
        goto LAB_00ec8b0c;
      }
    }
    else {
      *(undefined4 *)(lVar21 + 0x9c0) = 0;
      *(undefined4 *)(lVar21 + 0x9c4) = 0;
      puVar1 = puVar12 + (ulong)*(uint *)(lVar21 + 0x9c8) * 3;
      while( true ) {
        puVar18 = puVar23;
        uVar4 = uRam0000000000000000;
        if (puVar12 == puVar1) break;
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
        puVar12 = puVar12 + 3;
      }
      for (; puVar18 != puVar23 + (ulong)uVar13 * 3; puVar18 = puVar18 + 3) {
        uRam0000000000000000 = *puVar18;
        if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
           (uRam0000000000000000 != 0xfffffffffffffff0)) {
          lVar15 = *(long *)(lVar21 + 0x9b8);
          if (*(int *)(lVar21 + 0x9c8) == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1000,0xec8aa4);
            (*pcVar5)();
          }
          uVar16 = *(int *)(lVar21 + 0x9c8) - 1;
          uVar8 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9)
                  & uVar16;
          puVar10 = (ulong *)(lVar15 + (ulong)uVar8 * 0x18);
          uVar14 = *(ulong *)(lVar15 + (ulong)uVar8 * 0x18);
          puVar19 = puVar10;
          if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
            iVar17 = 1;
            puVar20 = (ulong *)0x0;
            do {
              if ((puVar20 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
                puVar20 = puVar10;
              }
              uVar8 = uVar8 + iVar17;
              iVar17 = iVar17 + 1;
              uVar8 = uVar8 & uVar16;
              puVar10 = (ulong *)(lVar15 + (ulong)uVar8 * 0x18);
              uVar14 = *(ulong *)(lVar15 + (ulong)uVar8 * 0x18);
              puVar19 = puVar10;
              if (uRam0000000000000000 == uVar14) goto LAB_00ec8a50;
            } while (uVar14 != 0xfffffffffffffff8);
            puVar19 = puVar20;
            if (puVar20 == (ulong *)0x0) {
              puVar19 = puVar10;
            }
          }
LAB_00ec8a50:
          *puVar19 = uRam0000000000000000;
          uRam0000000000000000 = uVar4;
          uVar14 = puVar18[2];
          puVar19[1] = puVar18[1];
          puVar19[2] = uVar14;
          *(int *)(lVar21 + 0x9c0) = *(int *)(lVar21 + 0x9c0) + 1;
          uVar4 = uRam0000000000000000;
        }
        uRam0000000000000000 = uVar4;
        uVar4 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar4;
      operator_delete(puVar23);
LAB_00ec8b0c:
      uVar13 = *(uint *)(lVar21 + 0x9c8);
    }
    lVar15 = *(long *)(lVar21 + 0x9b8);
    if (uVar13 == 0) goto LAB_00ec8aec;
    uVar7 = uVar7 & uVar13 - 1;
    puVar23 = (ulong *)(lVar15 + (ulong)uVar7 * 0x18);
    uVar14 = *(ulong *)(lVar15 + (ulong)uVar7 * 0x18);
    if ((param_1 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
      iVar17 = 1;
      puVar18 = (ulong *)0x0;
      do {
        if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
          puVar18 = puVar23;
        }
        uVar7 = uVar7 + iVar17;
        iVar17 = iVar17 + 1;
        uVar7 = uVar7 & uVar13 - 1;
        puVar23 = (ulong *)(lVar15 + (ulong)uVar7 * 0x18);
        uVar14 = *(ulong *)(lVar15 + (ulong)uVar7 * 0x18);
        if (param_1 == uVar14) goto LAB_00ec8ae0;
      } while (uVar14 != 0xfffffffffffffff8);
      if (puVar18 != (ulong *)0x0) {
        iVar17 = *(int *)(lVar21 + 0x9c0) + 1;
        goto LAB_00ec8970;
      }
    }
    goto LAB_00ec8ae0;
  }
  auVar24 = FUN_00ec7fa4(param_2);
  __n = auVar24._8_8_;
  __src = auVar24._0_8_;
  if (((*(uint *)(param_1 + 0x20) >> 0x15 & 1) == 0) && (__n == 0)) {
    return;
  }
  if (__n != 0) {
    plVar9 = (long *)FUN_00f0e9b0(param_1);
    lVar21 = *plVar9;
    uVar22 = FUN_010054c4(lVar21 + 0x9d0,__src,__n);
    lVar15 = *(long *)(lVar21 + 0x9d0);
    puVar23 = *(ulong **)(lVar15 + (uVar22 & 0xffffffff) * 8);
    if ((puVar23 == (ulong *)0x0) || (puVar23 == (ulong *)&DAT_fffffffffffffff8)) {
      if (puVar23 == (ulong *)&DAT_fffffffffffffff8) {
        *(int *)(lVar21 + 0x9e0) = *(int *)(lVar21 + 0x9e0) + -1;
      }
      psVar11 = malloc(__n + 0x11);
      if (psVar11 == (size_t *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
      }
      else {
        *psVar11 = __n;
        *(undefined1 *)(psVar11 + 1) = 0;
      }
      __dest = psVar11 + 2;
      if (__n != 0) {
        __dest = memcpy(__dest,__src,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      *(size_t **)(lVar15 + (uVar22 & 0xffffffff) * 8) = psVar11;
      *(int *)(lVar21 + 0x9dc) = *(int *)(lVar21 + 0x9dc) + 1;
      uVar22 = FUN_01005994(lVar21 + 0x9d0,uVar22 & 0xffffffff);
      puVar12 = (undefined8 *)(*(long *)(lVar21 + 0x9d0) + (uVar22 & 0xffffffff) * 8);
      puVar23 = *(ulong **)(*(long *)(lVar21 + 0x9d0) + (uVar22 & 0xffffffff) * 8);
      if (puVar23 != (ulong *)0x0) goto LAB_00ec892c;
      do {
        do {
          puVar12 = puVar12 + 1;
          puVar23 = (ulong *)*puVar12;
        } while (puVar23 == (ulong *)0x0);
LAB_00ec892c:
      } while (puVar23 == (ulong *)&DAT_fffffffffffffff8);
    }
    uVar22 = *puVar23;
    __src = puVar23 + 2;
    goto LAB_00ec8688;
  }
  uVar22 = 0;
  plVar9 = (long *)FUN_00f0e9b0(param_1);
  lVar21 = *plVar9;
  uVar13 = *(uint *)(lVar21 + 0x9c8);
  puVar23 = *(ulong **)(lVar21 + 0x9b8);
  if (uVar13 != 0) goto LAB_00ec86a0;
LAB_00ec874c:
  uVar7 = uVar13 * 2 - 1;
  uVar7 = uVar7 | uVar7 >> 1;
  uVar7 = uVar7 | uVar7 >> 2;
  uVar7 = uVar7 | uVar7 >> 4;
  uVar7 = uVar7 | uVar7 >> 8;
  uVar7 = (uVar7 | uVar7 >> 0x10) + 1;
  if (uVar7 < 0x40) {
    uVar7 = 0x40;
  }
  *(uint *)(lVar21 + 0x9c8) = uVar7;
  puVar12 = operator_new((ulong)uVar7 * 0x18);
  *(undefined8 **)(lVar21 + 0x9b8) = puVar12;
  if (puVar23 == (ulong *)0x0) {
    uVar13 = *(uint *)(lVar21 + 0x9c8);
    *(undefined4 *)(lVar21 + 0x9c0) = 0;
    *(undefined4 *)(lVar21 + 0x9c4) = 0;
    puVar1 = puVar12 + (ulong)uVar13 * 3;
    if (puVar12 != puVar1) {
      do {
        if (puVar12 != (undefined8 *)0x0) {
          *puVar12 = 0xfffffffffffffff8;
        }
        puVar12 = puVar12 + 3;
      } while (puVar1 != puVar12);
      goto LAB_00ec8aac;
    }
  }
  else {
    *(undefined4 *)(lVar21 + 0x9c0) = 0;
    *(undefined4 *)(lVar21 + 0x9c4) = 0;
    puVar1 = puVar12 + (ulong)*(uint *)(lVar21 + 0x9c8) * 3;
    while( true ) {
      puVar18 = puVar23;
      uVar4 = uRam0000000000000000;
      if (puVar12 == puVar1) break;
      if (puVar12 != (undefined8 *)0x0) {
        *puVar12 = 0xfffffffffffffff8;
      }
      puVar12 = puVar12 + 3;
    }
    for (; puVar18 != puVar23 + (ulong)uVar13 * 3; puVar18 = puVar18 + 3) {
      uRam0000000000000000 = *puVar18;
      if ((uRam0000000000000000 != 0xfffffffffffffff8) &&
         (uRam0000000000000000 != 0xfffffffffffffff0)) {
        lVar15 = *(long *)(lVar21 + 0x9b8);
        if (*(int *)(lVar21 + 0x9c8) == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1000,0xec8858);
          (*pcVar5)();
        }
        uVar16 = *(int *)(lVar21 + 0x9c8) - 1;
        uVar7 = ((uint)(uRam0000000000000000 >> 4) & 0xfffffff ^ (uint)uRam0000000000000000 >> 9) &
                uVar16;
        puVar10 = (ulong *)(lVar15 + (ulong)uVar7 * 0x18);
        uVar14 = *(ulong *)(lVar15 + (ulong)uVar7 * 0x18);
        if ((uRam0000000000000000 != uVar14) && (uVar14 != 0xfffffffffffffff8)) {
          iVar17 = 1;
          puVar19 = (ulong *)0x0;
          do {
            if ((puVar19 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
              puVar19 = puVar10;
            }
            uVar7 = uVar7 + iVar17;
            iVar17 = iVar17 + 1;
            uVar7 = uVar7 & uVar16;
            puVar10 = (ulong *)(lVar15 + (ulong)uVar7 * 0x18);
            uVar14 = *(ulong *)(lVar15 + (ulong)uVar7 * 0x18);
            if (uRam0000000000000000 == uVar14) goto LAB_00ec8804;
          } while (uVar14 != 0xfffffffffffffff8);
          if (puVar19 != (ulong *)0x0) {
            puVar10 = puVar19;
          }
        }
LAB_00ec8804:
        *puVar10 = uRam0000000000000000;
        uRam0000000000000000 = uVar4;
        uVar14 = puVar18[2];
        puVar10[1] = puVar18[1];
        puVar10[2] = uVar14;
        *(int *)(lVar21 + 0x9c0) = *(int *)(lVar21 + 0x9c0) + 1;
        uVar4 = uRam0000000000000000;
      }
      uRam0000000000000000 = uVar4;
      uVar4 = uRam0000000000000000;
    }
    uRam0000000000000000 = uVar4;
    operator_delete(puVar23);
LAB_00ec8aac:
    uVar13 = *(uint *)(lVar21 + 0x9c8);
  }
  lVar15 = *(long *)(lVar21 + 0x9b8);
  if (uVar13 == 0) {
LAB_00ec8aec:
    *(int *)(lVar21 + 0x9c0) = *(int *)(lVar21 + 0x9c0) + 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xec8b04);
    (*pcVar5)();
  }
  uVar7 = (uVar8 >> 4 ^ uVar8 >> 9) & uVar13 - 1;
  puVar23 = (ulong *)(lVar15 + (ulong)uVar7 * 0x18);
  uVar14 = *(ulong *)(lVar15 + (ulong)uVar7 * 0x18);
  if ((param_1 == uVar14) || (uVar14 == 0xfffffffffffffff8)) {
LAB_00ec8ae0:
    puVar18 = puVar23;
    iVar17 = *(int *)(lVar21 + 0x9c0) + 1;
  }
  else {
    iVar17 = 1;
    puVar18 = (ulong *)0x0;
    do {
      if ((puVar18 == (ulong *)0x0) && (uVar14 == 0xfffffffffffffff0)) {
        puVar18 = puVar23;
      }
      uVar7 = uVar7 + iVar17;
      iVar17 = iVar17 + 1;
      uVar7 = uVar7 & uVar13 - 1;
      puVar23 = (ulong *)(lVar15 + (ulong)uVar7 * 0x18);
      uVar14 = *(ulong *)(lVar15 + (ulong)uVar7 * 0x18);
      if (param_1 == uVar14) goto LAB_00ec8ae0;
    } while (uVar14 != 0xfffffffffffffff8);
    if (puVar18 == (ulong *)0x0) goto LAB_00ec8ae0;
    iVar17 = *(int *)(lVar21 + 0x9c0) + 1;
  }
LAB_00ec8970:
  *(int *)(lVar21 + 0x9c0) = iVar17;
  if (*puVar18 != 0xfffffffffffffff8) {
    *(int *)(lVar21 + 0x9c4) = *(int *)(lVar21 + 0x9c4) + -1;
  }
  *puVar18 = param_1;
  puVar18[1] = 0;
  puVar18[2] = 0;
  puVar10 = puVar18;
LAB_00ec86c8:
  puVar10[1] = (ulong)__src;
  puVar10[2] = uVar22;
  uVar13 = 0;
  if (uVar22 != 0) {
    uVar13 = 0x40;
  }
  *(uint *)(param_1 + 0x20) =
       *(uint *)(param_1 + 0x20) & 0x7fff |
       (uVar13 | *(uint *)(param_1 + 0x20) >> 0xf & 0x1ffbf) << 0xf;
  return;
}

