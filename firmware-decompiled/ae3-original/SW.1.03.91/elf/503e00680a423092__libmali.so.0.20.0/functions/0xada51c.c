// 功能：功能未能确认；函数体调用了 FUN_00ad8a1c、FUN_00ad8848。
// rea decompile_all
// name: FUN_00ada51c
// address: 0xada51c
// body: available
// range: 0xada51c-0xadad9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ada51c(long param_1,undefined8 *param_2,long *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  uint *puVar12;
  uint *puVar13;
  ulong *puVar14;
  long lVar15;
  uint uVar16;
  long lVar17;
  uint *puVar18;
  uint uVar19;
  ulong local_40;
  
  FUN_00ad8a1c(param_1,param_2[0x14],*(undefined4 *)(param_2 + 0x15));
  puVar18 = (uint *)param_2[10];
  puVar1 = puVar18 + (ulong)*(uint *)(param_2 + 0xb) * 2;
  if (puVar18 != puVar1) {
    do {
      uVar3 = *puVar18;
      uVar7 = puVar18[1];
      uVar16 = uVar3;
      if ((int)uVar3 < 0) {
        uVar16 = (uVar3 & 0x7fffffff) + *(int *)(param_1 + 0xc0);
      }
      uVar19 = *(uint *)(param_1 + 0x68);
      bVar5 = *(byte *)(*(long *)(param_1 + 0xb0) + (ulong)uVar16);
      uVar9 = (ulong)bVar5;
      if (bVar5 < uVar19) {
        lVar15 = *(long *)(param_1 + 0x60);
        lVar17 = uVar9 * 8;
        uVar4 = *(uint *)(lVar15 + lVar17);
        while (uVar16 != uVar4) {
          uVar4 = (int)uVar9 + 0x100;
          uVar9 = (ulong)uVar4;
          lVar17 = uVar9 * 8;
          if (uVar19 <= uVar4) goto LAB_00ada5d8;
          uVar4 = *(uint *)(lVar15 + lVar17);
        }
        lVar17 = lVar15 + lVar17;
        if (lVar17 == lVar15 + (ulong)uVar19 * 8) goto LAB_00ada5d8;
        uVar19 = *(uint *)(lVar17 + 4);
        *(uint *)(lVar17 + 4) = uVar19 & (uVar7 ^ 0xffffffff);
        uVar7 = puVar18[1] & (uVar19 ^ 0xffffffff);
        uVar16 = uVar19 & (puVar18[1] ^ 0xffffffff);
        if (uVar7 != 0) goto LAB_00ada990;
LAB_00ada6f4:
        if (uVar16 == 0) goto LAB_00ada5e0;
      }
      else {
LAB_00ada5d8:
        if (uVar7 != 0) {
          uVar16 = 0;
LAB_00ada990:
          uVar19 = uVar7;
          FUN_00ad8848(param_1,CONCAT44(uVar19,uVar3),*(long *)(param_1 + 0x30) + 0x68);
          FUN_00ad6244(param_1 + 0x48,*(undefined8 *)(param_1 + 0x18),uVar3);
          goto LAB_00ada6f4;
        }
        uVar19 = 0;
LAB_00ada5e0:
        if ((param_3 == (long *)0x0) || (*(char *)(param_1 + 0x3a) == '\0')) {
          uVar16 = 0;
        }
        else {
          uVar16 = *(uint *)(param_3 + 1);
          puVar14 = (ulong *)*param_3;
          puVar10 = puVar14 + uVar16;
          lVar17 = (long)((ulong)uVar16 * 8) >> 5;
          if (lVar17 == 0) {
LAB_00ada678:
            lVar17 = (long)puVar10 - (long)puVar14 >> 3;
            if (lVar17 == 2) {
LAB_00adacb0:
              if (uVar3 != (uint)*puVar14) {
                puVar14 = puVar14 + 1;
LAB_00adacc0:
                if (uVar3 != (uint)*puVar14) goto LAB_00ada698;
              }
              goto LAB_00adab3c;
            }
            if (lVar17 == 3) {
              if (uVar3 == (uint)*puVar14) goto LAB_00adab3c;
              puVar14 = puVar14 + 1;
              goto LAB_00adacb0;
            }
            if (lVar17 == 1) goto LAB_00adacc0;
          }
          else {
            if (uVar3 != (uint)*puVar14) {
              if (uVar3 == (uint)puVar14[1]) {
                puVar14 = puVar14 + 1;
              }
              else if (uVar3 == (uint)puVar14[2]) {
                puVar14 = puVar14 + 2;
              }
              else {
                puVar11 = puVar14;
                if (uVar3 != (uint)puVar14[3]) {
                  while( true ) {
                    lVar17 = lVar17 + -1;
                    puVar14 = puVar11 + 4;
                    if (lVar17 == 0) break;
                    if (uVar3 == (uint)puVar11[4]) goto LAB_00adab3c;
                    if (uVar3 == (uint)puVar11[5]) {
                      puVar14 = puVar11 + 5;
                      goto LAB_00adab3c;
                    }
                    if (uVar3 == (uint)puVar11[6]) {
                      puVar14 = puVar11 + 6;
                      goto LAB_00adab3c;
                    }
                    if (uVar3 == (uint)puVar11[7]) {
                      puVar14 = puVar11 + 7;
                      goto LAB_00adab3c;
                    }
                    puVar11 = puVar14;
                  }
                  goto LAB_00ada678;
                }
                puVar14 = puVar14 + 3;
              }
            }
LAB_00adab3c:
            if (puVar10 != puVar14) {
              *(uint *)((long)puVar14 + 4) = 0;
              uVar16 = 0;
              goto LAB_00ada6f8;
            }
          }
LAB_00ada698:
          if (*(uint *)((long)param_3 + 0xc) <= uVar16) {
            FUN_00ffe354(param_3,param_3 + 2,0,8);
            puVar10 = (ulong *)(*param_3 + (ulong)*(uint *)(param_3 + 1) * 8);
          }
          uVar16 = 0;
          *puVar10 = (ulong)uVar3;
          *(int *)(param_3 + 1) = (int)param_3[1] + 1;
        }
      }
LAB_00ada6f8:
      puVar18 = puVar18 + 2;
      FUN_00ad634c(param_1 + 0x48,*(undefined8 *)(param_1 + 0x18),uVar3,uVar19,uVar16);
    } while (puVar1 != puVar18);
  }
  local_40 = 0;
  if (*(char *)(param_1 + 0x38) == '\0') goto LAB_00ada724;
  puVar14 = *(ulong **)(param_1 + 0x40);
  uVar6 = *(ushort *)((long)puVar14 + 0x36);
  lVar17 = *(long *)(*(long *)(param_1 + 0x20) + 0x98);
  puVar10 = puVar14;
  if ((uVar6 >> 2 & 1) != 0) {
    do {
      puVar10 = (ulong *)(*puVar10 & 0xfffffffffffffff8);
    } while ((*(ushort *)((long)puVar10 + 0x36) >> 2 & 1) != 0);
  }
  while ((uVar6 >> 3 & 1) != 0) {
    puVar14 = (ulong *)puVar14[1];
    uVar6 = *(ushort *)((long)puVar14 + 0x36);
  }
  while (((ulong *)puVar14[1] != puVar10 && ((ushort)(*(short *)puVar10[3] - 0xcU) < 2))) {
    puVar10 = (ulong *)puVar10[1];
  }
  uVar16 = *(uint *)(lVar17 + 0x100);
  lVar17 = *(long *)(lVar17 + 0xf0);
  if (uVar16 == 0) {
LAB_00adac94:
    lVar15 = lVar17 + (ulong)uVar16 * 0x10;
  }
  else {
    uVar9 = (ulong)(((uint)((ulong)puVar10 >> 4) & 0xfffffff ^ (uint)puVar10 >> 9) & uVar16 - 1);
    lVar15 = lVar17 + uVar9 * 0x10;
    puVar14 = *(ulong **)(lVar17 + uVar9 * 0x10);
    if (puVar10 != puVar14) {
      if (puVar14 != (ulong *)&DAT_fffffffffffffff8) {
        iVar8 = 1;
        do {
          uVar7 = (int)uVar9 + iVar8;
          iVar8 = iVar8 + 1;
          uVar9 = (ulong)(uVar7 & uVar16 - 1);
          lVar15 = lVar17 + uVar9 * 0x10;
          puVar14 = *(ulong **)(lVar17 + uVar9 * 0x10);
          if (puVar14 == puVar10) goto LAB_00adac34;
        } while (puVar14 != (ulong *)&DAT_fffffffffffffff8);
      }
      goto LAB_00adac94;
    }
  }
