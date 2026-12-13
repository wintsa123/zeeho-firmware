// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00977f98
// address: 0x977f98
// body: available
// range: 0x977f98-0x9789a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00977f98(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  char extraout_w1;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  char cVar12;
  ulong *puVar13;
  int iVar14;
  ulong uVar15;
  ulong *puVar16;
  uint uVar17;
  ulong *puVar18;
  undefined8 *puVar19;
  long *plVar20;
  long lVar21;
  uint uVar22;
  ulong *puVar23;
  ulong *local_30;
  ulong local_28;
  ulong local_20;
  void *local_18;
  int local_10;
  int local_c;
  uint local_8;
  
  lVar2 = FUN_00efcf20(*param_2);
  *(undefined4 *)(*(long *)(*(long *)(*(long *)(param_1 + 8) + 0x88) + 8) + 0x4c4) = 0;
  uVar3 = *(undefined8 *)(param_1 + 0x120);
  uVar22 = *(uint *)(param_1 + 0x230);
  lVar11 = *(long *)(param_1 + 0x220);
  uVar9 = *(ulong *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 0x28);
  if (uVar22 == 0) {
LAB_009783d4:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x9783e0);
    (*pcVar1)();
  }
  uVar4 = (ulong)(uVar22 - 1 & ((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9));
  lVar7 = uVar4 * 0x10;
  if (uVar9 != *(ulong *)(lVar11 + lVar7)) {
    if (*(ulong *)(lVar11 + lVar7) != 0xfffffffffffffff8) {
      iVar14 = 1;
      do {
        uVar17 = (int)uVar4 + iVar14;
        iVar14 = iVar14 + 1;
        uVar4 = (ulong)(uVar17 & uVar22 - 1);
        lVar7 = uVar4 * 0x10;
        if (uVar9 == *(ulong *)(lVar11 + lVar7)) goto LAB_0097801c;
      } while (*(ulong *)(lVar11 + lVar7) != 0xfffffffffffffff8);
    }
    goto LAB_009783d4;
  }
LAB_0097801c:
  if (lVar11 + lVar7 == lVar11 + (ulong)uVar22 * 0x10) goto LAB_009783d4;
  lVar11 = *(long *)(*(long *)(param_1 + 0x238) + (ulong)*(uint *)(lVar11 + lVar7 + 8) * 0x10 + 8);
  if (*(int *)(*(long *)(lVar11 + 0x50) + 0x24) == 3) {
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0xc80) = 0;
    return;
  }
  local_8 = 0;
  local_18 = (void *)0x0;
  local_10 = 0;
  local_c = 0;
  FUN_00977630(param_1,lVar11,lVar2,&local_18);
  FUN_0099ed18(lVar11,*(undefined8 *)(*(long *)(param_1 + 8) + 0x100),
               *(undefined8 *)(*(long *)(param_1 + 8) + 0x108));
  if ((*(char *)(*(long *)(lVar11 + 0x50) + 0x31) == '\0') &&
     (*(int *)(*(long *)(lVar11 + 0x50) + 0x24) == 2)) {
    uVar22 = *(uint *)(param_1 + 0xf8);
    if (uVar22 != 0) goto LAB_00978098;
    if (*(char *)(param_1 + 0x11f1) == '\0') goto LAB_00978370;
  }
  else {
    uVar22 = *(uint *)(param_1 + 0xf8);
LAB_00978098:
    plVar20 = *(long **)(param_1 + 0xf0);
    plVar10 = plVar20 + uVar22;
    if (plVar20 != plVar10) {
      do {
        lVar21 = *plVar20;
        lVar7 = *(long *)(lVar21 + 8);
        puVar18 = *(ulong **)(lVar7 + (ulong)*(uint *)(lVar7 + 8) * -8 + 0x38);
        if ((puVar18 != (ulong *)0x0) &&
           (puVar23 = puVar18 + -(ulong)(uint)puVar18[1], puVar18 != puVar23)) {
          do {
            while( true ) {
              uVar9 = *puVar23;
              local_20 = 0;
              local_28 = uVar9;
              if (local_8 == 0) break;
              iVar14 = 1;
              puVar13 = (ulong *)0x0;
              uVar4 = ((ulong)((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) << 0x20) - 1;
              uVar4 = (uVar4 ^ uVar4 >> 0x16) * -0x1fff - 1;
              uVar4 = (uVar4 ^ uVar4 >> 8) * 9;
              uVar4 = (uVar4 ^ uVar4 >> 0xf) * -0x7ffffff - 1;
              uVar4 = (ulong)(local_8 - 1 & ((uint)uVar4 ^ (uint)(uVar4 >> 0x1f)));
              puVar16 = (ulong *)((long)local_18 + uVar4 * 0x10);
              uVar15 = *(ulong *)((long)local_18 + uVar4 * 0x10);
              if (uVar9 == uVar15) goto LAB_00978194;
              do {
                do {
                  if (uVar15 == 0xfffffffffffffff8) {
                    if (puVar16[1] == 0xfffffffffffffff8) {
                      iVar14 = local_10 + 1;
                      if (puVar13 == (ulong *)0x0) {
                        puVar13 = puVar16;
                      }
                      if (local_8 * 3 <= (uint)(iVar14 * 4)) goto LAB_00978510;
                      uVar22 = local_8;
                      if ((local_8 - local_c) - iVar14 <= local_8 >> 3) goto LAB_00978514;
                      goto LAB_0097853c;
                    }
                  }
                  else if (((uVar15 == 0xfffffffffffffff0) && (puVar16[1] == 0xfffffffffffffff0)) &&
                          (puVar13 == (ulong *)0x0)) {
                    puVar13 = puVar16;
                  }
                  uVar22 = iVar14 + (int)uVar4;
                  iVar14 = iVar14 + 1;
                  uVar4 = (ulong)(uVar22 & local_8 - 1);
                  puVar16 = (ulong *)((long)local_18 + uVar4 * 0x10);
                  uVar15 = *(ulong *)((long)local_18 + uVar4 * 0x10);
                } while (uVar9 != uVar15);
LAB_00978194:
              } while (puVar16[1] != 0);
LAB_0097819c:
              puVar23 = puVar23 + 1;
              if (puVar18 == puVar23) goto LAB_009781a8;
            }
LAB_00978510:
            uVar22 = local_8 * 2;
LAB_00978514:
            FUN_009703a8(&local_18,uVar22);
            FUN_0096c280(&local_18,&local_28,&local_30);
            puVar13 = local_30;
            iVar14 = local_10 + 1;
LAB_0097853c:
            local_10 = iVar14;
            if ((*puVar13 != 0xfffffffffffffff8) || (puVar13[1] != 0xfffffffffffffff8)) {
              local_c = local_c + -1;
            }
            *puVar13 = local_28;
            puVar13[1] = local_20;
            uVar6 = *(undefined8 *)(uVar9 + (ulong)*(uint *)(uVar9 + 8) * -8);
            lVar7 = FUN_0099eea8(lVar11,uVar9);
            if (lVar7 != 0) goto LAB_0097819c;
            puVar23 = puVar23 + 1;
            uVar6 = FUN_009ea6b0(param_1 + 0x40,uVar6);
            FUN_009a5478(lVar11,uVar9,uVar6);
          } while (puVar18 != puVar23);
        }
LAB_009781a8:
        plVar20 = plVar20 + 1;
        FUN_00973648(param_1,lVar11,lVar21);
      } while (plVar10 != plVar20);
    }
  }
  plVar10 = *(long **)(param_1 + 0xb50);
  if (plVar10 == *(long **)(param_1 + 0xb58)) {
    uVar22 = *(uint *)(param_1 + 0xb64);
    plVar20 = plVar10 + uVar22;
    if (plVar10 == plVar20) {
LAB_00978800:
      if (*(uint *)(param_1 + 0xb60) <= uVar22) goto LAB_009781e0;
      *(uint *)(param_1 + 0xb64) = uVar22 + 1;
      *plVar20 = lVar2;
      cVar12 = '\x01';
      lVar7 = *(long *)(param_1 + 0xb50);
      plVar5 = (long *)(lVar7 + (ulong)(*(int *)(param_1 + 0xb64) - 1) * 8);
      goto LAB_009781f4;
    }
    plVar5 = (long *)0x0;
    lVar7 = *plVar10;
    while (lVar2 != lVar7) {
      if (lVar7 == -2) {
        plVar5 = plVar10;
      }
      plVar10 = plVar10 + 1;
      if (plVar20 == plVar10) {
        if (plVar5 == (long *)0x0) goto LAB_00978800;
        *plVar5 = lVar2;
        cVar12 = '\x01';
        *(int *)(param_1 + 0xb68) = *(int *)(param_1 + 0xb68) + -1;
        lVar7 = *(long *)(param_1 + 0xb50);
        goto LAB_009781f4;
      }
      lVar7 = *plVar10;
    }
    cVar12 = '\0';
  }
  else {
LAB_009781e0:
    plVar5 = (long *)FUN_00ffdf30(param_1 + 0xb50,lVar2);
    lVar7 = *(long *)(param_1 + 0xb50);
    cVar12 = extraout_w1;
LAB_009781f4:
    plVar10 = plVar5;
    if (*(long *)(param_1 + 0xb58) == lVar7) {
      plVar20 = (long *)(lVar7 + (ulong)*(uint *)(param_1 + 0xb64) * 8);
    }
    else {
      plVar20 = (long *)(*(long *)(param_1 + 0xb58) + (ulong)*(uint *)(param_1 + 0xb60) * 8);
    }
  }
  if (plVar20 != plVar10) {
    lVar7 = *plVar10;
    while ((lVar7 + 2U < 2 && (plVar10 = plVar10 + 1, plVar10 != plVar20))) {
      lVar7 = *plVar10;
    }
  }
  if (cVar12 != '\0') {
    uVar22 = *(uint *)(param_1 + 0xbf8);
    if (*(uint *)(param_1 + 0xbfc) <= uVar22) {
      FUN_00ffe354(param_1 + 0xbf0,param_1 + 0xc00,0,8);
      uVar22 = *(uint *)(param_1 + 0xbf8);
    }
    *(long *)(*(long *)(param_1 + 0xbf0) + (ulong)uVar22 * 8) = lVar2;
    *(int *)(param_1 + 0xbf8) = *(int *)(param_1 + 0xbf8) + 1;
  }
  uVar6 = FUN_009a4b64(lVar11,lVar2,uVar3);
  if (((*(long *)(lVar11 + 0x158) != 0) && (*(int *)(param_1 + 0xf8) != 0)) &&
     (*(char *)(*(long *)(lVar11 + 0x50) + 0x30) != '\0')) {
    FUN_009a4b64(*(long *)(lVar11 + 0x158),lVar2,uVar3);
  }
  FUN_0096767c(param_1,lVar2,lVar11,uVar6,param_2);
  iVar14 = *(int *)(param_1 + 0xe10);
  if ((iVar14 != 0) || (*(int *)(param_1 + 0xe14) != 0)) {
    uVar22 = *(uint *)(param_1 + 0xe18);
    if (((uint)(iVar14 * 4) < uVar22) && (0x40 < uVar22)) {
      plVar10 = *(long **)(param_1 + 0xe08);
      plVar20 = plVar10 + (ulong)uVar22 * 0x11;
      if (plVar10 == plVar20) {
        if (iVar14 == 0) {
LAB_00978758:
          operator_delete(*(void **)(param_1 + 0xe08));
          *(undefined4 *)(param_1 + 0xe18) = 0;
          *(undefined8 *)(param_1 + 0xe08) = 0;
          *(undefined4 *)(param_1 + 0xe10) = 0;
          *(undefined4 *)(param_1 + 0xe14) = 0;
          goto LAB_00978288;
        }
        if (iVar14 != 1) goto LAB_009784ac;
        uVar17 = 0x40;
      }
      else {
        do {
          if ((*plVar10 != -8) && (*plVar10 != -0x10)) {
            if ((long *)plVar10[7] != plVar10 + 9) {
              free((long *)plVar10[7]);
            }
            FUN_0096c37c(plVar10 + 1,plVar10[3]);
          }
          plVar10 = plVar10 + 0x11;
        } while (plVar20 != plVar10);
        uVar22 = *(uint *)(param_1 + 0xe18);
        if (iVar14 == 0) {
          if (uVar22 != 0) goto LAB_00978758;
          goto LAB_009786d8;
        }
        uVar17 = 0x40;
        if (iVar14 != 1) {
LAB_009784ac:
          uVar17 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar14 + -1) & 0x1f);
          if ((int)uVar17 < 0x41) {
            uVar17 = 0x40;
          }
        }
        if (uVar17 == uVar22) {
          puVar8 = *(undefined8 **)(param_1 + 0xe08);
          *(undefined4 *)(param_1 + 0xe10) = 0;
          *(undefined4 *)(param_1 + 0xe14) = 0;
          puVar19 = puVar8 + (ulong)uVar17 * 0x11;
          for (; puVar8 != puVar19; puVar8 = puVar8 + 0x11) {
            if (puVar8 != (undefined8 *)0x0) {
              *puVar8 = 0xfffffffffffffff8;
            }
          }
          goto LAB_00978288;
        }
      }
      operator_delete(*(void **)(param_1 + 0xe08));
      uVar22 = (uVar17 << 2) / 3 + 1;
      uVar22 = uVar22 | uVar22 >> 1;
      uVar22 = uVar22 | uVar22 >> 2;
      uVar22 = uVar22 | uVar22 >> 4;
      uVar22 = uVar22 | uVar22 >> 8;
      lVar2 = (ulong)(uVar22 | uVar22 >> 0x10) + 1;
      *(int *)(param_1 + 0xe18) = (int)lVar2;
      puVar8 = operator_new(lVar2 * 0x88);
      *(undefined4 *)(param_1 + 0xe10) = 0;
      *(undefined8 **)(param_1 + 0xe08) = puVar8;
      *(undefined4 *)(param_1 + 0xe14) = 0;
      puVar19 = puVar8 + (ulong)*(uint *)(param_1 + 0xe18) * 0x11;
      for (; puVar8 != puVar19; puVar8 = puVar8 + 0x11) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
    }
    else {
      plVar10 = *(long **)(param_1 + 0xe08);
      plVar20 = plVar10 + (ulong)uVar22 * 0x11;
      for (; plVar10 != plVar20; plVar10 = plVar10 + 0x11) {
        if (*plVar10 != -8) {
          if (*plVar10 != -0x10) {
            if ((long *)plVar10[7] != plVar10 + 9) {
              free((long *)plVar10[7]);
            }
            FUN_0096c37c(plVar10 + 1,plVar10[3]);
          }
          *plVar10 = -8;
        }
      }
LAB_009786d8:
      *(undefined4 *)(param_1 + 0xe10) = 0;
      *(undefined4 *)(param_1 + 0xe14) = 0;
    }
  }
