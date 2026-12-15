// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x95 处的操作。
// rea decompile_all
// name: FUN_005eb0f4
// address: 0x5eb0f4
// body: available
// range: 0x5eb0f4-0x5eb96b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005eb0f4(long *param_1,ulong *param_2,long param_3)

{
  ulong *puVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  long *plVar10;
  uint uVar11;
  void *pvVar12;
  long lVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong *puVar18;
  undefined1 uVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  long lVar25;
  long lVar26;
  int iVar27;
  ulong *puVar28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (*(uint *)(param_3 + 0x48) != 0) {
    lVar16 = *(long *)(*(long *)(param_3 + 0x40) + (ulong)*(uint *)(param_3 + 0x48) * 0xa0 + -0xa0);
    lVar13 = *(long *)(lVar16 + 8);
    uVar2 = **(ushort **)(lVar13 + 0x18);
    if ((((uVar2 & 0xfffb) != 0x693) && (uVar2 != 0x52e)) && (uVar2 != 0x172)) {
      lVar16 = *(long *)(lVar16 + 0xc0);
      if ((lVar16 == 0) || (lVar13 = *(long *)(lVar16 + 8), lVar13 != 0)) {
        uVar5 = **(undefined2 **)(lVar13 + 0x18);
      }
      else {
        uVar5 = 0x7b3;
      }
      cVar4 = FUN_006ce118(uVar5);
      if (cVar4 == '\0') goto LAB_005eb120;
    }
    *(undefined1 *)((long)param_2 + 0x14) = 1;
  }
LAB_005eb120:
  do {
    *(undefined4 *)(param_2 + 0x95) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 0x1e) = 0;
    *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) & 0xfb;
    *(undefined4 *)(param_2 + 0x52) = 0;
    *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) & 0xf7;
    *(undefined4 *)(param_2 + 0x38) = 0;
    *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) & 0xfc;
    *(undefined4 *)(param_2 + 0x6c) = 0;
    *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) & 0xef;
    *(undefined4 *)(param_2 + 0x86) = 0;
    *(undefined4 *)(param_2 + 0x93) = 0xffffffff;
    *(undefined4 *)((long)param_2 + 0x49c) = 0xffffffff;
    *(undefined1 *)((long)param_2 + 0x4a4) = 0;
    *(undefined4 *)(param_2 + 0x94) = 0xffffffff;
    pvVar12 = (void *)param_2[0x96];
    param_2[0x96] = 0;
    if (pvVar12 != (void *)0x0) {
      FUN_006c378c(pvVar12);
      operator_delete(pvVar12);
    }
    uVar6 = FUN_005da8c0(param_3,*param_2,(int)param_2[2]);
    *(undefined4 *)(param_2 + 2) = uVar6;
    uVar17 = *param_2;
    uVar19 = 0;
    iVar7 = *(int *)(*param_1 + 0xf0);
    lVar13 = *(long *)(*param_1 + 0xe0);
    if (iVar7 != 0) {
      uVar8 = iVar7 - 1;
      uVar19 = 1;
      uVar15 = (ulong)(uVar8 & ((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9));
      uVar21 = *(ulong *)(lVar13 + uVar15 * 0x10);
      if ((uVar17 != uVar21) && (uVar19 = 0, uVar21 != 0xfffffffffffffff8)) {
        iVar7 = 1;
        do {
          uVar14 = (int)uVar15 + iVar7;
          iVar7 = iVar7 + 1;
          uVar15 = (ulong)(uVar14 & uVar8);
          uVar21 = *(ulong *)(lVar13 + uVar15 * 0x10);
          if (uVar17 == uVar21) {
            uVar19 = 1;
            goto LAB_005eb26c;
          }
        } while (uVar21 != 0xfffffffffffffff8);
        uVar19 = 0;
      }
    }
LAB_005eb26c:
    *(undefined1 *)(param_2 + 0x97) = uVar19;
    FUN_005da764(param_3,uVar6,auStack_20,*(undefined1 *)((long)param_2 + 0x14));
    uVar8 = (uint)param_2[2];
    *(uint *)(param_2 + 0x95) = uVar8 & 0xfffffffe;
    if ((**(short **)(*(long *)(*param_2 + 8) + 0x18) == 0x504) &&
       (*(char *)(param_3 + 0xa5a) != '\0')) {
      uVar17 = *(ulong *)(*(long *)(*param_2 + 8) + 0x20);
      puVar18 = *(ulong **)(uVar17 + 0x40);
      puVar24 = *(ulong **)(uVar17 + 0x48);
      lVar13 = (long)puVar24 - (long)puVar18 >> 3;
      if ((uint)lVar13 < 2) {
        uVar14 = 0;
        lVar26 = *(long *)(*(long *)(param_3 + 0xa50) + 0xb08);
        iVar7 = *(int *)(lVar26 + 0x80);
        lVar16 = *(long *)(lVar26 + 0x70);
        if (iVar7 != 0) {
          uVar15 = (ulong)(iVar7 - 1U & ((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9));
          lVar25 = uVar15 * 0x10;
          if (uVar17 == *(ulong *)(lVar16 + lVar25)) {
LAB_005eb494:
            plVar10 = *(long **)(lVar16 + lVar25 + 8);
            if (plVar10 == (long *)0x0) {
LAB_005eb88c:
              uVar14 = 0;
            }
            else {
              uVar14 = 1;
              for (plVar10 = (long *)*plVar10; plVar10 != (long *)0x0; plVar10 = (long *)*plVar10) {
                uVar14 = uVar14 + 1;
              }
            }
          }
          else if (*(ulong *)(lVar16 + lVar25) != 0xfffffffffffffff8) {
            iVar27 = 1;
            do {
              uVar14 = (int)uVar15 + iVar27;
              iVar27 = iVar27 + 1;
              uVar15 = (ulong)(uVar14 & iVar7 - 1U);
              lVar25 = uVar15 * 0x10;
              if (uVar17 == *(ulong *)(lVar16 + lVar25)) goto LAB_005eb494;
            } while (*(ulong *)(lVar16 + lVar25) != 0xfffffffffffffff8);
            goto LAB_005eb88c;
          }
        }
        lVar25 = (long)puVar24 - (long)puVar18 >> 5;
        if (0 < lVar25) {
          puVar23 = puVar18 + 3;
          puVar22 = puVar18 + 2;
          puVar20 = puVar18 + 1;
          puVar1 = puVar18 + lVar25 * 4;
          uVar3 = iVar7 - 1;
          do {
            uVar17 = *puVar18;
            if (iVar7 != 0) {
              uVar15 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar3);
              lVar13 = uVar15 * 0x10;
              if (uVar17 == *(ulong *)(lVar16 + lVar13)) {
LAB_005eb4fc:
                plVar10 = *(long **)(lVar16 + lVar13 + 8);
                if (plVar10 != (long *)0x0) {
                  uVar11 = 1;
                  for (plVar10 = (long *)*plVar10; plVar10 != (long *)0x0;
                      plVar10 = (long *)*plVar10) {
                    uVar11 = uVar11 + 1;
                  }
                  if (uVar11 <= uVar14) goto LAB_005eb524;
                  goto LAB_005eb6c4;
                }
                uVar17 = *puVar20;
              }
              else {
                if (*(ulong *)(lVar16 + lVar13) != 0xfffffffffffffff8) {
                  iVar27 = 1;
                  do {
                    uVar11 = (int)uVar15 + iVar27;
                    iVar27 = iVar27 + 1;
                    uVar15 = (ulong)(uVar11 & uVar3);
                    lVar13 = uVar15 * 0x10;
                    if (uVar17 == *(ulong *)(lVar16 + lVar13)) goto LAB_005eb4fc;
                  } while (*(ulong *)(lVar16 + lVar13) != 0xfffffffffffffff8);
                }
LAB_005eb524:
                uVar17 = *puVar20;
              }
              uVar15 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar3);
              lVar13 = uVar15 * 0x10;
              if (uVar17 == *(ulong *)(lVar16 + lVar13)) {
LAB_005eb54c:
                plVar10 = *(long **)(lVar16 + lVar13 + 8);
                if (plVar10 != (long *)0x0) {
                  uVar11 = 1;
                  for (plVar10 = (long *)*plVar10; plVar10 != (long *)0x0;
                      plVar10 = (long *)*plVar10) {
                    uVar11 = uVar11 + 1;
                  }
                  puVar28 = puVar20;
                  if (uVar11 <= uVar14) goto LAB_005eb574;
                  goto LAB_005eb6c8;
                }
                uVar17 = *puVar22;
              }
              else {
                if (*(ulong *)(lVar16 + lVar13) != 0xfffffffffffffff8) {
                  iVar27 = 1;
                  do {
                    uVar11 = (int)uVar15 + iVar27;
                    iVar27 = iVar27 + 1;
                    uVar15 = (ulong)(uVar11 & uVar3);
                    lVar13 = uVar15 * 0x10;
                    if (uVar17 == *(ulong *)(lVar16 + lVar13)) goto LAB_005eb54c;
                  } while (*(ulong *)(lVar16 + lVar13) != 0xfffffffffffffff8);
                }
LAB_005eb574:
                uVar17 = *puVar22;
              }
              uVar15 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar3);
              lVar13 = uVar15 * 0x10;
              if (uVar17 == *(ulong *)(lVar16 + lVar13)) {
LAB_005eb59c:
                plVar10 = *(long **)(lVar16 + lVar13 + 8);
                if (plVar10 != (long *)0x0) {
                  uVar11 = 1;
                  for (plVar10 = (long *)*plVar10; plVar10 != (long *)0x0;
                      plVar10 = (long *)*plVar10) {
                    uVar11 = uVar11 + 1;
                  }
                  puVar28 = puVar22;
                  if (uVar11 <= uVar14) goto LAB_005eb5c4;
                  goto LAB_005eb6c8;
                }
                uVar17 = *puVar23;
              }
              else {
                if (*(ulong *)(lVar16 + lVar13) != 0xfffffffffffffff8) {
                  iVar27 = 1;
                  do {
                    uVar11 = (int)uVar15 + iVar27;
                    iVar27 = iVar27 + 1;
                    uVar15 = (ulong)(uVar11 & uVar3);
                    lVar13 = uVar15 * 0x10;
                    if (uVar17 == *(ulong *)(lVar16 + lVar13)) goto LAB_005eb59c;
                  } while (*(ulong *)(lVar16 + lVar13) != 0xfffffffffffffff8);
                }
LAB_005eb5c4:
                uVar17 = *puVar23;
                if (iVar7 == 0) goto LAB_005eb618;
              }
              uVar15 = (ulong)(((uint)(uVar17 >> 4) & 0xfffffff ^ (uint)uVar17 >> 9) & uVar3);
              lVar13 = uVar15 * 0x10;
              if (uVar17 == *(ulong *)(lVar16 + lVar13)) {
LAB_005eb5f0:
                plVar10 = *(long **)(lVar16 + lVar13 + 8);
                if (plVar10 != (long *)0x0) {
                  uVar11 = 1;
                  for (plVar10 = (long *)*plVar10; plVar10 != (long *)0x0;
                      plVar10 = (long *)*plVar10) {
                    uVar11 = uVar11 + 1;
                  }
                  puVar28 = puVar23;
                  if (uVar14 < uVar11) goto LAB_005eb6c8;
                }
              }
              else if (*(ulong *)(lVar16 + lVar13) != 0xfffffffffffffff8) {
                iVar27 = 1;
                do {
                  uVar11 = (int)uVar15 + iVar27;
                  iVar27 = iVar27 + 1;
                  uVar15 = (ulong)(uVar11 & uVar3);
                  lVar13 = uVar15 * 0x10;
                  if (uVar17 == *(ulong *)(lVar16 + lVar13)) goto LAB_005eb5f0;
                } while (*(ulong *)(lVar16 + lVar13) != 0xfffffffffffffff8);
              }
            }
LAB_005eb618:
            puVar18 = puVar18 + 4;
            puVar23 = puVar23 + 4;
            puVar22 = puVar22 + 4;
            puVar20 = puVar20 + 4;
          } while (puVar18 != puVar1);
          lVar13 = (long)puVar24 - (long)puVar18 >> 3;
        }
        if (lVar13 == 2) {
LAB_005eb660:
          uVar8 = FUN_00a6e9fc(lVar26 + 0x70,*puVar18);
          if (uVar14 < uVar8) goto LAB_005eb6c4;
          puVar18 = puVar18 + 1;
LAB_005eb698:
          uVar8 = FUN_00a6e9fc(lVar26 + 0x70,*puVar18);
          if (uVar14 < uVar8) goto LAB_005eb6c4;
        }
        else {
          if (lVar13 != 3) {
            if (lVar13 != 1) goto LAB_005eb150;
            goto LAB_005eb698;
          }
          uVar8 = FUN_00a6e9fc(lVar26 + 0x70,*puVar18);
          if (uVar8 <= uVar14) {
            puVar18 = puVar18 + 1;
            goto LAB_005eb660;
          }
LAB_005eb6c4:
          puVar28 = puVar18;
LAB_005eb6c8:
          if (puVar24 != puVar28) goto LAB_005eb2d0;
        }
        uVar8 = (uint)param_2[2];
        goto LAB_005eb150;
      }
