// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ca3f94
// address: 0xca3f94
// body: available
// range: 0xca3f94-0xca48a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ca3f94(long *param_1,long *param_2,long *param_3,long param_4,char param_5)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  uint uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  int local_e0;
  undefined8 local_a8 [2];
  undefined1 local_98;
  undefined1 local_97;
  undefined1 *local_90;
  uint local_88;
  uint local_84;
  undefined1 auStack_80 [128];
  
  cVar4 = (char)param_1[2];
  lVar16 = *param_1;
  uVar19 = *(ulong *)(lVar16 + 0x20);
  uVar18 = (uint)uVar19;
  if (cVar4 != '\t') {
    if (cVar4 == '\n') {
      FUN_00f0e9b0();
      uVar19 = uVar19 & 0xffffffff;
      uVar6 = FUN_00f04f3c();
      uVar6 = FUN_00e9566c(uVar6,0,0);
      *(undefined4 *)(param_2 + 1) = 0;
      if (*(uint *)((long)param_2 + 0xc) < uVar19) {
        FUN_00ffe354(param_2,param_2 + 2,uVar19,8);
      }
      puVar11 = (undefined8 *)*param_2;
      *(uint *)(param_2 + 1) = uVar18;
      if (puVar11 == puVar11 + uVar19) goto LAB_00ca4084;
      puVar14 = puVar11 + 1;
      uVar8 = (ulong)puVar11 >> 3 & 1;
      uVar13 = (ulong)((long)(puVar11 + uVar19) - (long)puVar14) >> 3;
      uVar19 = uVar13 + 1;
      if (uVar19 < uVar8) {
        uVar8 = uVar19;
      }
      if (uVar19 < 7) {
        uVar8 = uVar19;
LAB_00ca44dc:
        *puVar11 = uVar6;
        if (uVar8 != 1) {
          puVar11[1] = uVar6;
          puVar14 = puVar11 + 2;
          if (uVar8 != 2) {
            puVar11[2] = uVar6;
            puVar14 = puVar11 + 3;
            if (uVar8 != 3) {
              puVar11[3] = uVar6;
              puVar14 = puVar11 + 4;
              if (uVar8 != 4) {
                puVar11[4] = uVar6;
                puVar14 = puVar11 + 5;
                if (uVar8 == 6) {
                  puVar11[5] = uVar6;
                  puVar14 = puVar11 + 6;
                }
              }
            }
          }
        }
        if (uVar19 == uVar8) goto LAB_00ca4084;
      }
      else {
        if (uVar8 != 0) goto LAB_00ca44dc;
        puVar14 = puVar11;
      }
      uVar1 = ((uVar19 - uVar8) - 2 >> 1) + 1;
      if (uVar13 != uVar8) {
        uVar13 = 0;
        puVar11 = puVar11 + uVar8;
        do {
          puVar11[1] = uVar6;
          *puVar11 = uVar6;
          uVar13 = uVar13 + 1;
          puVar11 = puVar11 + 2;
        } while (uVar13 < uVar1);
        puVar14 = puVar14 + uVar1 * 2;
        if (uVar19 - uVar8 == uVar1 * 2) goto LAB_00ca4084;
      }
      *puVar14 = uVar6;
    }
    else {
      if (cVar4 != 'U') goto LAB_00ca3fe8;
      if (param_5 == '\0') {
LAB_00ca40dc:
        lVar21 = param_1[-6];
        lVar16 = param_1[-3];
        if (((*(char *)(lVar21 + 0x10) == 'T') &&
            (lVar10 = *(long *)(lVar21 + -0x18), *(char *)(lVar10 + 0x10) == '\r')) &&
           (*(char *)(lVar16 + 0x10) == '\r')) {
          puVar11 = *(undefined8 **)(lVar10 + 0x18);
          if (0x40 < *(uint *)(lVar10 + 0x20)) {
            puVar11 = (undefined8 *)*puVar11;
          }
          if (*(uint *)(lVar16 + 0x20) < 0x41) {
            uVar5 = (uint)*(undefined8 *)(lVar16 + 0x18);
          }
          else {
            uVar5 = (uint)**(undefined8 **)(lVar16 + 0x18);
          }
          plVar17 = *(long **)(lVar21 + -0x30);
          if ((param_3 == plVar17) || (param_3 == (long *)0x0)) {
            plVar15 = (long *)FUN_00ca3f94((long *)param_1[-9],param_2,plVar17,param_4,param_5);
            if (*plVar15 == *plVar17) {
              uVar12 = 0;
              if (uVar18 != 0) {
                uVar12 = uVar5 / uVar18;
              }
              lVar16 = *param_2;
              uVar9 = *(undefined8 *)(*plVar15 + 0x20);
              FUN_00f0e9b0(param_1);
              uVar6 = FUN_00f04f3c();
              local_e0 = (int)puVar11;
              uVar6 = FUN_00e9566c(uVar6,(int)uVar9 + local_e0,0);
              *(undefined8 *)(lVar16 + (ulong)(uVar5 - uVar12 * uVar18) * 8) = uVar6;
              goto LAB_00ca4088;
            }
            lVar16 = **(long **)(lVar21 + -0x30);
            uVar5 = (uint)*(undefined8 *)(*param_1 + 0x20);
            uVar12 = (uint)*(ulong *)(lVar16 + 0x20);
            uVar19 = *(ulong *)(lVar16 + 0x20) & 0xffffffff;
            if ((uVar12 < uVar5) && (*(long *)(*param_1 + 0x18) == *(long *)(lVar16 + 0x18))) {
              local_84 = 0x10;
              local_88 = 0;
              local_90 = auStack_80;
              FUN_00f0e9b0(param_1);
              uVar6 = FUN_00f04f3c();
              if (uVar12 == 0) {
LAB_00ca45e8:
                do {
                  uVar12 = (int)uVar19 + 1;
                  uVar19 = (ulong)uVar12;
                  local_a8[0] = FUN_00e939c8(uVar6);
                  if (local_84 <= local_88) {
                    FUN_00ffe354(&local_90,auStack_80,0,8);
                  }
                  *(undefined8 *)(local_90 + (ulong)local_88 * 8) = local_a8[0];
                  local_88 = local_88 + 1;
                } while (uVar12 < uVar5);
              }
              else {
                lVar10 = 0;
                do {
                  lVar20 = lVar10 + 1;
                  local_a8[0] = FUN_00e9566c(uVar6,lVar10,0);
                  if (local_84 <= local_88) {
                    FUN_00ffe354(&local_90,auStack_80,0,8);
                  }
                  *(undefined8 *)(local_90 + (ulong)local_88 * 8) = local_a8[0];
                  local_88 = local_88 + 1;
                  lVar10 = lVar20;
                } while ((uint)lVar20 < uVar12);
                if (uVar12 < uVar5) goto LAB_00ca45e8;
              }
              lVar20 = *(long *)(lVar21 + -0x30);
              lVar10 = 0;
              if ((*(byte *)(lVar20 + 0x10) < 0x18) ||
                 (lVar10 = lVar20, *(byte *)(lVar20 + 0x10) == 0x4e)) {
                lVar7 = *(long *)(lVar21 + 0x28);
              }
              else {
                lVar7 = *(long *)(lVar20 + 0x28);
              }
              if ((param_1[5] == lVar7) &&
                 (((param_1[1] == 0 || (*(long *)(param_1[1] + 8) != 0)) ||
                  (lVar7 = FUN_00f0b6b8(), *(char *)(lVar7 + 0x10) != 'U')))) {
                uVar6 = FUN_00e939c8(lVar16);
                uVar9 = FUN_00e98150(local_90,local_88);
                local_98 = 1;
                local_97 = 1;
                lVar16 = FUN_00f0bbf8(0x38,3);
                FUN_00ed36dc(lVar16,lVar20,uVar6,uVar9,local_a8,0);
                if ((lVar10 == 0) || (*(char *)(lVar10 + 0x10) == 'N')) {
                  lVar21 = FUN_00e7d2d4(*(undefined8 *)(lVar21 + 0x28));
                  if (lVar21 == 0) {
                    lVar21 = 0;
                  }
                  else {
                    lVar21 = lVar21 + -0x18;
                  }
                  FUN_00c73eac(param_4,lVar16,lVar21);
                }
                else {
                  FUN_00ecdc50(lVar16,lVar10);
                }
                for (lVar21 = *(long *)(lVar20 + 8); lVar21 != 0; lVar21 = *(long *)(lVar21 + 8)) {
                  lVar10 = FUN_00f0b6b8(lVar21);
                  if ((*(char *)(lVar10 + 0x10) == 'T') &&
                     (*(long *)(lVar10 + 0x28) == *(long *)(lVar16 + 0x28))) {
                    uVar9 = *(undefined8 *)(lVar10 + -0x18);
                    local_98 = 1;
                    local_97 = 1;
                    uVar6 = FUN_00f0bbf8(0x38,2);
                    FUN_00ed3584(uVar6,lVar16,uVar9,local_a8,0);
                    FUN_00ecdc50(uVar6,lVar10);
                    FUN_00ca2730(param_4 + 8,lVar10,uVar6);
                  }
                }
              }
              if (local_90 != auStack_80) {
                free(local_90);
              }
            }
            lVar16 = 0;
            lVar21 = 0;
            if (uVar18 != 0) {
              do {
                lVar20 = *param_2;
                FUN_00f0e9b0(param_1);
                uVar6 = FUN_00f04f3c();
                lVar10 = lVar21 + 1;
                uVar6 = FUN_00e9566c(uVar6,lVar21,0);
                *(undefined8 *)(lVar20 + lVar16) = uVar6;
                lVar16 = lVar16 + 8;
                lVar21 = lVar10;
              } while ((uint)lVar10 < uVar18);
            }
            goto LAB_00ca4084;
          }
          if (param_3 == (long *)param_1[-9]) {
            iVar2 = *(int *)(*plVar17 + 0x20);
            plVar15 = plVar17;
            if (uVar18 != 0) {
              uVar12 = 0;
              do {
                FUN_00f0e9b0(param_1);
                uVar6 = FUN_00f04f3c();
                uVar19 = (ulong)(iVar2 + uVar12);
                if (uVar12 == uVar5) {
                  uVar19 = (ulong)puVar11 & 0xffffffff;
                }
                uVar12 = uVar12 + 1;
                local_90 = (undefined1 *)FUN_00e9566c(uVar6,uVar19,0);
                uVar3 = *(uint *)(param_2 + 1);
                if (*(uint *)((long)param_2 + 0xc) <= uVar3) {
                  FUN_00ffe354(param_2,param_2 + 2,0,8);
                  uVar3 = *(uint *)(param_2 + 1);
                }
                *(undefined1 **)(*param_2 + (ulong)uVar3 * 8) = local_90;
                *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              } while (uVar12 != uVar18);
              plVar15 = *(long **)(lVar21 + -0x30);
            }
            plVar17 = param_3;
            goto LAB_00ca4088;
          }
          if ((*plVar17 == *param_3) &&
             (cVar4 = FUN_00ca22e8(param_1,plVar17,param_3,param_2), cVar4 != '\0')) {
            plVar15 = *(long **)(lVar21 + -0x30);
            plVar17 = param_3;
            goto LAB_00ca4088;
          }
        }
LAB_00ca3fe8:
        if (uVar18 != 0) {
          lVar16 = 0;
          do {
            while( true ) {
              FUN_00f0e9b0(param_1);
              uVar6 = FUN_00f04f3c();
              lVar21 = lVar16 + 1;
              local_90 = (undefined1 *)FUN_00e9566c(uVar6,lVar16,0);
              lVar16 = lVar21;
              if (*(uint *)(param_2 + 1) < *(uint *)((long)param_2 + 0xc)) break;
              FUN_00ffe354(param_2,param_2 + 2,0,8);
              *(undefined1 **)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 8) = local_90;
              *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              if (uVar18 == (uint)lVar21) goto LAB_00ca4084;
            }
            *(undefined1 **)(*param_2 + (ulong)*(uint *)(param_2 + 1) * 8) = local_90;
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          } while (uVar18 != (uint)lVar21);
        }
      }
      else {
        uVar5 = FUN_00f04b50(lVar16);
        if (uVar5 < 0x21) {
          if (*(char *)(lVar16 + 8) == '\x10') {
            lVar16 = **(long **)(lVar16 + 0x10);
          }
          cVar4 = FUN_00f04408(lVar16,1);
          if (cVar4 == '\0') goto LAB_00ca40dc;
        }
      }
    }
