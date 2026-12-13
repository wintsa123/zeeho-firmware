// 功能：功能未能确认；可见对 __popcountdi2、memcpy 的调用。
// rea decompile_all
// name: FUN_00ac576c
// address: 0xac576c
// body: available
// range: 0xac576c-0xac62b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ac576c(long param_1,long *param_2,ulong *param_3,uint *param_4,char param_5,
                 undefined1 *param_6)

{
  long *plVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  long *plVar11;
  void *__dest;
  undefined4 *puVar12;
  undefined8 uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  undefined2 *puVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  undefined8 uVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  uint uVar29;
  undefined2 *puVar30;
  float fVar31;
  uint local_ec;
  undefined1 local_88;
  uint local_60;
  float local_5c;
  ulong local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  void *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_8;
  
  local_ec = 0xffffffff;
  uVar22 = (ulong)(uint)-(int)param_2[1];
  *(int *)(param_2 + 8) = -(int)param_2[1];
LAB_00ac57e0:
  do {
    while( true ) {
      iVar10 = (int)uVar22;
      if (iVar10 < 0) {
        *(int *)(param_2 + 8) = iVar10 + 1;
        uVar5 = *(ushort *)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 2 + (long)iVar10 * 2);
      }
      else {
        if (*(char *)((long)param_2 + 0x44) != '\0') {
          return local_ec;
        }
        lVar26 = param_2[7];
        uVar23 = -(uVar22 >> 0x1f) & 0xfffffffe00000000 | uVar22 << 1;
        do {
          iVar10 = (int)uVar22;
          uVar20 = iVar10 + 1;
          uVar22 = (ulong)uVar20;
          if ((int)lVar26 <= iVar10) {
            return local_ec;
          }
          *(uint *)(param_2 + 8) = uVar20;
          uVar5 = *(ushort *)(param_2[6] + uVar23);
          uVar23 = uVar23 + 2;
          local_60 = (uint)uVar5;
          cVar9 = FUN_00abff20(param_2,&local_60);
        } while (cVar9 != '\0');
      }
      uVar22 = (ulong)uVar5;
      uVar20 = (uint)uVar5;
      if (uVar20 == 0) {
        return local_ec;
      }
      if ((((param_5 == '\0') || (*(uint *)(param_1 + 0xd0) <= uVar20)) ||
          (*(short *)(uVar22 * 2 + *(long *)(param_1 + 200)) == 0)) ||
         (cVar9 = FUN_00a12d0c(*(undefined8 *)(param_1 + 0x98),uVar22), cVar9 != '\0')) break;
      uVar22 = (ulong)*(uint *)(param_2 + 8);
    }
    uVar14 = *param_4;
    if (uVar14 == 0x20) {
      lVar26 = 0;
      uVar4 = 0;
      uVar14 = 0;
      uVar29 = 0xffffffff;
      do {
        if (uVar14 != local_ec) {
          lVar15 = *(long *)(param_1 + 0x5e20) + lVar26;
          if (*(int *)(*(long *)(param_1 + 0x5e20) + lVar26) != 0) {
            uVar6 = *(int *)(lVar15 + 0x28) + 0x3fU >> 6;
            if (uVar6 == 0) {
              uVar19 = 0;
            }
            else {
              lVar16 = *(long *)(lVar15 + 0x18);
              lVar15 = 0;
              uVar19 = 0;
              do {
                lVar21 = lVar15 * 8;
                lVar15 = lVar15 + 1;
                iVar10 = __popcountdi2(*(undefined8 *)(lVar16 + lVar21));
                uVar19 = uVar19 + iVar10;
              } while ((uint)lVar15 < uVar6);
            }
            if (uVar19 < uVar29) {
              uVar29 = uVar19;
              uVar4 = uVar14;
            }
          }
        }
        uVar14 = uVar14 + 1;
        lVar26 = lVar26 + 0x60;
      } while (uVar14 != 0x20);
      uVar22 = (ulong)uVar20;
      *param_4 = 0x1f;
      lVar21 = *(long *)(param_1 + 0x5e20);
      lVar26 = lVar21 + (ulong)uVar4 * 0x60;
      *(undefined4 *)(lVar21 + (ulong)uVar4 * 0x60) = *(undefined4 *)(lVar21 + 0xba0);
      *(undefined4 *)(lVar26 + 4) = *(undefined4 *)(lVar21 + 0xba4);
      lVar16 = *(long *)(lVar26 + 8);
      lVar15 = *(long *)(lVar21 + 0xba8);
      *(undefined8 *)(lVar26 + 0x10) = 0;
      if (lVar16 != 0) {
        *(int *)(lVar16 + 8) = *(int *)(lVar16 + 8) + -1;
      }
      *(long *)(lVar26 + 8) = lVar15;
      if (lVar15 != 0) {
        *(int *)(lVar15 + 8) = *(int *)(lVar15 + 8) + 1;
      }
      if (lVar26 != lVar21 + 0xba0) {
        uVar20 = *(uint *)(lVar21 + 0xbc8);
        *(uint *)(lVar26 + 0x28) = uVar20;
        uVar23 = (ulong)(uVar20 + 0x3f >> 6);
        lVar15 = *(long *)(lVar26 + 0x20);
        if ((ulong)(lVar15 << 6) < (ulong)uVar20) {
          __dest = malloc(uVar23 << 3);
          if (__dest == (void *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          memcpy(__dest,*(void **)(lVar21 + 3000),uVar23 << 3);
          free(*(void **)(lVar26 + 0x18));
          *(void **)(lVar26 + 0x18) = __dest;
          *(ulong *)(lVar26 + 0x20) = uVar23;
        }
        else if (uVar20 == 0) {
          if (lVar15 != 0) {
            uVar20 = 0;
            lVar16 = *(long *)(lVar26 + 0x18);
            uVar14 = 0;
            uVar23 = 0;
            goto joined_r0x00ac5c44;
          }
        }
        else {
          memcpy(*(void **)(lVar26 + 0x18),*(void **)(lVar21 + 3000),uVar23 << 3);
          uVar20 = *(uint *)(lVar26 + 0x28);
          uVar14 = uVar20 + 0x3f >> 6;
          uVar23 = (ulong)uVar14;
          if (uVar23 < *(ulong *)(lVar26 + 0x20)) {
            lVar15 = *(ulong *)(lVar26 + 0x20) - uVar23;
            lVar16 = *(long *)(lVar26 + 0x18);
joined_r0x00ac5c44:
            if (lVar15 != 0) {
              memset((void *)(lVar16 + uVar23 * 8),0,lVar15 << 3);
              uVar20 = *(uint *)(lVar26 + 0x28);
            }
          }
          if ((uVar20 & 0x3f) != 0) {
            *(ulong *)(*(long *)(lVar26 + 0x18) + (ulong)(uVar14 - 1) * 8) =
                 *(ulong *)(*(long *)(lVar26 + 0x18) + (ulong)(uVar14 - 1) * 8) &
                 (-1L << (uVar20 & 0x3f) ^ 0xffffffffffffffffU);
          }
        }
      }
      FUN_0050d3e0(lVar26 + 0x30,lVar21 + 0xbd0);
      uVar14 = *param_4;
      if (local_ec == uVar14) {
        local_ec = uVar4;
      }
    }
    if (*(uint *)(param_1 + 0x5e28) <= uVar14) {
      FUN_00abdee0(param_1 + 0x5e20,uVar14 + 1);
      uVar14 = *param_4;
    }
    lVar26 = *(long *)(param_1 + 0x5e20) + (ulong)uVar14 * 0x60;
    plVar1 = (long *)(lVar26 + 8);
    *(int *)(*(long *)(param_1 + 0x5e20) + (ulong)uVar14 * 0x60) = (int)uVar22;
    *(undefined4 *)(lVar26 + 4) = 0;
    *(undefined8 *)(lVar26 + 0x10) = 0;
    lVar15 = *(long *)(lVar26 + 8);
    if (lVar15 != 0) {
      *(int *)(lVar15 + 8) = *(int *)(lVar15 + 8) + -1;
    }
    *(undefined8 *)(lVar26 + 8) = 0;
    lVar15 = FUN_00b64bf0(param_1 + 0x3a0,uVar22);
    *(undefined8 *)(lVar26 + 0x10) = 0;
    lVar16 = *(long *)(lVar26 + 8);
    if (lVar16 != 0) {
      *(int *)(lVar16 + 8) = *(int *)(lVar16 + 8) + -1;
    }
    *(long *)(lVar26 + 8) = lVar15;
    if (lVar15 != 0) {
      *(int *)(lVar15 + 8) = *(int *)(lVar15 + 8) + 1;
    }
    *(undefined4 *)(lVar26 + 0x28) = 0;
    *(undefined4 *)(lVar26 + 0x38) = 0;
    FUN_00af40fc(*(undefined8 *)(param_1 + 0x310),lVar26 + 0x18);
    local_40 = 0;
    local_58 = 0;
    local_48 = *(long *)(lVar26 + 8);
    if (local_48 != 0) {
      *(int *)(local_48 + 8) = *(int *)(local_48 + 8) + 1;
    }
    cVar9 = FUN_00abf85c(param_1,&local_48,&local_58);
    local_40 = 0;
    if (local_48 != 0) {
      *(int *)(local_48 + 8) = *(int *)(local_48 + 8) + -1;
    }
    if (((cVar9 == '\0') || (*param_3 <= local_58)) ||
       (cVar9 = FUN_00abf1b4(param_1,lVar26), cVar9 == '\0')) {
LAB_00ac5980:
      uVar22 = (ulong)*(uint *)(param_2 + 8);
      goto LAB_00ac57e0;
    }
    FUN_00af4304(*(undefined8 *)(param_1 + 0x310));
    uVar20 = *(int *)(lVar26 + 0x28) + 0x3fU >> 6;
    if (uVar20 == 0) goto LAB_00ac5980;
    plVar17 = *(long **)(lVar26 + 0x18);
    if (*plVar17 == 0) {
      plVar11 = plVar17;
      do {
        plVar11 = plVar11 + 1;
        if (plVar11 == plVar17 + (ulong)(uVar20 - 1) + 1) goto LAB_00ac5980;
      } while (*plVar11 == 0);
    }
    lVar15 = *(long *)(param_1 + 0x390);
    local_50 = 0;
    uVar20 = *(uint *)(lVar15 + 0x120);
    lVar16 = *(long *)(lVar15 + 0x118);
    uVar3 = *(undefined4 *)(*(long *)(lVar15 + 0x28) + 0x70);
    if ((ulong)uVar20 != 0) {
      uVar14 = 0;
      uVar22 = 0;
      local_88 = 0;
      do {
        lVar27 = uVar22 * 8;
        lVar28 = *(long *)(param_1 + 0x5dd0);
        lVar24 = *plVar1;
        lVar21 = lVar16 + uVar22 * 0x28;
        puVar2 = (uint *)(lVar28 + lVar27);
        lVar15 = *(long *)(*(long *)(param_1 + 0x308) + 0x78);
        uVar29 = *(uint *)(lVar28 + lVar27) * 2;
        uVar4 = *(uint *)(lVar15 + (ulong)uVar29 * 4);
        uVar29 = *(uint *)(lVar15 + (ulong)(uVar29 + 1) * 4);
        bVar7 = (1L << (uVar4 & 0x3f) & plVar17[uVar4 >> 6]) != 0;
        bVar8 = (1L << (uVar29 & 0x3f) & plVar17[uVar29 >> 6]) != 0;
        if (lVar24 == 0) {
          puVar12 = &DAT_013f1858;
        }
        else {
          lVar15 = (ulong)*(uint *)(lVar28 + lVar27) * 0x18;
          puVar12 = (undefined4 *)(*(long *)(lVar24 + 0x200) + lVar15);
          if (*(int *)(*(long *)(lVar24 + 0x200) + lVar15) != *(int *)(lVar24 + 4)) {
            FUN_00b650e8(lVar24);
            puVar12 = (undefined4 *)(*(long *)(lVar24 + 0x200) + lVar15);
          }
        }
        *(undefined4 **)(lVar26 + 0x10) = puVar12;
        if ((*(char *)(param_1 + 0x6ac9) == '\0') ||
           ((*(ulong *)(puVar12 + 2) & 0xfffffffffffffff8) == 0)) goto LAB_00ac5df4;
        if (*(char *)(lVar21 + 0x20) == '\0') {
LAB_00ac5e78:
          if (*(char *)(lVar21 + 0x21) != '\0') {
            cVar9 = false;
LAB_00ac5e18:
            cVar9 = cVar9 + (bVar8 != (*(char *)((long)puVar2 + 5) == '\x01'));
            goto LAB_00ac5e30;
          }
        }
        else {
          if (*(char *)(lVar21 + 0x21) != '\0') {
            if ((!bVar7) || (!bVar8)) {
              cVar9 = bVar7 != ((char)puVar2[1] == '\x01');
            }
            else {
              cVar9 = FUN_00ac5250(param_1,uVar3,lVar26,*(undefined4 *)(lVar28 + lVar27),param_2);
              if (cVar9 == '\0') {
                lVar15 = *plVar1;
                if (lVar15 == 0) {
                  puVar12 = &DAT_013f1858;
                }
                else {
                  lVar24 = (ulong)*(uint *)(lVar28 + lVar27) * 0x18;
                  puVar12 = (undefined4 *)(*(long *)(lVar15 + 0x200) + lVar24);
                  if (*(int *)(*(long *)(lVar15 + 0x200) + lVar24) != *(int *)(lVar15 + 4)) {
                    FUN_00b650e8(lVar15);
                    puVar12 = (undefined4 *)(*(long *)(lVar15 + 0x200) + lVar24);
                  }
                }
                *(undefined4 **)(lVar26 + 0x10) = puVar12;
                lVar15 = param_2[7];
                puVar18 = (undefined2 *)param_2[6];
                puVar30 = puVar18;
                if (puVar18 == puVar18 + lVar15) {
LAB_00ac616c:
                  local_5c = 0.0;
                  uVar13 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x90),uVar3);
                  iVar10 = FUN_00abd2f4(param_1,param_2,uVar13,
                                        *(undefined8 *)(*(long *)(lVar26 + 0x10) + 8),
                                        *(undefined8 *)(*(long *)(lVar26 + 0x10) + 0x10),&local_5c);
                  if (iVar10 != 0) {
                    lVar15 = *(long *)(param_1 + 0x248);
                    uVar13 = *(undefined8 *)(param_1 + 0x90);
                    uVar25 = *(undefined8 *)(param_1 + 0x88);
                    local_30 = FUN_00abdd08(*(undefined8 *)(param_1 + 8));
                    local_28 = *(undefined8 *)(param_1 + 0x2e8);
                    local_8 = &LAB_00abd004;
                    local_10 = 0;
                    local_20 = (void *)0x0;
                    local_18 = 0;
                    local_14 = 0;
                    local_48 = lVar15;
                    local_40 = uVar13;
                    local_38 = uVar25;
                    uVar13 = FUN_009ecf78(*(undefined8 *)(param_1 + 0x90),uVar3);
                    uVar22 = *(ulong *)(*(long *)(lVar26 + 0x10) + 8);
                    fVar31 = (float)FUN_00b592e4(&local_48,uVar13,
                                                 *(ulong *)(uVar22 & 0xfffffffffffffff8) &
                                                 0xfffffffffffffff9 | uVar22 & 6,
                                                 *(undefined8 *)(*(long *)(lVar26 + 0x10) + 0x10));
                    if ((0.0 <= fVar31) && (local_5c < fVar31)) {
                      operator_delete(local_20);
                      goto LAB_00ac5df4;
                    }
                    operator_delete(local_20);
                  }
                  FUN_00fe3480(&local_50,
                               *(undefined8 *)
                                (*(long *)(*(long *)(param_1 + 0x310) + 0x100) +
                                (ulong)*(uint *)(lVar28 + lVar27) * 8));
                  FUN_00fe3480(&local_50,
                               *(undefined8 *)
                                (*(long *)(*(long *)(param_1 + 0x310) + 0x100) +
                                (ulong)*(uint *)(lVar28 + lVar27) * 8));
                }
                else {
                  while( true ) {
                    cVar9 = FUN_00a1355c(*(undefined8 *)(param_1 + 0x98),
                                         *(ulong *)(*(ulong *)(puVar12 + 2) & 0xfffffffffffffff8) &
                                         0xfffffffffffffff9 | *(ulong *)(puVar12 + 2) & 6,
                                         *(undefined8 *)(puVar12 + 4),*puVar30);
                    if (cVar9 == '\0') break;
                    if (puVar18 + lVar15 == puVar30 + 1) goto LAB_00ac616c;
                    puVar12 = *(undefined4 **)(lVar26 + 0x10);
                    puVar30 = puVar30 + 1;
                  }
                }
              }
              else {
                FUN_00fe3480(&local_50,
                             *(undefined8 *)
                              (*(long *)(*(long *)(param_1 + 0x310) + 0x100) +
                              (ulong)*(uint *)(lVar28 + lVar27) * 8));
                local_88 = 1;
                FUN_00fe3480(&local_50,
                             *(undefined8 *)
                              (*(long *)(*(long *)(param_1 + 0x310) + 0x100) +
                              (ulong)*(uint *)(lVar28 + lVar27) * 8));
              }
LAB_00ac5df4:
              if (*(char *)(lVar21 + 0x20) == '\0') goto LAB_00ac5e78;
              cVar9 = bVar7 != ((char)puVar2[1] == '\x01');
              if (*(char *)(lVar21 + 0x21) == '\0') goto LAB_00ac5e30;
            }
            goto LAB_00ac5e18;
          }
          cVar9 = bVar7 != ((char)puVar2[1] == '\x01');
LAB_00ac5e30:
          if (cVar9 != '\0') {
            do {
              FUN_00fe3480(&local_50,
                           *(undefined8 *)
                            (*(long *)(*(long *)(param_1 + 0x310) + 0x100) + (ulong)*puVar2 * 8));
              bVar7 = cVar9 != '\x01';
              cVar9 = '\x01';
            } while (bVar7);
          }
        }
        uVar14 = uVar14 + 1;
        uVar22 = (ulong)uVar14;
        if (uVar20 == uVar22) goto LAB_00ac5eb4;
        plVar17 = *(long **)(lVar26 + 0x18);
      } while( true );
    }
    local_88 = 0;
LAB_00ac5eb4:
    iVar10 = *(int *)(lVar26 + 0x38);
    if (iVar10 != 0) {
      lVar15 = 0;
      do {
        uVar20 = *(uint *)(*(long *)(lVar26 + 0x30) + lVar15);
        lVar16 = *(long *)(*(long *)(param_1 + 0x308) + 0x78);
        uVar14 = *(uint *)(lVar16 + (ulong)(uVar20 * 2) * 4);
        uVar4 = *(uint *)(lVar16 + (ulong)(uVar20 * 2 + 1) * 4);
        bVar7 = (1L << (uVar14 & 0x3f) &
                *(ulong *)(*(long *)(lVar26 + 0x18) + (ulong)(uVar14 >> 6) * 8)) != 0;
        bVar8 = (1L << (uVar4 & 0x3f) &
                *(ulong *)(*(long *)(lVar26 + 0x18) + (ulong)(uVar4 >> 6) * 8)) == 0;
        if (bVar8 <= bVar7) {
          if ((bVar8) || (!bVar7)) {
LAB_00ac601c:
            FUN_00fe3480(&local_50,
                         *(undefined8 *)
                          (*(long *)(*(long *)(param_1 + 0x310) + 0x100) + (ulong)uVar20 * 8));
          }
          else {
            lVar16 = *plVar1;
            if (lVar16 == 0) {
              puVar12 = &DAT_013f1858;
            }
            else {
              lVar21 = (ulong)uVar20 * 0x18;
              puVar12 = (undefined4 *)(*(long *)(lVar16 + 0x200) + lVar21);
              if (*(int *)(*(long *)(lVar16 + 0x200) + lVar21) != *(int *)(lVar16 + 4)) {
                FUN_00b650e8(lVar16,uVar20);
                puVar12 = (undefined4 *)(*(long *)(lVar16 + 0x200) + lVar21);
              }
            }
            *(undefined4 **)(lVar26 + 0x10) = puVar12;
            if ((*(ulong *)(puVar12 + 2) & 0xfffffffffffffff8) != 0) {
              FUN_00fe3480(&local_50,
                           *(undefined8 *)
                            (*(long *)(*(long *)(param_1 + 0x310) + 0x100) + (ulong)uVar20 * 8));
              FUN_00fe3480(&local_50,
                           *(undefined8 *)
                            (*(long *)(*(long *)(param_1 + 0x310) + 0x100) + (ulong)uVar20 * 8));
              if ((*(char *)(param_1 + 0x6ac9) != '\0') &&
                 (cVar9 = FUN_00ac5250(param_1,uVar3,lVar26,uVar20,param_2), cVar9 != '\0')) {
                local_88 = 1;
                FUN_00fe3480(&local_50,
                             *(undefined8 *)
                              (*(long *)(*(long *)(param_1 + 0x310) + 0x100) + (ulong)uVar20 * 8));
                goto LAB_00ac601c;
              }
            }
          }
        }
        lVar15 = lVar15 + 4;
      } while (lVar15 != ((ulong)(iVar10 - 1) + 1) * 4);
    }
    FUN_00fe3480(&local_58,local_50);
    if (local_58 < *param_3) {
      local_ec = *param_4;
      *param_3 = local_58;
      if (param_6 != (undefined1 *)0x0) {
        *param_6 = local_88;
      }
    }
    *param_4 = *param_4 + 1;
    uVar22 = (ulong)*(uint *)(param_2 + 8);
  } while( true );
}