LAB_005eb2d0:
      *(undefined1 *)((long)param_2 + 0x14) = 1;
      for (uVar8 = *(uint *)(param_3 + 0x48); (uVar8 & 1) != 0; uVar8 = uVar8 + 1) {
      }
      *(uint *)(param_2 + 2) = uVar8 + *(int *)(param_3 + 0x10);
      uVar9 = FUN_005e9694(param_1,param_2,auStack_20,param_3);
      iVar7 = (int)uVar9;
    }
    else {
LAB_005eb150:
      if (((((*(int *)(*(long *)(param_3 + 0x18) + (ulong)(uVar8 - *(int *)(param_3 + 0x10) & 1) * 4
                      ) == 1) && (*(char *)((long)param_2 + 0x14) == '\0')) &&
           (*(long *)(*param_2 + 0xc0) == 0)) &&
          ((iVar7 = FUN_005f412c(*(long *)(*param_1 + 0x10) + 0x9a0), iVar7 == 5 &&
           (*(uint *)(*param_1 + 0x28) <= *(uint *)(*param_1 + 0x24))))) &&
         (*(char *)(param_3 + 0xa58) != '\0')) {
        if (((*(char *)((long)param_2 + 0x14) == '\0') &&
            (1 < (uint)((int)param_2[2] - *(int *)(param_3 + 0x10)))) &&
           ((*(byte *)((long)param_2 + 0x4ac) >> 3 & 1) == 0)) {
          uVar8 = (int)param_2[2] - 2;
          FUN_005da764(param_3,uVar8 & 0xfffffffe,auStack_10,0,0);
          FUN_005e54ec(param_3,auStack_10,uVar8 & 0xfffffffe,param_2 + 0x51,auStack_20);
          *(byte *)((long)param_2 + 0x4ac) = *(byte *)((long)param_2 + 0x4ac) | 8;
        }
        uVar17 = param_2[0x52];
        uVar8 = FUN_006cdbdc(1);
        if ((uint)uVar17 <= uVar8) {
          puVar18 = *(ulong **)(*param_2 + 0x70);
          puVar24 = puVar18 + (ulong)*(uint *)(*param_2 + 0x78) * 2;
          if (puVar18 != puVar24) {
            do {
              uVar17 = *puVar18;
              puVar18 = puVar18 + 2;
              if (((uVar17 >> 1 & 3) == 0) &&
                 (uVar8 = FUN_005dfe88(uVar17 & 0xfffffffffffffff8), 0xf < (uVar8 & 0x1f)))
              goto LAB_005eb16c;
            } while (puVar24 != puVar18);
          }
          goto LAB_005eb2d0;
        }
      }
LAB_005eb16c:
      uVar9 = FUN_005e9694(param_1,param_2,auStack_20,param_3);
      iVar7 = (int)uVar9;
    }
    if (iVar7 == 2) {
      *(int *)(param_2 + 2) = (int)param_2[2] + (int)((ulong)uVar9 >> 0x20);
    }
    else if ((int)uVar9 == 3) {
      *(undefined1 *)((long)param_2 + 0x14) = 1;
      for (uVar8 = *(uint *)(param_3 + 0x48); (uVar8 & 1) != 0; uVar8 = uVar8 + 1) {
      }
      *(uint *)(param_2 + 2) = uVar8 + *(int *)(param_3 + 0x10);
    }
    else if ((int)uVar9 == 0) {
      return;
    }
  } while( true );
}

