// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_005e7be0
// address: 0x5e7be0
// body: available
// range: 0x5e7be0-0x5e879f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e7be0(long param_1,long param_2,long param_3,int param_4,long *param_5,
                 undefined8 *param_6)

{
  long *plVar1;
  uint *puVar2;
  long lVar3;
  undefined8 *puVar4;
  int *piVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  size_t sVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  short *psVar15;
  int *piVar16;
  uint *puVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  uint uVar23;
  char *__s;
  long lVar24;
  ushort local_48 [4];
  undefined4 local_40;
  int local_3c;
  short *local_38;
  ushort local_30;
  undefined4 local_2c;
  uint local_28;
  int *local_20;
  uint local_18;
  uint local_14;
  int local_10 [4];
  
  lVar24 = *(long *)(param_1 + 0xa50);
  if ((*(int *)(param_1 + 0xa88) == -1) || (*(int *)(param_1 + 0xa88) != *(int *)(param_2 + 0xd0)))
  {
    iVar9 = *(int *)(param_2 + 0xd4);
LAB_005e7c30:
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0xa88) = *(undefined4 *)(param_2 + 0xd0);
    }
  }
  else {
    iVar9 = *(int *)(param_2 + 0xd4);
    if (iVar9 != 1) goto LAB_005e7c30;
    *(undefined4 *)(param_1 + 0xa88) = 0xffffffff;
  }
  local_48[0] = FUN_006d1bf0(param_5);
  if (((local_48[0] & 0x1f) < 0x10) && (1 < ((local_48[0] & 0x1f) + 0x1b & 0x1f))) {
    *(undefined1 *)(param_1 + 0xa58) = 1;
    uVar7 = FUN_006ce178(local_48);
    local_20 = local_10;
    local_18 = 0;
    local_14 = 0;
    FUN_005dec58(param_1,uVar7,&local_20);
    if (*(long *)(param_1 + 0xa80) != 0) {
      *(undefined8 *)(*(long *)(*(long *)(param_1 + 0xa80) + 0x28) + 0x10) =
           *(undefined8 *)(param_1 + 0x30);
    }
    if (local_20 != local_10) {
      free(local_20);
    }
  }
  if ((*(long *)(param_2 + 8) != 0) && (**(short **)(*(long *)(param_2 + 8) + 0x18) == 0x172)) {
    *(undefined1 *)(param_1 + 0xa59) = 1;
  }
  uVar23 = param_4 - *(int *)(param_1 + 0x10);
  cVar6 = FUN_005e772c(param_1,param_2,uVar23,param_6);
  if (cVar6 == '\0') {
    uVar8 = (uVar23 & 1) + 2;
    if (uVar8 <= uVar23) {
      uVar8 = uVar23 - uVar8;
      lVar18 = *(long *)(param_1 + 0x40);
      if (**(short **)(*(long *)(*(long *)(lVar18 + (ulong)(uVar8 + 1) * 0xa0) + 8) + 0x18) == 0x1f0
         ) {
        lVar14 = (ulong)uVar8 * 0xa0;
        lVar3 = lVar18 + lVar14;
        lVar18 = *(long *)(*(long *)(lVar18 + lVar14) + 8);
        psVar15 = *(short **)(lVar18 + 0x18);
        if (*psVar15 != 0x3f3) {
          lVar14 = *(long *)(param_2 + 8);
          local_38 = *(short **)(lVar14 + 0x18);
          local_28 = 3;
          local_14 = 4;
          local_18 = 0;
          local_30 = 0;
          local_2c = 1;
          local_20 = local_10;
          FUN_005d06a8(&local_38,3);
          while (local_28 != 0x10) {
            cVar6 = FUN_006ce3d4(*(undefined8 *)(lVar14 + 0x18));
            if ((cVar6 == '\0') &&
               (*(char *)(*(long *)(lVar14 + 0x28) + (ulong)local_30 * 0x20) == '\0')) {
              local_3c = *(int *)(*(long *)(lVar14 + 0x28) + (ulong)local_30 * 0x20 + 4);
              piVar16 = local_20 + local_18;
              for (piVar5 = local_20; piVar5 != piVar16; piVar5 = piVar5 + 1) {
                if (local_3c == *piVar5) goto LAB_005e8294;
              }
              if (local_14 <= local_18) {
                FUN_00ffe354(&local_20,local_10,0,4);
                piVar16 = local_20 + local_18;
              }
              *piVar16 = local_3c;
              local_18 = local_18 + 1;
            }
LAB_005e8294:
            FUN_005df088(&local_38);
          }
          local_30 = 0;
          local_2c = 1;
          local_28 = 3;
          local_38 = psVar15;
          FUN_005d06a8(&local_38);
          while (local_28 != 0x10) {
            lVar14 = *(long *)(lVar18 + 0x28);
            if (*(char *)(lVar14 + (ulong)local_30 * 0x20) == '\0') {
              iVar9 = *(int *)(lVar14 + (ulong)local_30 * 0x20 + 4);
              if (local_20 == local_20 + local_18) {
LAB_005e8458:
                puVar21 = (undefined8 *)*param_6;
                puVar4 = puVar21 + (ulong)*(uint *)(param_6 + 1) * 3;
                lVar14 = ((long)((ulong)*(uint *)(param_6 + 1) * 0x18) >> 3) * -0x5555555555555555
                         >> 2;
                if (lVar14 == 0) {
LAB_005e84f4:
                  lVar14 = ((long)puVar4 - (long)puVar21 >> 3) * -0x5555555555555555;
                  if (lVar14 == 2) {
LAB_005e86bc:
                    if (iVar9 == *(int *)((long)puVar21 + 0xc)) goto LAB_005e8634;
                    puVar21 = puVar21 + 3;
                  }
                  else {
                    if (lVar14 == 3) {
                      if (iVar9 == *(int *)((long)puVar21 + 0xc)) goto LAB_005e8634;
                      puVar21 = puVar21 + 3;
                      goto LAB_005e86bc;
                    }
                    if (lVar14 != 1) goto LAB_005e851c;
                  }
                  if (iVar9 != *(int *)((long)puVar21 + 0xc)) goto LAB_005e851c;
                }
                else if (iVar9 != *(int *)((long)puVar21 + 0xc)) {
                  if (iVar9 == *(int *)((long)puVar21 + 0x24)) {
                    puVar21 = puVar21 + 3;
                  }
                  else if (iVar9 == *(int *)((long)puVar21 + 0x3c)) {
                    puVar21 = puVar21 + 6;
                  }
                  else {
                    puVar22 = puVar21;
                    if (iVar9 != *(int *)((long)puVar21 + 0x54)) {
                      while( true ) {
                        lVar14 = lVar14 + -1;
                        puVar21 = puVar22 + 0xc;
                        if (lVar14 == 0) break;
                        if (iVar9 == *(int *)((long)puVar22 + 0x6c)) goto LAB_005e8634;
                        if (iVar9 == *(int *)((long)puVar22 + 0x84)) {
                          puVar21 = puVar22 + 0xf;
                          goto LAB_005e8634;
                        }
                        if (iVar9 == *(int *)((long)puVar22 + 0x9c)) {
                          puVar21 = puVar22 + 0x12;
                          goto LAB_005e8634;
                        }
                        if (iVar9 == *(int *)((long)puVar22 + 0xb4)) {
                          puVar21 = puVar22 + 0x15;
                          goto LAB_005e8634;
                        }
                        puVar22 = puVar21;
                      }
                      goto LAB_005e84f4;
                    }
                    puVar21 = puVar21 + 9;
                  }
                }
LAB_005e8634:
                if (puVar4 != puVar21) {
                  uVar8 = local_28;
                  if (local_20 != local_10) goto LAB_005e8548;
                  goto LAB_005e8554;
                }
              }
              else if (iVar9 != *local_20) {
                piVar16 = local_20;
                do {
                  piVar16 = piVar16 + 1;
                  if (local_20 + local_18 == piVar16) goto LAB_005e8458;
                } while (iVar9 != *piVar16);
              }
            }
LAB_005e851c:
            FUN_005df088(&local_38);
          }
          if (local_20 != local_10) {
            uVar8 = 0;
            puVar21 = (undefined8 *)0x0;
LAB_005e8548:
            free(local_20);
LAB_005e8554:
            if (puVar21 != (undefined8 *)0x0) {
              *(uint *)(puVar21 + 2) = ~(uVar23 & 1);
              uVar13 = (ulong)*(uint *)(lVar3 + 0x18);
              puVar10 = *(uint **)(lVar3 + 0x10);
              lVar18 = (long)(uVar13 * 8) >> 5;
              puVar2 = puVar10 + uVar13 * 2;
              if (lVar18 == 0) {
LAB_005e85f8:
                lVar18 = (long)puVar2 - (long)puVar10 >> 3;
                if (lVar18 == 2) {
LAB_005e8744:
                  if (puVar10[1] != uVar8) {
                    puVar10 = puVar10 + 2;
LAB_005e8754:
                    if (puVar10[1] != uVar8) goto LAB_005e8618;
                  }
                  goto LAB_005e8658;
                }
                if (lVar18 == 3) {
                  if (puVar10[1] == uVar8) goto LAB_005e8658;
                  puVar10 = puVar10 + 2;
                  goto LAB_005e8744;
                }
                if (lVar18 == 1) goto LAB_005e8754;
              }
              else {
                if (puVar10[1] != uVar8) {
                  if (puVar10[3] == uVar8) {
                    puVar10 = puVar10 + 2;
                  }
                  else if (puVar10[5] == uVar8) {
                    puVar10 = puVar10 + 4;
                  }
                  else {
                    puVar17 = puVar10;
                    if (puVar10[7] != uVar8) {
                      while( true ) {
                        lVar18 = lVar18 + -1;
                        puVar10 = puVar17 + 8;
                        if (lVar18 == 0) break;
                        if (puVar17[9] == uVar8) goto LAB_005e8658;
                        if (puVar17[0xb] == uVar8) {
                          puVar10 = puVar17 + 10;
                          goto LAB_005e8658;
                        }
                        if (puVar17[0xd] == uVar8) {
                          puVar10 = puVar17 + 0xc;
                          goto LAB_005e8658;
                        }
                        if (puVar17[0xf] == uVar8) {
                          puVar10 = puVar17 + 0xe;
                          goto LAB_005e8658;
                        }
                        puVar17 = puVar10;
                      }
                      goto LAB_005e85f8;
                    }
                    puVar10 = puVar10 + 6;
                  }
                }
LAB_005e8658:
                if (puVar2 != puVar10) {
                  *(uint *)(puVar21 + 1) = *puVar10 + *(int *)(param_1 + 0x10);
                  *puVar21 = *(undefined8 *)(*(long *)(param_1 + 0x40) + (ulong)*puVar10 * 0xa0);
                }
              }
LAB_005e8618:
              FUN_005e772c(param_1,param_2,uVar23,param_6);
            }
          }
        }
      }
    }
  }
  if (*(long *)(param_2 + 0xc0) != 0) {
    plVar19 = (long *)param_6[0x1a];
    plVar1 = plVar19 + (ulong)*(uint *)(param_6 + 0x1b) * 3;
    lVar18 = ((long)((ulong)*(uint *)(param_6 + 0x1b) * 0x18) >> 3) * -0x5555555555555555 >> 2;
    if (lVar18 == 0) {
LAB_005e7da4:
      lVar18 = ((long)plVar1 - (long)plVar19 >> 3) * -0x5555555555555555;
      if (lVar18 == 2) {
LAB_005e8340:
        if (param_2 == *plVar19) goto LAB_005e7fa4;
        plVar19 = plVar19 + 3;
      }
      else {
        if (lVar18 == 3) {
          if (param_2 == *plVar19) goto LAB_005e7fa4;
          plVar19 = plVar19 + 3;
          goto LAB_005e8340;
        }
        if (lVar18 != 1) goto LAB_005e7dd0;
      }
      if (param_2 != *plVar19) goto LAB_005e7dd0;
    }
    else if (param_2 != *plVar19) {
      if (param_2 == plVar19[3]) {
        plVar19 = plVar19 + 3;
      }
      else if (param_2 == plVar19[6]) {
        plVar19 = plVar19 + 6;
      }
      else {
        plVar20 = plVar19;
        if (param_2 != plVar19[9]) {
          while( true ) {
            lVar18 = lVar18 + -1;
            plVar19 = plVar20 + 0xc;
            if (lVar18 == 0) break;
            if (param_2 == plVar20[0xc]) goto LAB_005e7fa4;
            if (param_2 == plVar20[0xf]) {
              plVar19 = plVar20 + 0xf;
              goto LAB_005e7fa4;
            }
            if (param_2 == plVar20[0x12]) {
              plVar19 = plVar20 + 0x12;
              goto LAB_005e7fa4;
            }
            if (param_2 == plVar20[0x15]) {
              plVar19 = plVar20 + 0x15;
              goto LAB_005e7fa4;
            }
            plVar20 = plVar19;
          }
          goto LAB_005e7da4;
        }
        plVar19 = plVar19 + 9;
      }
    }
LAB_005e7fa4:
    if (plVar1 != plVar19) {
      *(int *)(plVar19 + 1) = param_4;
    }
  }