LAB_00978288:
  iVar14 = *(int *)(param_1 + 0xe28);
  if ((iVar14 == 0) && (*(int *)(param_1 + 0xe2c) == 0)) goto LAB_00978370;
  uVar22 = *(uint *)(param_1 + 0xe30);
  if ((uVar22 <= (uint)(iVar14 * 4)) || (uVar22 < 0x41)) {
    plVar10 = *(long **)(param_1 + 0xe20);
    plVar20 = plVar10 + (ulong)uVar22 * 7;
    for (; plVar10 != plVar20; plVar10 = plVar10 + 7) {
      if (*plVar10 != -8) {
        if ((*plVar10 != -0x10) && ((long *)plVar10[1] != plVar10 + 3)) {
          free((long *)plVar10[1]);
        }
        *plVar10 = -8;
      }
    }
LAB_0097865c:
    *(undefined4 *)(param_1 + 0xe28) = 0;
    *(undefined4 *)(param_1 + 0xe2c) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0xc80) = 0;
    operator_delete(local_18);
    return;
  }
  plVar10 = *(long **)(param_1 + 0xe20);
  plVar20 = plVar10 + (ulong)uVar22 * 7;
  if (plVar10 == plVar20) {
    if (iVar14 == 0) goto LAB_00978738;
    if (iVar14 != 1) goto LAB_00978310;
    uVar17 = 0x40;
  }
  else {
    do {
      if (((*plVar10 != -8) && (*plVar10 != -0x10)) && ((long *)plVar10[1] != plVar10 + 3)) {
        free((long *)plVar10[1]);
      }
      plVar10 = plVar10 + 7;
    } while (plVar20 != plVar10);
    uVar22 = *(uint *)(param_1 + 0xe30);
    if (iVar14 == 0) {
      if (uVar22 == 0) goto LAB_0097865c;
LAB_00978738:
      operator_delete(*(void **)(param_1 + 0xe20));
      *(undefined4 *)(param_1 + 0xe30) = 0;
      *(undefined8 *)(param_1 + 0xe20) = 0;
      *(undefined4 *)(param_1 + 0xe28) = 0;
      *(undefined4 *)(param_1 + 0xe2c) = 0;
      goto LAB_00978370;
    }
    uVar17 = 0x40;
    if (iVar14 != 1) {
LAB_00978310:
      uVar17 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar14 + -1) & 0x1f);
      if ((int)uVar17 < 0x41) {
        uVar17 = 0x40;
      }
    }
    if (uVar17 == uVar22) {
      puVar8 = *(undefined8 **)(param_1 + 0xe20);
      *(undefined4 *)(param_1 + 0xe28) = 0;
      *(undefined4 *)(param_1 + 0xe2c) = 0;
      puVar19 = puVar8 + (ulong)uVar17 * 7;
      for (; puVar8 != puVar19; puVar8 = puVar8 + 7) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00978370;
    }
  }
  operator_delete(*(void **)(param_1 + 0xe20));
  uVar22 = (uVar17 << 2) / 3 + 1;
  uVar22 = uVar22 | uVar22 >> 1;
  uVar22 = uVar22 | uVar22 >> 2;
  uVar22 = uVar22 | uVar22 >> 4;
  uVar22 = uVar22 | uVar22 >> 8;
  lVar2 = (ulong)(uVar22 | uVar22 >> 0x10) + 1;
  *(int *)(param_1 + 0xe30) = (int)lVar2;
  puVar8 = operator_new(lVar2 * 0x38);
  *(undefined4 *)(param_1 + 0xe28) = 0;
  *(undefined8 **)(param_1 + 0xe20) = puVar8;
  *(undefined4 *)(param_1 + 0xe2c) = 0;
  puVar19 = puVar8 + (ulong)*(uint *)(param_1 + 0xe30) * 7;
  for (; puVar8 != puVar19; puVar8 = puVar8 + 7) {
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = 0xfffffffffffffff8;
    }
  }
LAB_00978370:
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0xc80) = 0;
  operator_delete(local_18);
  return;
}