LAB_00ca4084:
    plVar17 = (long *)0x0;
    plVar15 = param_1;
LAB_00ca4088:
    auVar22._8_8_ = plVar17;
    auVar22._0_8_ = plVar15;
    return auVar22;
  }
  FUN_00f0e9b0();
  uVar19 = uVar19 & 0xffffffff;
  FUN_00f04f3c();
  uVar6 = FUN_00e939c8();
  *(undefined4 *)(param_2 + 1) = 0;
  if (*(uint *)((long)param_2 + 0xc) < uVar19) {
    FUN_00ffe354(param_2,param_2 + 2,uVar19,8);
  }
  puVar11 = (undefined8 *)*param_2;
  *(uint *)(param_2 + 1) = uVar18;
  if (puVar11 == puVar11 + uVar19) goto LAB_00ca428c;
  puVar14 = puVar11 + 1;
  uVar8 = (ulong)puVar11 >> 3 & 1;
  uVar13 = (ulong)((long)(puVar11 + uVar19) - (long)puVar14) >> 3;
  uVar19 = uVar13 + 1;
  if (uVar19 < uVar8) {
    uVar8 = uVar19;
  }
  if (uVar19 < 7) {
    uVar8 = uVar19;
LAB_00ca41e8:
    *puVar11 = uVar6;
    if (uVar8 != 1) {
      puVar11[1] = uVar6;
      puVar14 = puVar11 + 2;
      if (uVar8 != 2) {
        puVar11[2] = uVar6;
        puVar14 = puVar11 + 3;
        if (uVar8 != 3) {
          puVar11[3] = uVar6;
          puVar14 = puVar11 + 4;
          if (uVar8 != 4) {
            puVar11[4] = uVar6;
            puVar14 = puVar11 + 5;
            if (uVar8 == 6) {
              puVar11[5] = uVar6;
              puVar14 = puVar11 + 6;
            }
          }
        }
      }
    }
    if (uVar19 == uVar8) goto LAB_00ca428c;
  }
  else {
    if (uVar8 != 0) goto LAB_00ca41e8;
    puVar14 = puVar11;
  }
  uVar1 = ((uVar19 - uVar8) - 2 >> 1) + 1;
  if (uVar8 != uVar13) {
    uVar13 = 0;
    puVar11 = puVar11 + uVar8;
    do {
      puVar11[1] = uVar6;
      *puVar11 = uVar6;
      uVar13 = uVar13 + 1;
      puVar11 = puVar11 + 2;
    } while (uVar13 < uVar1);
    puVar14 = puVar14 + uVar1 * 2;
    if (uVar1 * 2 == uVar19 - uVar8) goto LAB_00ca428c;
  }
  *puVar14 = uVar6;
LAB_00ca428c:
  if (param_3 != (long *)0x0) {
    param_1 = (long *)FUN_00e939c8(*param_3);
  }
  auVar23._8_8_ = 0;
  auVar23._0_8_ = param_1;
  return auVar23;
}