LAB_005e7dd0:
  uVar8 = *(uint *)(param_1 + 0x48);
  if (*(uint *)(param_1 + 0x4c) <= uVar8) {
    FUN_005dc948(param_1 + 0x40);
    uVar8 = *(uint *)(param_1 + 0x48);
  }
  lVar18 = *(long *)(param_1 + 0x40) + (ulong)uVar8 * 0xa0;
  if (lVar18 != 0) {
    *(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar8 * 0xa0) = param_2;
    *(uint *)(lVar18 + 8) = uVar23;
    *(long *)(lVar18 + 0x10) = lVar18 + 0x20;
    *(undefined4 *)(lVar18 + 0x18) = 0;
    *(undefined4 *)(lVar18 + 0x1c) = 0x10;
    uVar8 = *(uint *)(param_1 + 0x48);
  }
  puVar21 = param_6 + 0x1a;
  *(uint *)(param_1 + 0x48) = uVar8 + 1;
  FUN_005dff40(param_1,param_2,uVar23,puVar21);
  FUN_005e74a0(*(undefined8 *)(param_1 + 8),param_2,param_1,param_4);
  if (*(long *)(param_2 + 0xc0) == 0) goto LAB_005e7f00;
  lVar18 = *(long *)(*(long *)(param_2 + 0xc0) + 8);
  if (((*(ushort *)(lVar18 + 0x36) & 0xc) == 0) || ((*(ushort *)(lVar18 + 0x36) & 4) != 0)) {
    if ((*(ulong *)(*(long *)(lVar18 + 0x18) + 8) >> 3 & 1) != 0) goto LAB_005e7fd0;
  }
  else {
    cVar6 = FUN_00a59d64(lVar18,8,1);
    if (cVar6 != '\0') {
LAB_005e7fd0:
      local_20 = local_10;
      local_18 = 0;
      local_14 = 0;
      FUN_005dec58(param_1,0x2f,&local_20);
      if (*(long *)(param_1 + 0xa80) != 0) {
        *(undefined8 *)(*(long *)(*(long *)(param_1 + 0xa80) + 0x28) + 0x10) =
             *(undefined8 *)(param_1 + 0x30);
      }
      if (local_20 != local_10) {
        free(local_20);
      }
    }
  }
  uVar8 = *(uint *)(param_1 + 0x48);
  if (*(uint *)(param_1 + 0x4c) <= uVar8) {
    FUN_005dc948(param_1 + 0x40);
    uVar8 = *(uint *)(param_1 + 0x48);
  }
  lVar18 = *(long *)(param_1 + 0x40) + (ulong)uVar8 * 0xa0;
  if (lVar18 != 0) {
    *(undefined8 *)(*(long *)(param_1 + 0x40) + (ulong)uVar8 * 0xa0) =
         *(undefined8 *)(param_2 + 0xc0);
    *(uint *)(lVar18 + 8) = uVar23 + 1;
    *(long *)(lVar18 + 0x10) = lVar18 + 0x20;
    *(undefined4 *)(lVar18 + 0x18) = 0;
    *(undefined4 *)(lVar18 + 0x1c) = 0x10;
    uVar8 = *(uint *)(param_1 + 0x48);
  }
  *(uint *)(param_1 + 0x48) = uVar8 + 1;
  FUN_005dff40(param_1,*(undefined8 *)(param_2 + 0xc0),uVar23 + 1,puVar21);
  FUN_005e74a0(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_2 + 0xc0),param_1,param_4 + 1);