LAB_00adac34:
  local_40 = *(ulong *)(lVar15 + 8) & 0xfffffffffffffff8 | 4;
LAB_00ada724:
  puVar18 = (uint *)*param_2;
  puVar1 = puVar18 + (ulong)*(uint *)(param_2 + 1) * 2;
  for (; puVar18 != puVar1; puVar18 = puVar18 + 2) {
    uVar7 = *puVar18;
    uVar3 = puVar18[1];
    uVar16 = uVar7;
    if ((int)uVar7 < 0) {
      uVar16 = (uVar7 & 0x7fffffff) + *(int *)(param_1 + 0xc0);
    }
    uVar19 = *(uint *)(param_1 + 0x68);
    bVar5 = *(byte *)(*(long *)(param_1 + 0xb0) + (ulong)uVar16);
    uVar9 = (ulong)bVar5;
    if (bVar5 < uVar19) {
      lVar15 = *(long *)(param_1 + 0x60);
      lVar17 = uVar9 * 8;
      uVar4 = *(uint *)(lVar15 + lVar17);
      while (uVar16 != uVar4) {
        uVar4 = (int)uVar9 + 0x100;
        uVar9 = (ulong)uVar4;
        lVar17 = uVar9 * 8;
        if (uVar19 <= uVar4) goto LAB_00ada7b4;
        uVar4 = *(uint *)(lVar15 + lVar17);
      }
      lVar17 = lVar15 + lVar17;
      if (lVar17 == lVar15 + (ulong)uVar19 * 8) goto LAB_00ada7b4;
      uVar19 = *(uint *)(lVar17 + 4);
      *(uint *)(lVar17 + 4) = uVar19 | uVar3;
      uVar16 = uVar19 | puVar18[1];
      if ((uVar16 != uVar19) && (uVar19 == 0)) goto LAB_00ada7e8;
    }
    else {
LAB_00ada7b4:
      *(char *)(*(long *)(param_1 + 0xb0) + (ulong)uVar16) = (char)uVar19;
      uVar19 = *(uint *)(param_1 + 0x68);
      if (*(uint *)(param_1 + 0x6c) <= uVar19) {
        FUN_00ffe354(param_1 + 0x60,param_1 + 0x70,0,8);
        uVar19 = *(uint *)(param_1 + 0x68);
      }
      *(ulong *)(*(long *)(param_1 + 0x60) + (ulong)uVar19 * 8) = CONCAT44(uVar3,uVar16);
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      uVar16 = puVar18[1];
      if (uVar16 != 0) {
LAB_00ada7e8:
        if (param_3 != (long *)0x0) {
          if (*(char *)(param_1 + 0x3a) == '\0') {
            FUN_00ad6588(param_3,CONCAT44(uVar16,uVar7));
          }
          else {
            puVar12 = (uint *)*param_3;
            lVar17 = (long)((ulong)*(uint *)(param_3 + 1) * 8) >> 5;
            puVar2 = puVar12 + (ulong)*(uint *)(param_3 + 1) * 2;
            if (lVar17 == 0) {
LAB_00adaae4:
              lVar17 = (long)puVar2 - (long)puVar12 >> 3;
              if (lVar17 == 2) {
LAB_00adace0:
                if (uVar7 != *puVar12) {
                  puVar12 = puVar12 + 2;
LAB_00adab04:
                  if (uVar7 != *puVar12) goto LAB_00adab10;
                }
                goto LAB_00adab54;
              }
              if (lVar17 == 3) {
                if (uVar7 == *puVar12) goto LAB_00adab54;
                puVar12 = puVar12 + 2;
                goto LAB_00adace0;
              }
              if (lVar17 == 1) goto LAB_00adab04;
            }
            else {
              if (uVar7 != *puVar12) {
                if (uVar7 == puVar12[2]) {
                  puVar12 = puVar12 + 2;
                }
                else if (uVar7 == puVar12[4]) {
                  puVar12 = puVar12 + 4;
                }
                else {
                  puVar13 = puVar12;
                  if (uVar7 != puVar12[6]) {
                    while( true ) {
                      lVar17 = lVar17 + -1;
                      puVar12 = puVar13 + 8;
                      if (lVar17 == 0) break;
                      if (uVar7 == puVar13[8]) goto LAB_00adab54;
                      if (uVar7 == puVar13[10]) {
                        puVar12 = puVar13 + 10;
                        goto LAB_00adab54;
                      }
                      if (uVar7 == puVar13[0xc]) {
                        puVar12 = puVar13 + 0xc;
                        goto LAB_00adab54;
                      }
                      if (uVar7 == puVar13[0xe]) {
                        puVar12 = puVar13 + 0xe;
                        goto LAB_00adab54;
                      }
                      puVar13 = puVar12;
                    }
                    goto LAB_00adaae4;
                  }
                  puVar12 = puVar12 + 6;
                }
              }
LAB_00adab54:
              if (puVar2 != puVar12) {
                FUN_00ad60c0(param_3,CONCAT44(uVar16,uVar7));
                goto LAB_00ada808;
              }
            }
LAB_00adab10:
            FUN_00ad6588(param_3);
          }
        }
LAB_00ada808:
        if ((*(char *)(param_1 + 0x38) != '\0') &&
           (iVar8 = FUN_00ada13c(param_1,uVar7,local_40), iVar8 != 0)) {
          FUN_00ad8848(param_1,CONCAT44(iVar8,uVar7),*(long *)(param_1 + 0x30) + 0x68);
        }
        if (uVar16 != 0) {
          FUN_00ad6460(param_1,uVar7);
        }
      }
    }
  }
  if (*(char *)(param_1 + 0x39) != '\0') {
    puVar18 = (uint *)param_2[10];
    puVar1 = puVar18 + (ulong)*(uint *)(param_2 + 0xb) * 2;
    if (puVar18 != puVar1) {
      do {
        while (uVar16 = *puVar18, (int)uVar16 < 0) {
          uVar3 = uVar16 & 0x7fffffff;
          uVar7 = uVar3 + *(int *)(param_1 + 0xc0);
          uVar19 = *(uint *)(param_1 + 0x68);
          bVar5 = *(byte *)(*(long *)(param_1 + 0xb0) + (ulong)uVar7);
          uVar9 = (ulong)bVar5;
          if (bVar5 < uVar19) {
            lVar15 = *(long *)(param_1 + 0x60);
            lVar17 = uVar9 * 8;
            uVar4 = *(uint *)(lVar15 + lVar17);
            while (uVar7 != uVar4) {
              uVar4 = (int)uVar9 + 0x100;
              uVar9 = (ulong)uVar4;
              lVar17 = uVar9 * 8;
              if (uVar19 <= uVar4) goto LAB_00ada8e4;
              uVar4 = *(uint *)(lVar15 + lVar17);
            }
            if ((lVar15 + lVar17 != lVar15 + (ulong)uVar19 * 8) &&
               ((puVar18[1] & *(uint *)(lVar15 + lVar17 + 4)) != 0)) break;
          }
LAB_00ada8e4:
          uVar7 = *(uint *)(param_1 + 0xd0);
          bVar5 = *(byte *)(*(long *)(param_1 + 0xf8) + (ulong)uVar3);
          uVar9 = (ulong)bVar5;
          if (bVar5 < uVar7) {
            lVar17 = *(long *)(param_1 + 200);
            uVar19 = *(uint *)(lVar17 + uVar9 * 4);
            while (uVar3 != (uVar19 & 0x7fffffff)) {
              uVar19 = (int)uVar9 + 0x100;
              uVar9 = (ulong)uVar19;
              if (uVar7 <= uVar19) goto LAB_00ada938;
              uVar19 = *(uint *)(lVar17 + uVar9 * 4);
            }
            if (lVar17 + uVar9 * 4 != lVar17 + (ulong)uVar7 * 4) break;
          }
LAB_00ada938:
          *(char *)(*(long *)(param_1 + 0xf8) + (ulong)uVar3) = (char)uVar7;
          uVar7 = *(uint *)(param_1 + 0xd0);
          if (*(uint *)(param_1 + 0xd4) <= uVar7) {
            FUN_00ffe354(param_1 + 200,param_1 + 0xd8,0,4);
            uVar7 = *(uint *)(param_1 + 0xd0);
          }
          puVar18 = puVar18 + 2;
          *(uint *)(*(long *)(param_1 + 200) + (ulong)uVar7 * 4) = uVar16;
          *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + 1;
          if (puVar1 == puVar18) {
            return;
          }
        }
        puVar18 = puVar18 + 2;
      } while (puVar1 != puVar18);
    }
  }
  return;
}

