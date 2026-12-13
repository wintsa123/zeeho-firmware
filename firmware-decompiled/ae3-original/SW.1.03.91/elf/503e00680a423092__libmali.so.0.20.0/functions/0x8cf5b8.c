// 功能：功能未能确认；可见将 0 写入 param_7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008cf5b8
// address: 0x8cf5b8
// body: available
// range: 0x8cf5b8-0x8d07c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008cf5b8(long param_1,ulong param_2,uint param_3,byte param_4,byte param_5,uint param_6,
                 long *param_7)

{
  long lVar1;
  undefined8 *puVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  bool bVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  ulong *puVar11;
  long *plVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulong *puVar15;
  int iVar16;
  ulong *puVar17;
  int iVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  long lVar22;
  uint uVar23;
  long lVar24;
  ulong *puVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined4 local_20;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((int)param_6 < 0) {
    if (param_4 == 0) {
LAB_008cf900:
      uVar8 = *(uint *)(param_7 + 2);
      puVar11 = (ulong *)*param_7;
      if (uVar8 != 0) {
        uVar14 = uVar8 - 1;
        uVar9 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3 & uVar14;
LAB_008cf924:
        iVar16 = 1;
        puVar25 = (ulong *)0x0;
        while( true ) {
          puVar17 = puVar11 + (ulong)uVar9 * 3;
          if ((param_2 == puVar11[(ulong)uVar9 * 3]) && (param_3 == (uint)puVar17[1])) {
            return;
          }
          if (puVar11[(ulong)uVar9 * 3] == 0) break;
LAB_008cf948:
          uVar9 = iVar16 + uVar9;
          iVar16 = iVar16 + 1;
          uVar9 = uVar9 & uVar14;
        }
        if ((int)puVar17[1] != -1) {
          if (((int)puVar17[1] == -2) && (puVar25 == (ulong *)0x0)) {
            puVar25 = puVar17;
          }
          goto LAB_008cf948;
        }
        iVar16 = (int)param_7[1] + 1;
        if (puVar25 == (ulong *)0x0) {
          puVar25 = puVar17;
        }
        if ((uint)(iVar16 * 4) < uVar8 * 3) {
          if (uVar8 >> 3 < uVar8 - (iVar16 + *(int *)((long)param_7 + 0xc))) goto LAB_008d048c;
          uVar14 = uVar14 | uVar14 >> 1;
          uVar14 = uVar14 | uVar14 >> 2;
          uVar14 = uVar14 | uVar14 >> 4;
          uVar14 = uVar14 | uVar14 >> 8;
          uVar9 = (uVar14 | uVar14 >> 0x10) + 1;
          if (uVar9 < 0x40) {
            uVar9 = 0x40;
          }
          *(uint *)(param_7 + 2) = uVar9;
          puVar13 = operator_new((ulong)uVar9 * 0x18);
          *param_7 = (long)puVar13;
          if (puVar11 == (ulong *)0x0) {
            uVar8 = *(uint *)(param_7 + 2);
            *(undefined4 *)(param_7 + 1) = 0;
            *(undefined4 *)((long)param_7 + 0xc) = 0;
            puVar2 = puVar13 + (ulong)uVar8 * 3;
            if (puVar13 != puVar2) {
              do {
                if (puVar13 != (undefined8 *)0x0) {
                  *puVar13 = 0;
                  *(undefined4 *)(puVar13 + 1) = 0xffffffff;
                }
                puVar13 = puVar13 + 3;
              } while (puVar2 != puVar13);
              goto LAB_008d0618;
            }
            iVar16 = 1;
          }
          else {
            *(undefined4 *)(param_7 + 1) = 0;
            *(undefined4 *)((long)param_7 + 0xc) = 0;
            puVar2 = puVar13 + (ulong)*(uint *)(param_7 + 2) * 3;
            for (; puVar2 != puVar13; puVar13 = puVar13 + 3) {
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = 0;
                *(undefined4 *)(puVar13 + 1) = 0xffffffff;
              }
            }
            for (puVar25 = puVar11; puVar11 + (ulong)uVar8 * 3 != puVar25; puVar25 = puVar25 + 3) {
              uVar26 = *puVar25;
              if ((uVar26 != 0) || (1 < (int)puVar25[1] + 2U)) {
                if ((int)param_7[2] == 0) goto LAB_008cfd94;
                iVar16 = 1;
                uVar9 = ((uint)(uVar26 >> 9) ^ (uint)(uVar26 >> 4)) + (int)puVar25[1];
                puVar17 = (ulong *)0x0;
LAB_008d05a4:
                uVar9 = uVar9 & (int)param_7[2] - 1U;
                lVar19 = (ulong)uVar9 * 0x18;
                puVar15 = (ulong *)(*param_7 + lVar19);
                uVar20 = *(ulong *)(*param_7 + lVar19);
                if ((uVar26 == uVar20) && ((int)puVar25[1] == (int)puVar15[1])) goto LAB_008d05d8;
                if (uVar20 != 0) {
LAB_008d05bc:
                  uVar9 = iVar16 + uVar9;
                  iVar16 = iVar16 + 1;
                  goto LAB_008d05a4;
                }
                if ((int)puVar15[1] != -1) {
                  if (((int)puVar15[1] == -2) && (puVar17 == (ulong *)0x0)) {
                    puVar17 = puVar15;
                  }
                  goto LAB_008d05bc;
                }
                if (puVar17 == (ulong *)0x0) {
                  puVar17 = puVar15;
                }
                puVar15 = puVar17;
LAB_008d05d8:
                *puVar15 = *puVar25;
                *(int *)(puVar15 + 1) = (int)puVar25[1];
                *(int *)(puVar15 + 2) = (int)puVar25[2];
                *(int *)(param_7 + 1) = (int)param_7[1] + 1;
              }
            }
            operator_delete(puVar11);
LAB_008d0618:
            puVar13 = (undefined8 *)*param_7;
            uVar8 = *(uint *)(param_7 + 2);
            iVar16 = (int)param_7[1] + 1;
          }
          if (uVar8 != 0) {
            uVar9 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3;
            iVar18 = 1;
            puVar11 = (ulong *)0x0;
            while( true ) {
              uVar9 = uVar8 - 1 & uVar9;
              puVar25 = puVar13 + (ulong)uVar9 * 3;
              if ((param_2 == puVar13[(ulong)uVar9 * 3]) && (param_3 == (uint)puVar25[1])) break;
              if (puVar13[(ulong)uVar9 * 3] == 0) {
                puVar17 = puVar25;
                if ((int)puVar25[1] == -1) goto LAB_008d07ac;
                if (((int)puVar25[1] == -2) && (puVar11 == (ulong *)0x0)) {
                  puVar11 = puVar25;
                }
              }
              uVar9 = iVar18 + uVar9;
              iVar18 = iVar18 + 1;
            }
            goto LAB_008d048c;
          }
          goto LAB_008cfd84;
        }
      }
    }
    else {
      uVar8 = *(uint *)(param_7 + 2);
      puVar11 = (ulong *)*param_7;
      if (uVar8 != 0) {
        uVar14 = uVar8 - 1;
        iVar16 = 1;
        uVar9 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3 & uVar14;
        uVar23 = uVar9;
        while( true ) {
          puVar25 = puVar11 + (ulong)uVar23 * 3;
          if ((param_2 == puVar11[(ulong)uVar23 * 3]) && (param_3 == (uint)puVar25[1])) {
            *puVar25 = 0;
            *(undefined4 *)(puVar25 + 1) = 0xfffffffe;
            *(int *)(param_7 + 1) = (int)param_7[1] + -1;
            *(int *)((long)param_7 + 0xc) = *(int *)((long)param_7 + 0xc) + 1;
            goto LAB_008cf900;
          }
          if ((puVar11[(ulong)uVar23 * 3] == 0) && ((int)puVar25[1] == -1)) break;
          uVar23 = iVar16 + uVar23;
          iVar16 = iVar16 + 1;
          uVar23 = uVar23 & uVar14;
        }
        goto LAB_008cf924;
      }
    }
    uVar9 = uVar8 * 2 - 1;
    uVar9 = uVar9 | uVar9 >> 1;
    uVar9 = uVar9 | uVar9 >> 2;
    uVar9 = uVar9 | uVar9 >> 4;
    uVar9 = uVar9 | uVar9 >> 8;
    uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
    if (uVar9 < 0x40) {
      uVar9 = 0x40;
    }
    *(uint *)(param_7 + 2) = uVar9;
    puVar13 = operator_new((ulong)uVar9 * 0x18);
    *param_7 = (long)puVar13;
    if (puVar11 == (ulong *)0x0) {
      uVar8 = *(uint *)(param_7 + 2);
      *(undefined4 *)(param_7 + 1) = 0;
      *(undefined4 *)((long)param_7 + 0xc) = 0;
      puVar2 = puVar13 + (ulong)uVar8 * 3;
      if (puVar13 != puVar2) {
        do {
          if (puVar13 != (undefined8 *)0x0) {
            *puVar13 = 0;
            *(undefined4 *)(puVar13 + 1) = 0xffffffff;
          }
          puVar13 = puVar13 + 3;
        } while (puVar2 != puVar13);
        goto LAB_008cfd24;
      }
      iVar16 = 1;
    }
    else {
      *(undefined4 *)(param_7 + 1) = 0;
      *(undefined4 *)((long)param_7 + 0xc) = 0;
      puVar2 = puVar13 + (ulong)*(uint *)(param_7 + 2) * 3;
      for (; puVar13 != puVar2; puVar13 = puVar13 + 3) {
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = 0;
          *(undefined4 *)(puVar13 + 1) = 0xffffffff;
        }
      }
      for (puVar25 = puVar11; puVar25 != puVar11 + (ulong)uVar8 * 3; puVar25 = puVar25 + 3) {
        uVar26 = *puVar25;
        if ((uVar26 != 0) || (1 < (int)puVar25[1] + 2U)) {
          if ((int)param_7[2] == 0) goto LAB_008cfd94;
          iVar16 = 1;
          uVar9 = ((uint)(uVar26 >> 9) ^ (uint)(uVar26 >> 4)) + (int)puVar25[1];
          puVar17 = (ulong *)0x0;
LAB_008cfc6c:
          uVar9 = uVar9 & (int)param_7[2] - 1U;
          lVar19 = (ulong)uVar9 * 0x18;
          puVar15 = (ulong *)(*param_7 + lVar19);
          uVar20 = *(ulong *)(*param_7 + lVar19);
          if ((uVar26 == uVar20) && ((int)puVar25[1] == (int)puVar15[1])) goto LAB_008cfce4;
          if (uVar20 != 0) {
LAB_008cfc84:
            uVar9 = iVar16 + uVar9;
            iVar16 = iVar16 + 1;
            goto LAB_008cfc6c;
          }
          if ((int)puVar15[1] != -1) {
            if (((int)puVar15[1] == -2) && (puVar17 == (ulong *)0x0)) {
              puVar17 = puVar15;
            }
            goto LAB_008cfc84;
          }
          if (puVar17 == (ulong *)0x0) {
            puVar17 = puVar15;
          }
          puVar15 = puVar17;
LAB_008cfce4:
          *puVar15 = *puVar25;
          *(int *)(puVar15 + 1) = (int)puVar25[1];
          *(int *)(puVar15 + 2) = (int)puVar25[2];
          *(int *)(param_7 + 1) = (int)param_7[1] + 1;
        }
      }
      operator_delete(puVar11);
LAB_008cfd24:
      puVar13 = (undefined8 *)*param_7;
      uVar8 = *(uint *)(param_7 + 2);
      iVar16 = (int)param_7[1] + 1;
    }
    if (uVar8 != 0) {
      uVar9 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3;
      iVar18 = 1;
      puVar11 = (ulong *)0x0;
      while( true ) {
        uVar9 = uVar8 - 1 & uVar9;
        puVar25 = puVar13 + (ulong)uVar9 * 3;
        if ((param_2 == puVar13[(ulong)uVar9 * 3]) && (param_3 == (uint)puVar25[1])) break;
        if (puVar13[(ulong)uVar9 * 3] == 0) {
          puVar17 = puVar25;
          if ((int)puVar25[1] == -1) goto LAB_008d07ac;
          if (((int)puVar25[1] == -2) && (puVar11 == (ulong *)0x0)) {
            puVar11 = puVar25;
          }
        }
        uVar9 = iVar18 + uVar9;
        iVar18 = iVar18 + 1;
      }
LAB_008d048c:
      *(int *)(param_7 + 1) = iVar16;
      if ((*puVar25 != 0) || ((int)puVar25[1] != -1)) {
        *(int *)((long)param_7 + 0xc) = *(int *)((long)param_7 + 0xc) + -1;
      }
      *puVar25 = param_2;
      *(uint *)(puVar25 + 1) = param_3;
      *(uint *)(puVar25 + 2) = param_6;
      return;
    }
    goto LAB_008cfd84;
  }
  plVar10 = *(long **)(param_1 + 0x20);
  bVar3 = *(byte *)(*(long *)(param_2 + 0x28) + (ulong)param_3 * 0x10);
  uVar9 = (uint)bVar3;
  uVar8 = uVar9;
  if (uVar9 == 0) {
    if (param_4 < (param_5 ^ 1)) {
      lVar19 = *(long *)(param_2 + 0x30);
      uVar26 = 0;
      if (lVar19 != 0) goto LAB_008cf644;
    }
    uVar27 = *(undefined8 *)(param_1 + 0x18);
    uVar8 = 0;
LAB_008cf8bc:
    plVar10 = (long *)FUN_00b37160(uVar27,param_6,uVar8);
    bVar6 = true;
LAB_008cf8d0:
    plVar12 = *(long **)(param_1 + 0x20);
    if (*(code **)(*plVar12 + 0x130) == (code *)&LAB_00620a30) {
      uVar26 = plVar12[(long)(int)uVar9 + 0xe];
    }
    else {
      uVar26 = (**(code **)(*plVar12 + 0x130))(plVar12,uVar8);
    }
LAB_008cf714:
    if (bVar6) goto LAB_008cf718;
LAB_008cf724:
    lVar19 = *(long *)(param_1 + 8);
LAB_008cf728:
    uVar8 = FUN_00a828cc(lVar19,uVar26,"",0);
    lVar19 = *(long *)(param_1 + 0x28);
    uVar27 = *(undefined8 *)(lVar19 + 0x38);
    puVar25 = *(ulong **)(param_1 + 0x30);
    puVar11 = (ulong *)FUN_00a510d4(uVar27,*(long *)(*(long *)(param_1 + 0x10) + 8) + 0x3c0,
                                    param_2 + 0x40,0);
    FUN_00a240d8(lVar19 + 0x10,puVar11);
    uVar26 = *puVar25;
    puVar11[1] = (ulong)puVar25;
    *puVar11 = *puVar11 & 7 | uVar26 & 0xfffffffffffffff8;
    *(ulong **)((uVar26 & 0xfffffffffffffff8) + 8) = puVar11;
    *puVar25 = (ulong)puVar11 | *puVar25 & 7;
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0x1000000;
    local_1c = uVar8;
    FUN_00a5f49c(puVar11,uVar27,&local_20);
    local_18 = 0;
    local_10 = 0;
    local_8 = 0;
    local_20 = 0;
    local_1c = param_6;
    FUN_00a5f49c(puVar11,uVar27,&local_20);
    param_6 = uVar8;
    if (param_4 == 0) goto LAB_008cf840;
LAB_008cf9cc:
    uVar8 = *(uint *)(param_7 + 2);
    puVar11 = (ulong *)*param_7;
    if (uVar8 != 0) {
      uVar14 = uVar8 - 1;
      iVar16 = 1;
      uVar9 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3 & uVar14;
      uVar23 = uVar9;
      do {
        puVar25 = puVar11 + (ulong)uVar23 * 3;
        if (param_2 == puVar11[(ulong)uVar23 * 3]) {
          if (param_3 == (uint)puVar25[1]) {
            *puVar25 = 0;
            *(undefined4 *)(puVar25 + 1) = 0xfffffffe;
            *(int *)(param_7 + 1) = (int)param_7[1] + -1;
            *(int *)((long)param_7 + 0xc) = *(int *)((long)param_7 + 0xc) + 1;
            goto LAB_008cf840;
          }
        }
        else if ((puVar11[(ulong)uVar23 * 3] == 0) && ((int)puVar25[1] == -1)) goto LAB_008cf864;
        uVar23 = iVar16 + uVar23;
        iVar16 = iVar16 + 1;
        uVar23 = uVar23 & uVar14;
      } while( true );
    }
  }
  else {
    uVar26 = plVar10[(ulong)bVar3 + 0xe];
    if (uVar26 == 0) {
      if ((param_4 < (param_5 ^ 1)) && (lVar19 = *(long *)(param_2 + 0x30), lVar19 != 0))
      goto LAB_008cf644;
      uVar27 = *(undefined8 *)(param_1 + 0x18);
      goto LAB_008cf8bc;
    }
    if (*(code **)(*plVar10 + 0x130) != (code *)&LAB_00620a30) {
      uVar26 = (**(code **)(*plVar10 + 0x130))(plVar10,uVar9);
      if ((param_4 < (param_5 ^ 1)) && (lVar19 = *(long *)(param_2 + 0x30), lVar19 != 0))
      goto LAB_008cf644;
      bVar6 = true;
      plVar10 = (long *)FUN_00b37160(*(undefined8 *)(param_1 + 0x18),param_6,uVar9);
      if (uVar26 != 0) goto LAB_008cf718;
      goto LAB_008cf8d0;
    }
    if ((param_4 < (param_5 ^ 1)) && (lVar19 = *(long *)(param_2 + 0x30), lVar19 != 0)) {
LAB_008cf644:
      bVar6 = true;
      do {
        while (((lVar24 = *(long *)(lVar19 + 0x10), *(short *)(lVar24 + 0x18) != 0x2f ||
                (lVar22 = *(long *)(lVar24 + 0x20), param_2 != *(ulong *)(lVar22 + 0x50))) ||
               (param_3 != *(uint *)(lVar22 + 0x58)))) {
          uVar5 = *(ushort *)(lVar24 + 0x38);
          bVar3 = 1;
          if (uVar5 != 0) {
            lVar22 = 0;
            uVar23 = 0;
            bVar3 = 1;
            do {
              while( true ) {
                uVar14 = *(uint *)(*(long *)(lVar24 + 0x20) + lVar22 + 8);
                if ((param_2 == *(ulong *)(*(long *)(lVar24 + 0x20) + lVar22)) &&
                   (param_3 == uVar14)) break;
LAB_008cf674:
                uVar23 = uVar23 + 1;
                lVar22 = lVar22 + 0x28;
                if (uVar23 == uVar5) goto LAB_008cf6dc;
              }
              cVar4 = *(char *)(*(long *)(param_2 + 0x28) + (ulong)uVar14 * 0x10);
              if ((cVar4 == '\x01') || (cVar4 == 'x')) goto LAB_008cf674;
              if (*(short *)(lVar24 + 0x18) < 0) {
                uVar14 = ~(int)*(short *)(lVar24 + 0x18);
                bVar3 = 0;
                lVar1 = *(long *)(*(long *)(param_1 + 0x10) + 8) +
                        (-(ulong)(uVar14 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar14 << 6);
                if (uVar23 + *(byte *)(lVar1 + 4) < (uint)*(ushort *)(lVar1 + 2)) {
                  uVar21 = *(undefined8 *)(param_1 + 0x18);
                  uVar27 = FUN_00b257ec();
                  uVar20 = FUN_00b37020(uVar21,uVar27);
                  bVar3 = 0;
                  if (uVar26 == 0) {
                    uVar26 = uVar20;
                  }
                  else if (uVar20 != 0) {
                    uVar20 = FUN_00b37528(*(undefined8 *)(param_1 + 0x18),uVar26,uVar20,cVar4);
                    if (uVar20 != 0) {
                      uVar26 = uVar20;
                    }
                  }
                }
                goto LAB_008cf674;
              }
              uVar23 = uVar23 + 1;
              bVar3 = 0;
              lVar22 = lVar22 + 0x28;
            } while (uVar23 != uVar5);
          }
LAB_008cf6dc:
          lVar19 = *(long *)(lVar19 + 0x20);
          bVar6 = (bool)(bVar3 & bVar6);
          if (lVar19 == 0) goto LAB_008cf6e8;
        }
        uVar23 = *(uint *)(*(long *)(lVar22 + 0x28) + 0x4c);
        if ((int)uVar23 < 0) {
          FUN_00b37160(*(undefined8 *)(param_1 + 0x18),param_6,uVar9);
          lVar19 = *(long *)(param_1 + 8);
          uVar26 = *(ulong *)(*(long *)(lVar19 + 0x18) + ((ulong)uVar23 & 0x7fffffff) * 0x10) &
                   0xfffffffffffffff8;
          goto LAB_008cf728;
        }
        lVar19 = *(long *)(lVar19 + 0x20);
        bVar6 = (bool)(uVar23 == param_6 & bVar6);
      } while (lVar19 != 0);
LAB_008cf6e8:
      plVar10 = (long *)FUN_00b37160(*(undefined8 *)(param_1 + 0x18),param_6,uVar9);
      if (uVar26 == 0) goto LAB_008cf8d0;
      goto LAB_008cf714;
    }
    plVar10 = (long *)FUN_00b37160(*(undefined8 *)(param_1 + 0x18),param_6,uVar9);
LAB_008cf718:
    if (-1 < *(char *)(*plVar10 + 0x1a)) goto LAB_008cf724;
    if (param_4 != 0) goto LAB_008cf9cc;
LAB_008cf840:
    uVar8 = *(uint *)(param_7 + 2);
    puVar11 = (ulong *)*param_7;
    if (uVar8 != 0) {
      uVar14 = uVar8 - 1;
      uVar9 = ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3 & uVar14;
LAB_008cf864:
      iVar16 = 1;
      puVar25 = (ulong *)0x0;
      while( true ) {
        puVar17 = puVar11 + (ulong)uVar9 * 3;
        if (param_2 != puVar11[(ulong)uVar9 * 3]) break;
        if (param_3 == (uint)puVar17[1]) {
          return;
        }
LAB_008cf888:
        uVar9 = iVar16 + uVar9;
        iVar16 = iVar16 + 1;
        uVar9 = uVar9 & uVar14;
      }
      if (puVar11[(ulong)uVar9 * 3] != 0) goto LAB_008cf888;
      if ((int)puVar17[1] != -1) {
        if (((int)puVar17[1] == -2) && (puVar25 == (ulong *)0x0)) {
          puVar25 = puVar17;
        }
        goto LAB_008cf888;
      }
      iVar16 = (int)param_7[1] + 1;
      if (puVar25 == (ulong *)0x0) {
        puVar25 = puVar17;
      }
      if ((uint)(iVar16 * 4) < uVar8 * 3) {
        if (uVar8 >> 3 < uVar8 - (iVar16 + *(int *)((long)param_7 + 0xc))) {
LAB_008cffcc:
          *(int *)(param_7 + 1) = iVar16;
          if ((*puVar25 != 0) || ((int)puVar25[1] != -1)) {
            *(int *)((long)param_7 + 0xc) = *(int *)((long)param_7 + 0xc) + -1;
          }
          *puVar25 = param_2;
          *(uint *)(puVar25 + 1) = param_3;
          *(uint *)(puVar25 + 2) = param_6;
          return;
        }
        uVar14 = uVar14 | uVar14 >> 1;
        uVar14 = uVar14 | uVar14 >> 2;
        uVar14 = uVar14 | uVar14 >> 4;
        uVar14 = uVar14 | uVar14 >> 8;
        uVar9 = (uVar14 | uVar14 >> 0x10) + 1;
        if (uVar9 < 0x40) {
          uVar9 = 0x40;
        }
        *(uint *)(param_7 + 2) = uVar9;
        puVar13 = operator_new((ulong)uVar9 * 0x18);
        *param_7 = (long)puVar13;
        if (puVar11 == (ulong *)0x0) {
          uVar8 = *(uint *)(param_7 + 2);
          *(undefined4 *)(param_7 + 1) = 0;
          *(undefined4 *)((long)param_7 + 0xc) = 0;
          puVar2 = puVar13 + (ulong)uVar8 * 3;
          if (puVar13 != puVar2) {
            do {
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = 0;
                *(undefined4 *)(puVar13 + 1) = 0xffffffff;
              }
              puVar13 = puVar13 + 3;
            } while (puVar2 != puVar13);
            goto LAB_008d0300;
          }
          iVar16 = 1;
        }
        else {
          *(undefined4 *)(param_7 + 1) = 0;
          *(undefined4 *)((long)param_7 + 0xc) = 0;
          puVar2 = puVar13 + (ulong)*(uint *)(param_7 + 2) * 3;
          for (; puVar13 != puVar2; puVar13 = puVar13 + 3) {
            if (puVar13 != (undefined8 *)0x0) {
              *puVar13 = 0;
              *(undefined4 *)(puVar13 + 1) = 0xffffffff;
            }
          }
          for (puVar25 = puVar11; puVar11 + (ulong)uVar8 * 3 != puVar25; puVar25 = puVar25 + 3) {
            uVar26 = *puVar25;
            if ((uVar26 != 0) || (1 < (int)puVar25[1] + 2U)) {
              if ((int)param_7[2] == 0) goto LAB_008cfd94;
              iVar16 = 1;
              uVar9 = ((uint)(uVar26 >> 9) ^ (uint)(uVar26 >> 4)) + (int)puVar25[1];
              puVar17 = (ulong *)0x0;
LAB_008d028c:
              uVar9 = uVar9 & (int)param_7[2] - 1U;
              lVar19 = (ulong)uVar9 * 0x18;
              puVar15 = (ulong *)(*param_7 + lVar19);
              uVar20 = *(ulong *)(*param_7 + lVar19);
              if ((uVar26 == uVar20) && ((int)puVar25[1] == (int)puVar15[1])) goto LAB_008d02c0;
              if (uVar20 != 0) {
LAB_008d02a4:
                uVar9 = iVar16 + uVar9;
                iVar16 = iVar16 + 1;
                goto LAB_008d028c;
              }
              if ((int)puVar15[1] != -1) {
                if (((int)puVar15[1] == -2) && (puVar17 == (ulong *)0x0)) {
                  puVar17 = puVar15;
                }
                goto LAB_008d02a4;
              }
              if (puVar17 == (ulong *)0x0) {
                puVar17 = puVar15;
              }
              puVar15 = puVar17;
LAB_008d02c0:
              *puVar15 = *puVar25;
              *(int *)(puVar15 + 1) = (int)puVar25[1];
              *(int *)(puVar15 + 2) = (int)puVar25[2];
              *(int *)(param_7 + 1) = (int)param_7[1] + 1;
            }
          }
          operator_delete(puVar11);
LAB_008d0300:
          puVar13 = (undefined8 *)*param_7;
          uVar8 = *(uint *)(param_7 + 2);
          iVar16 = (int)param_7[1] + 1;
        }
        if (uVar8 != 0) {
          uVar9 = uVar8 - 1 & ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3;
          iVar18 = 1;
          puVar11 = (ulong *)0x0;
          puVar25 = puVar13 + (ulong)uVar9 * 3;
          uVar26 = puVar13[(ulong)uVar9 * 3];
          if (param_2 == uVar26) goto LAB_008d0368;
          do {
            if (uVar26 == 0) {
              puVar17 = puVar25;
              if ((int)puVar25[1] == -1) goto LAB_008d041c;
              if (((int)puVar25[1] == -2) && (puVar11 == (ulong *)0x0)) {
                puVar11 = puVar25;
              }
            }
            while( true ) {
              uVar9 = iVar18 + uVar9;
              iVar18 = iVar18 + 1;
              uVar9 = uVar9 & uVar8 - 1;
              puVar25 = puVar13 + (ulong)uVar9 * 3;
              uVar26 = puVar13[(ulong)uVar9 * 3];
              if (param_2 != uVar26) break;
LAB_008d0368:
              if (param_3 == (uint)puVar25[1]) goto LAB_008cffcc;
            }
          } while( true );
        }
        goto LAB_008cfd84;
      }
    }
  }
  uVar9 = uVar8 * 2 - 1;
  uVar9 = uVar9 | uVar9 >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar9 = uVar9 | uVar9 >> 8;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_7 + 2) = uVar9;
  puVar13 = operator_new((ulong)uVar9 * 0x18);
  *param_7 = (long)puVar13;
  if (puVar11 == (ulong *)0x0) {
    uVar8 = *(uint *)(param_7 + 2);
    *(undefined4 *)(param_7 + 1) = 0;
    *(undefined4 *)((long)param_7 + 0xc) = 0;
    puVar2 = puVar13 + (ulong)uVar8 * 3;
    if (puVar13 != puVar2) {
      do {
        if (puVar13 != (undefined8 *)0x0) {
          *puVar13 = 0;
          *(undefined4 *)(puVar13 + 1) = 0xffffffff;
        }
        puVar13 = puVar13 + 3;
      } while (puVar2 != puVar13);
      goto LAB_008cff50;
    }
    iVar16 = 1;
  }
  else {
    *(undefined4 *)(param_7 + 1) = 0;
    *(undefined4 *)((long)param_7 + 0xc) = 0;
    puVar2 = puVar13 + (ulong)*(uint *)(param_7 + 2) * 3;
    for (; puVar13 != puVar2; puVar13 = puVar13 + 3) {
      if (puVar13 != (undefined8 *)0x0) {
        *puVar13 = 0;
        *(undefined4 *)(puVar13 + 1) = 0xffffffff;
      }
    }
    for (puVar25 = puVar11; puVar25 != puVar11 + (ulong)uVar8 * 3; puVar25 = puVar25 + 3) {
      uVar26 = *puVar25;
      if ((uVar26 != 0) || (1 < (int)puVar25[1] + 2U)) {
        if ((int)param_7[2] == 0) {
LAB_008cfd94:
          uRam0000000000000000 = *puVar25;
          _DAT_00000008 = (undefined4)puVar25[1];
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0x8cfdac);
          (*pcVar7)();
        }
        iVar16 = 1;
        uVar9 = ((uint)(uVar26 >> 9) ^ (uint)(uVar26 >> 4)) + (int)puVar25[1];
        puVar17 = (ulong *)0x0;
LAB_008cfedc:
        uVar9 = uVar9 & (int)param_7[2] - 1U;
        lVar19 = (ulong)uVar9 * 0x18;
        puVar15 = (ulong *)(*param_7 + lVar19);
        uVar20 = *(ulong *)(*param_7 + lVar19);
        if ((uVar26 == uVar20) && ((int)puVar25[1] == (int)puVar15[1])) goto LAB_008cff10;
        if (uVar20 != 0) {
LAB_008cfef4:
          uVar9 = iVar16 + uVar9;
          iVar16 = iVar16 + 1;
          goto LAB_008cfedc;
        }
        if ((int)puVar15[1] != -1) {
          if (((int)puVar15[1] == -2) && (puVar17 == (ulong *)0x0)) {
            puVar17 = puVar15;
          }
          goto LAB_008cfef4;
        }
        if (puVar17 == (ulong *)0x0) {
          puVar17 = puVar15;
        }
        puVar15 = puVar17;
LAB_008cff10:
        *puVar15 = *puVar25;
        *(int *)(puVar15 + 1) = (int)puVar25[1];
        *(int *)(puVar15 + 2) = (int)puVar25[2];
        *(int *)(param_7 + 1) = (int)param_7[1] + 1;
      }
    }
    operator_delete(puVar11);