LAB_005e7f00:
  if (param_3 != 0) {
    uVar8 = *(uint *)(param_1 + 0x48);
    if (*(uint *)(param_1 + 0x4c) <= uVar8) {
      FUN_005dc948(param_1 + 0x40);
      uVar8 = *(uint *)(param_1 + 0x48);
    }
    lVar18 = *(long *)(param_1 + 0x40) + (ulong)uVar8 * 0xa0;
    if (lVar18 != 0) {
      *(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar8 * 0xa0) = param_3;
      *(uint *)(lVar18 + 8) = uVar23 + 1;
      *(long *)(lVar18 + 0x10) = lVar18 + 0x20;
      *(undefined4 *)(lVar18 + 0x18) = 0;
      *(undefined4 *)(lVar18 + 0x1c) = 0x10;
      uVar8 = *(uint *)(param_1 + 0x48);
    }
    *(uint *)(param_1 + 0x48) = uVar8 + 1;
    FUN_005dff40(param_1,param_3,uVar23 + 1,puVar21);
    FUN_005e74a0(*(undefined8 *)(param_1 + 8),param_3,param_1,param_4 + 1);
  }
  if ((*(byte *)((long)param_6 + 0x494) >> 4 & 1) == 0) {
    return;
  }
  FUN_00723ea8(*(long *)(lVar24 + 0xa00) + 8,param_6 + 0x82,&local_40,&local_3c,&local_38);
  plVar19 = param_5;
  do {
    puVar10 = *(uint **)(*(long *)(*plVar19 + 8) + 0x28);
    puVar2 = puVar10 + (ulong)*(uint *)(*(long *)(*plVar19 + 8) + 0x30) * 8;
joined_r0x005e807c:
    if (puVar10 != puVar2) {
      do {
        if ((char)*puVar10 == '\t') {
          __s = *(char **)(puVar10 + 4);
          if (__s == (char *)0x0) {
            sVar11 = 0;
          }
          else {
            sVar11 = strlen(__s);
          }
          uVar23 = 0;
          cVar6 = FUN_006cd0d4(__s,sVar11,&local_20);
          if (cVar6 != '\0') goto code_r0x005e80c8;
        }
        puVar10 = puVar10 + 8;
        if (puVar2 == puVar10) break;
      } while( true );
    }
    plVar19 = plVar19 + 1;
    if (param_5 + 2 == plVar19) {
      uVar13 = (*(long *)(lVar24 + 0x8a0) - *(long *)(lVar24 + 0x898) >> 3) * -0x7b425ed097b425ed;
      if ((*(uint *)(*param_5 + 0xd8) < uVar13) &&
         ((*(byte *)(*(long *)(*param_5 + 8) + 0x12) & 7) != 0)) {
        FUN_005e36a8(lVar24 + 0x850);
        uVar13 = (*(long *)(lVar24 + 0x8a0) - *(long *)(lVar24 + 0x898) >> 3) * -0x7b425ed097b425ed;
      }
      if (uVar13 <= *(uint *)(param_5[1] + 0xd8)) {
        return;
      }
      if ((*(byte *)(*(long *)(param_5[1] + 8) + 0x12) & 7) == 0) {
        return;
      }
      FUN_005e36a8(lVar24 + 0x850);
      return;
    }
  } while( true );
code_r0x005e80c8:
  if ((char)*puVar10 != '\0') {
    uVar23 = *puVar10 >> 8 & 0xffc;
  }
  iVar9 = FUN_006cd268((ulong)local_20 & 0xffffffff);
  uVar8 = uVar23 | 2;
  if (iVar9 == local_3c) {
    uVar8 = uVar23 | 1;
  }
  uVar12 = FUN_006ccf8c(local_40,local_3c,uVar23 | 1);
  FUN_00a787ec(puVar10,uVar12,uVar8);
  puVar10 = puVar10 + 8;
  goto joined_r0x005e807c;
}