LAB_008cff50:
    puVar13 = (undefined8 *)*param_7;
    uVar8 = *(uint *)(param_7 + 2);
    iVar16 = (int)param_7[1] + 1;
  }
  if (uVar8 != 0) {
    uVar9 = uVar8 - 1 & ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4)) + param_3;
    iVar18 = 1;
    puVar11 = (ulong *)0x0;
    puVar17 = puVar13 + (ulong)uVar9 * 3;
    uVar26 = puVar13[(ulong)uVar9 * 3];
    puVar25 = puVar17;
    if (param_2 == uVar26) goto LAB_008cffc0;
    do {
      if (uVar26 == 0) {
        if ((int)puVar17[1] == -1) goto LAB_008d041c;
        if (((int)puVar17[1] == -2) && (puVar11 == (ulong *)0x0)) {
          puVar11 = puVar17;
        }
      }
      while( true ) {
        uVar9 = iVar18 + uVar9;
        iVar18 = iVar18 + 1;
        uVar9 = uVar9 & uVar8 - 1;
        puVar17 = puVar13 + (ulong)uVar9 * 3;
        uVar26 = puVar13[(ulong)uVar9 * 3];
        puVar25 = puVar17;
        if (param_2 != uVar26) break;
LAB_008cffc0:
        if (param_3 == (uint)puVar25[1]) goto LAB_008cffcc;
      }
    } while( true );
  }
LAB_008cfd84:
  *(int *)(param_7 + 1) = iVar16;
                    /* WARNING: Does not return */
  pcVar7 = (code *)SoftwareBreakpoint(1000,0x8cfd94);
  (*pcVar7)();
LAB_008d07ac:
  puVar25 = puVar11;
  if (puVar11 == (ulong *)0x0) {
    puVar25 = puVar17;
  }
  goto LAB_008d048c;
LAB_008d041c:
  puVar25 = puVar11;
  if (puVar11 == (ulong *)0x0) {
    puVar25 = puVar17;
  }
  goto LAB_008cffcc;
}

