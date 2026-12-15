// 功能：功能未能确认；可见计算字符串长度、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00612e80
// address: 0x612e80
// body: available
// range: 0x612e80-0x613df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00612e80(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  byte bVar5;
  char cVar6;
  ushort uVar7;
  ulong uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ushort *puVar13;
  ulong uVar14;
  size_t __n;
  size_t sVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *piVar18;
  uint uVar19;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  ulong uVar23;
  long *plVar24;
  int *piVar25;
  int iVar26;
  long *plVar27;
  uint *puVar28;
  int iVar29;
  long lVar30;
  long lVar31;
  uint *puVar32;
  int *piVar33;
  long lVar34;
  undefined8 *puVar35;
  int *piVar36;
  char *__s;
  char *pcVar37;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  puVar13 = *(ushort **)(param_2 + 0x18);
  uVar7 = *puVar13;
  if ((((uVar7 == 0x2a4) || (uVar7 == 0x2d0)) || (uVar7 == 0xff)) ||
     (uVar7 == 0x387 || uVar7 == 0x22c)) {
    local_58._0_4_ = (uint)local_58 & 0xffff0000;
    local_58 = CONCAT44(6,(uint)local_58);
    local_50 = CONCAT44(local_50._4_4_,1);
    local_60 = puVar13;
    if (puVar13[1] == 0) {
LAB_00613088:
      lVar34 = *(long *)(param_2 + 0x28);
      cVar6 = *(char *)(lVar34 + 0x1fffffffe0);
    }
    else {
      bVar5 = (byte)puVar13[2];
      if (puVar13[1] == (ushort)bVar5) goto LAB_00613088;
      local_58 = CONCAT62(local_58._2_6_,(ushort)bVar5);
      local_50 = CONCAT44(local_50._4_4_,3);
      if (*puVar13 - 0x141 < 0x672) {
        if ((int)(puVar13[1] - 1) <= (int)(uint)bVar5) {
          local_50 = CONCAT44(local_50._4_4_,0xf);
          local_58 = CONCAT62(local_58._2_6_,puVar13[1] - 1);
          if (*puVar13 - 0x141 < 0x672) goto LAB_00613088;
          FUN_006d1fac(&local_60);
          goto LAB_00613080;
        }
      }
      else {
        FUN_006d21d8(&local_60);
LAB_00613080:
        if ((int)local_50 != 3) goto LAB_00613088;
      }
      lVar34 = *(long *)(param_2 + 0x28);
      cVar6 = *(char *)(lVar34 + (local_58 & 0xffff) * 0x20);
    }
    if (cVar6 != '\0') {
      local_58 = *(undefined8 *)(lVar34 + 0x20);
      local_50 = *(undefined8 *)(lVar34 + 0x28);
      uVar12 = *(uint *)(param_1 + 0x90);
      uVar19 = *(uint *)(lVar34 + 4) & 0x7fffffff;
      piVar36 = *(int **)(param_1 + 0x80);
      local_48 = *(undefined8 *)(lVar34 + 0x30);
      uStack_40 = *(undefined8 *)(lVar34 + 0x38);
      if (uVar12 != 0) {
        uVar3 = uVar12 - 1;
        uVar11 = uVar19 * 0x25 & uVar3;
        puVar20 = (uint *)(piVar36 + (ulong)uVar11 * 10);
        uVar22 = piVar36[(ulong)uVar11 * 10];
        if (uVar19 == uVar22) {
          return;
        }
        if (uVar22 == 0xffffffff) {
LAB_00612fdc:
          puVar28 = puVar20;
        }
        else {
          iVar21 = 1;
          puVar28 = (uint *)0x0;
          do {
            if ((puVar28 == (uint *)0x0) && (uVar22 == 0xfffffffe)) {
              puVar28 = puVar20;
            }
            uVar11 = uVar11 + iVar21;
            iVar21 = iVar21 + 1;
            uVar11 = uVar11 & uVar3;
            puVar20 = (uint *)(piVar36 + (ulong)uVar11 * 10);
            uVar22 = piVar36[(ulong)uVar11 * 10];
            if (uVar19 == uVar22) {
              return;
            }
          } while (uVar22 != 0xffffffff);
          if (puVar28 == (uint *)0x0) goto LAB_00612fdc;
        }
        iVar21 = *(int *)(param_1 + 0x88) + 1;
        if ((uint)(iVar21 * 4) < uVar12 * 3) {
          if (uVar12 >> 3 < (uVar12 - *(int *)(param_1 + 0x8c)) - iVar21) goto LAB_00613010;
          uVar3 = uVar3 | uVar3 >> 1;
          uVar3 = uVar3 | uVar3 >> 2;
          uVar3 = uVar3 | uVar3 >> 4;
          uVar3 = uVar3 | uVar3 >> 8;
          uVar11 = (uVar3 | uVar3 >> 0x10) + 1;
          if (uVar11 < 0x40) {
            uVar11 = 0x40;
          }
          *(uint *)(param_1 + 0x90) = uVar11;
          puVar17 = operator_new((ulong)uVar11 * 0x28);
          *(undefined4 **)(param_1 + 0x80) = puVar17;
          if (piVar36 == (int *)0x0) {
            uVar12 = *(uint *)(param_1 + 0x90);
            *(undefined4 *)(param_1 + 0x88) = 0;
            *(undefined4 *)(param_1 + 0x8c) = 0;
            puVar2 = puVar17 + (ulong)uVar12 * 10;
            if (puVar17 != puVar2) {
              do {
                if (puVar17 != (undefined4 *)0x0) {
                  *puVar17 = 0xffffffff;
                }
                puVar17 = puVar17 + 10;
              } while (puVar2 != puVar17);
              goto LAB_0061376c;
            }
            iVar21 = 1;
          }
          else {
            *(undefined4 *)(param_1 + 0x88) = 0;
            *(undefined4 *)(param_1 + 0x8c) = 0;
            puVar2 = puVar17 + (ulong)*(uint *)(param_1 + 0x90) * 10;
            for (; piVar25 = piVar36, puVar17 != puVar2; puVar17 = puVar17 + 10) {
              if (puVar17 != (undefined4 *)0x0) {
                *puVar17 = 0xffffffff;
              }
            }
            for (; piVar25 != piVar36 + (ulong)uVar12 * 10; piVar25 = piVar25 + 10) {
              iVar21 = *piVar25;
              if (1 < iVar21 + 2U) {
                lVar34 = *(long *)(param_1 + 0x80);
                if (*(int *)(param_1 + 0x90) == 0) goto LAB_00613488;
                uVar22 = *(int *)(param_1 + 0x90) - 1;
                uVar11 = iVar21 * 0x25 & uVar22;
                piVar16 = (int *)(lVar34 + (ulong)uVar11 * 0x28);
                iVar26 = *(int *)(lVar34 + (ulong)uVar11 * 0x28);
                if ((iVar21 != iVar26) && (iVar26 != -1)) {
                  iVar10 = 1;
                  piVar18 = (int *)0x0;
                  do {
                    if ((piVar18 == (int *)0x0) && (iVar26 == -2)) {
                      piVar18 = piVar16;
                    }
                    uVar11 = uVar11 + iVar10;
                    iVar10 = iVar10 + 1;
                    uVar11 = uVar11 & uVar22;
                    piVar16 = (int *)(lVar34 + (ulong)uVar11 * 0x28);
                    iVar26 = *(int *)(lVar34 + (ulong)uVar11 * 0x28);
                    if (iVar21 == iVar26) goto LAB_00613714;
                  } while (iVar26 != -1);
                  if (piVar18 != (int *)0x0) {
                    piVar16 = piVar18;
                  }
                }
LAB_00613714:
                *piVar16 = iVar21;
                uVar4 = *(undefined8 *)(piVar25 + 4);
                *(undefined8 *)(piVar16 + 2) = *(undefined8 *)(piVar25 + 2);
                *(undefined8 *)(piVar16 + 4) = uVar4;
                uVar4 = *(undefined8 *)(piVar25 + 8);
                *(undefined8 *)(piVar16 + 6) = *(undefined8 *)(piVar25 + 6);
                *(undefined8 *)(piVar16 + 8) = uVar4;
                *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
              }
            }
            operator_delete(piVar36);
LAB_0061376c:
            puVar17 = *(undefined4 **)(param_1 + 0x80);
            uVar12 = *(uint *)(param_1 + 0x90);
            iVar21 = *(int *)(param_1 + 0x88) + 1;
          }
          if (uVar12 == 0) goto LAB_00613640;
          uVar11 = uVar12 - 1 & uVar19 * 0x25;
          puVar20 = puVar17 + (ulong)uVar11 * 10;
          uVar22 = puVar17[(ulong)uVar11 * 10];
          if ((uVar19 == uVar22) || (uVar22 == 0xffffffff)) {
LAB_006137a0:
            puVar28 = puVar20;
          }
          else {
            iVar26 = 1;
            puVar28 = (uint *)0x0;
            do {
              if ((puVar28 == (uint *)0x0) && (uVar22 == 0xfffffffe)) {
                puVar28 = puVar20;
              }
              uVar11 = uVar11 + iVar26;
              iVar26 = iVar26 + 1;
              uVar11 = uVar11 & uVar12 - 1;
              puVar20 = puVar17 + (ulong)uVar11 * 10;
              uVar22 = puVar17[(ulong)uVar11 * 10];
              if (uVar19 == uVar22) goto LAB_006137a0;
            } while (uVar22 != 0xffffffff);
            if (puVar28 == (uint *)0x0) {
              puVar28 = puVar20;
            }
          }
          goto LAB_00613010;
        }
      }
      uVar11 = uVar12 * 2 - 1;
      uVar11 = uVar11 | uVar11 >> 1;
      uVar11 = uVar11 | uVar11 >> 2;
      uVar11 = uVar11 | uVar11 >> 4;
      uVar11 = uVar11 | uVar11 >> 8;
      uVar11 = (uVar11 | uVar11 >> 0x10) + 1;
      if (uVar11 < 0x40) {
        uVar11 = 0x40;
      }
      *(uint *)(param_1 + 0x90) = uVar11;
      puVar17 = operator_new((ulong)uVar11 * 0x28);
      *(undefined4 **)(param_1 + 0x80) = puVar17;
      if (piVar36 == (int *)0x0) {
        uVar12 = *(uint *)(param_1 + 0x90);
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        puVar2 = puVar17 + (ulong)uVar12 * 10;
        if (puVar17 != puVar2) {
          do {
            if (puVar17 != (undefined4 *)0x0) {
              *puVar17 = 0xffffffff;
            }
            puVar17 = puVar17 + 10;
          } while (puVar2 != puVar17);
          goto LAB_006135b4;
        }
        iVar21 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        puVar2 = puVar17 + (ulong)*(uint *)(param_1 + 0x90) * 10;
        for (; piVar25 = piVar36, puVar17 != puVar2; puVar17 = puVar17 + 10) {
          if (puVar17 != (undefined4 *)0x0) {
            *puVar17 = 0xffffffff;
          }
        }
        for (; piVar25 != piVar36 + (ulong)uVar12 * 10; piVar25 = piVar25 + 10) {
          iVar21 = *piVar25;
          if (1 < iVar21 + 2U) {
            lVar34 = *(long *)(param_1 + 0x80);
            if (*(int *)(param_1 + 0x90) == 0) goto LAB_00613488;
            uVar22 = *(int *)(param_1 + 0x90) - 1;
            uVar11 = iVar21 * 0x25 & uVar22;
            piVar16 = (int *)(lVar34 + (ulong)uVar11 * 0x28);
            iVar26 = *(int *)(lVar34 + (ulong)uVar11 * 0x28);
            piVar18 = piVar16;
            if ((iVar21 != iVar26) && (iVar26 != -1)) {
              iVar10 = 1;
              piVar33 = (int *)0x0;
              do {
                if ((piVar33 == (int *)0x0) && (iVar26 == -2)) {
                  piVar33 = piVar16;
                }
                uVar11 = uVar11 + iVar10;
                iVar10 = iVar10 + 1;
                uVar11 = uVar11 & uVar22;
                piVar16 = (int *)(lVar34 + (ulong)uVar11 * 0x28);
                iVar26 = *(int *)(lVar34 + (ulong)uVar11 * 0x28);
                piVar18 = piVar16;
                if (iVar21 == iVar26) goto LAB_0061343c;
              } while (iVar26 != -1);
              piVar18 = piVar33;
              if (piVar33 == (int *)0x0) {
                piVar18 = piVar16;
              }
            }
LAB_0061343c:
            *piVar18 = iVar21;
            uVar4 = *(undefined8 *)(piVar25 + 4);
            *(undefined8 *)(piVar18 + 2) = *(undefined8 *)(piVar25 + 2);
            *(undefined8 *)(piVar18 + 4) = uVar4;
            uVar4 = *(undefined8 *)(piVar25 + 8);
            *(undefined8 *)(piVar18 + 6) = *(undefined8 *)(piVar25 + 6);
            *(undefined8 *)(piVar18 + 8) = uVar4;
            *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
          }
        }
        operator_delete(piVar36);
LAB_006135b4:
        puVar17 = *(undefined4 **)(param_1 + 0x80);
        uVar12 = *(uint *)(param_1 + 0x90);
        iVar21 = *(int *)(param_1 + 0x88) + 1;
      }
      if (uVar12 == 0) {
LAB_00613640:
        *(int *)(param_1 + 0x88) = iVar21;
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1000,0x613650);
        (*pcVar9)();
      }
      uVar11 = uVar12 - 1 & uVar19 * 0x25;
      puVar20 = puVar17 + (ulong)uVar11 * 10;
      uVar22 = puVar17[(ulong)uVar11 * 10];
      puVar28 = puVar20;
      if ((uVar19 != uVar22) && (uVar22 != 0xffffffff)) {
        iVar26 = 1;
        puVar32 = (uint *)0x0;
        do {
          if ((puVar32 == (uint *)0x0) && (uVar22 == 0xfffffffe)) {
            puVar32 = puVar20;
          }
          uVar11 = uVar11 + iVar26;
          iVar26 = iVar26 + 1;
          uVar11 = uVar11 & uVar12 - 1;
          puVar20 = puVar17 + (ulong)uVar11 * 10;
          uVar22 = puVar17[(ulong)uVar11 * 10];
          puVar28 = puVar20;
          if (uVar19 == uVar22) goto LAB_00613010;
        } while (uVar22 != 0xffffffff);
        puVar28 = puVar32;
        if (puVar32 == (uint *)0x0) {
          puVar28 = puVar20;
        }
      }
LAB_00613010:
      *(int *)(param_1 + 0x88) = iVar21;
      if (*puVar28 != 0xffffffff) {
        *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
      }
      *puVar28 = uVar19;
      *(ulong *)(puVar28 + 2) = local_58;
      *(undefined8 *)(puVar28 + 4) = local_50;
      *(undefined8 *)(puVar28 + 6) = local_48;
      *(undefined8 *)(puVar28 + 8) = uStack_40;
      return;
    }
  }
  else {
    lVar34 = *(long *)(param_2 + 0x28);
  }
  if (uVar7 != 0xf) {
    local_60 = (ushort *)&local_50;
    local_78 = 0x200000000;
    local_58 = 0x200000000;
    local_80 = &local_70;
    uVar14 = FUN_00a5a2a0(param_2);
    uVar19 = *(uint *)(param_2 + 0x30);
    lVar31 = *(long *)(param_2 + 0x28);
    pcVar37 = (char *)(lVar34 + (uVar14 & 0xffffffff) * 0x20);
    uVar14 = local_78;
    piVar36 = (int *)local_60;
    uVar8 = local_58;
    while( true ) {
      local_58._0_4_ = (uint)uVar8;
      local_78 = uVar14;
      local_60 = (ushort *)piVar36;
      if (pcVar37 == (char *)(lVar31 + (ulong)uVar19 * 0x20)) break;
      if (*pcVar37 == '\0') {
        uVar12 = *(uint *)(pcVar37 + 4);
        if ((int)uVar12 < 0) {
          uVar11 = *(uint *)(param_1 + 0x90);
          lVar34 = *(long *)(param_1 + 0x80);
          if (uVar11 != 0) {
            uVar22 = uVar12 & 0x7fffffff;
            uVar23 = (ulong)(uVar22 * 0x25 & uVar11 - 1);
            lVar30 = uVar23 * 0x28;
            if (uVar22 == *(uint *)(lVar34 + lVar30)) {
LAB_006132d4:
              lVar30 = lVar34 + lVar30;
              if (lVar30 != lVar34 + (ulong)uVar11 * 0x28) {
                local_58 = uVar8;
                if ((*(byte *)(lVar30 + 8) & 0xfd) == 1) {
                  local_78._0_4_ = (uint)uVar14;
                  local_78._4_4_ = (uint)(uVar14 >> 0x20);
                  if (local_78._4_4_ <= (uint)local_78) {
                    FUN_00ffe354(&local_80,&local_70,0,4);
                    uVar14 = local_78;
                  }
                  local_78 = uVar14;
                  uVar14 = (ulong)(uint)local_78;
                  *(uint *)((long)local_80 + uVar14 * 4) = uVar12;
                  local_78 = CONCAT44(local_78._4_4_,(uint)local_78 + 1);
                  uVar8 = local_58;
                }
                else if ((byte)(*(byte *)(lVar30 + 8) - 9) < 2) {
                  local_58._4_4_ = (uint)(uVar8 >> 0x20);
                  if (local_58._4_4_ <= (uint)local_58) {
                    FUN_00610750(&local_60,0);
                    uVar8 = local_58;
                  }
                  local_58 = uVar8;
                  uVar14 = (ulong)(uint)local_58;
                  piVar36 = (int *)((long)local_60 + uVar14 * 10 * 4);
                  uVar11 = (uint)local_58;
                  if (piVar36 != (int *)0x0) {
                    *(uint *)((long)local_60 + uVar14 * 10 * 4) = uVar12;
                    uVar4 = *(undefined8 *)(lVar30 + 0x10);
                    *(undefined8 *)(piVar36 + 2) = *(undefined8 *)(lVar30 + 8);
                    *(undefined8 *)(piVar36 + 4) = uVar4;
                    uVar4 = *(undefined8 *)(lVar30 + 0x20);
                    *(undefined8 *)(piVar36 + 6) = *(undefined8 *)(lVar30 + 0x18);
                    *(undefined8 *)(piVar36 + 8) = uVar4;
                    uVar11 = (uint)local_58;
                  }
                  local_58 = CONCAT44(local_58._4_4_,uVar11 + 1);
                  uVar8 = local_58;
                }
              }
            }
            else if (*(uint *)(lVar34 + lVar30) != 0xffffffff) {
              iVar21 = 1;
              do {
                uVar3 = (int)uVar23 + iVar21;
                iVar21 = iVar21 + 1;
                uVar23 = (ulong)(uVar3 & uVar11 - 1);
                lVar30 = uVar23 * 0x28;
                if (uVar22 == *(uint *)(lVar34 + lVar30)) goto LAB_006132d4;
              } while (*(uint *)(lVar34 + lVar30) != 0xffffffff);
            }
          }
        }
      }
      local_58 = uVar8;
      pcVar37 = pcVar37 + 0x20;
      uVar14 = local_78;
      piVar36 = (int *)local_60;
      uVar8 = local_58;
    }
    piVar25 = piVar36 + (uVar8 & 0xffffffff) * 10;
    if (piVar36 == piVar25) {
LAB_00613244:
      local_58 = uVar8;
      if (local_60 != (ushort *)&local_50) {
        free(local_60);
      }
      if (local_80 == &local_70) {
        return;
      }
      free(local_80);
      return;
    }
    do {
      local_58 = uVar8;
      uVar14 = (ulong)(uint)local_58;
      piVar18 = (int *)((long)local_60 + uVar14 * 10 * 4);
      piVar16 = (int *)local_60;
joined_r0x00613158:
      if (piVar18 != piVar16) {
        do {
          iVar21 = *piVar36;
          iVar26 = *piVar16;
          if (iVar21 != iVar26) {
            if (((char)piVar36[2] == '\t') && ((char)piVar16[2] == '\t')) {
              pcVar37 = *(char **)(piVar36 + 6);
              if (pcVar37 == (char *)0x0) {
                __s = *(char **)(piVar16 + 6);
                __n = 0;
                if (__s == (char *)0x0) goto LAB_00613170;
LAB_006131c0:
                sVar15 = strlen(__s);
              }
              else {
                __n = strlen(pcVar37);
                __s = *(char **)(piVar16 + 6);
                if (__s != (char *)0x0) goto LAB_006131c0;
                sVar15 = 0;
              }
              if (__n == sVar15) {
                if (__n == 0) goto LAB_00613170;
                iVar10 = memcmp(pcVar37,__s,__n);
                if (iVar10 == 0) goto code_r0x006131ec;
              }
            }
            FUN_0060c850(param_1 + 0x98,iVar21,iVar26);
          }
LAB_00613170:
          piVar16 = piVar16 + 10;
          if (piVar18 == piVar16) break;
        } while( true );
      }
      puVar1 = (undefined8 *)((long)local_80 + (local_78 & 0xffffffff) * 4);
      for (puVar35 = local_80; puVar35 != puVar1; puVar35 = (undefined8 *)((long)puVar35 + 4)) {
        FUN_0060c850(param_1 + 0x98,*(undefined4 *)puVar35,*piVar36);
      }
      piVar36 = piVar36 + 10;
      uVar8 = local_58;
      if (piVar36 == piVar25) goto LAB_00613244;
    } while( true );
  }
  if (-1 < (int)*(uint *)(lVar34 + 0x24)) {
    return;
  }
  uVar19 = *(uint *)(param_1 + 0x90);
  piVar36 = *(int **)(param_1 + 0x80);
  if (uVar19 == 0) {
    return;
  }
  uVar11 = *(uint *)(lVar34 + 0x24) & 0x7fffffff;
  uVar22 = uVar19 - 1;
  uVar12 = uVar11 * 0x25 & uVar22;
  uVar14 = (ulong)uVar12;
  if (uVar11 != piVar36[uVar14 * 10]) {
    if (piVar36[uVar14 * 10] == 0xffffffff) {
      return;
    }
    iVar21 = 1;
    while( true ) {
      uVar12 = uVar12 + iVar21;
      iVar21 = iVar21 + 1;
      uVar12 = uVar12 & uVar22;
      uVar14 = (ulong)uVar12;
      if (uVar11 == piVar36[uVar14 * 10]) break;
      if (piVar36[uVar14 * 10] == 0xffffffff) {
        return;
      }
    }
  }
  piVar25 = piVar36 + uVar14 * 10;
  if (piVar36 + (ulong)uVar19 * 10 == piVar25) {
    return;
  }
  uVar12 = *(uint *)(lVar34 + 4);
  if (-1 < (int)uVar12) {
    return;
  }
  uVar3 = uVar12 & 0x7fffffff;
  lVar31 = *(long *)(*(long *)(param_1 + 0x70) + 0x18);
  plVar27 = (long *)(*(ulong *)(lVar31 + (ulong)uVar3 * 0x10) & 0xfffffffffffffff8);
  plVar24 = (long *)(*(ulong *)(lVar31 + (ulong)uVar11 * 0x10) & 0xfffffffffffffff8);
  if (((*(short *)(*plVar27 + 0x18) != 0) || (*(short *)(*plVar24 + 0x18) != 1)) ||
     ((char)piVar25[2] == '\x03')) {
    if (plVar27 == plVar24) {
      local_60._4_4_ = (undefined4)((ulong)local_60 >> 0x20);
      local_60 = (ushort *)(CONCAT44(local_60._4_4_,uVar12) & 0xffffffff7fffffff);
      local_58 = *(ulong *)(piVar25 + 2);
      local_50 = *(undefined8 *)(piVar25 + 4);
      local_48 = *(undefined8 *)(piVar25 + 6);
      uStack_40 = *(undefined8 *)(piVar25 + 8);
      FUN_00610100(&local_80,param_1 + 0x80,&local_60,&local_58);
      return;
    }
    return;
  }
  local_78 = *(ulong *)(piVar25 + 4);
  local_70 = *(undefined8 *)(piVar25 + 6);
  uStack_68 = *(undefined8 *)(piVar25 + 8);
  local_80._0_4_ = (uint)*(undefined8 *)(piVar25 + 2);
  if ((*(uint *)(lVar34 + 0x20) >> 8 & 0xfff) < 2) {
    iVar21 = 1;
    iVar26 = 1;
  }
  else {
    iVar26 = 2;
    iVar21 = 2;
  }
  local_80 = (undefined8 *)
             CONCAT44((int)((ulong)*(undefined8 *)(piVar25 + 2) >> 0x20),
                      (uint)local_80 & 0xfff00000 | (uint)local_80 & 0xff | iVar26 << 8);
  local_58 = (ulong)local_80;
  uVar12 = uVar3 * 0x25 & uVar22;
  puVar20 = (uint *)(piVar36 + (ulong)uVar12 * 10);
  uVar11 = piVar36[(ulong)uVar12 * 10];
  if (uVar3 == uVar11) {
    return;
  }
  if (uVar11 == 0xffffffff) {
LAB_0061390c:
    puVar28 = puVar20;
  }
  else {
    iVar26 = 1;
    puVar28 = (uint *)0x0;
    do {
      if ((puVar28 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
        puVar28 = puVar20;
      }
      uVar12 = uVar12 + iVar26;
      iVar26 = iVar26 + 1;
      uVar12 = uVar12 & uVar22;
      puVar20 = (uint *)(piVar36 + (ulong)uVar12 * 10);
      uVar11 = piVar36[(ulong)uVar12 * 10];
      if (uVar3 == uVar11) {
        return;
      }
    } while (uVar11 != 0xffffffff);
    if (puVar28 == (uint *)0x0) goto LAB_0061390c;
  }
  iVar26 = *(int *)(param_1 + 0x88) + 1;
  local_50 = local_78;
  local_48 = local_70;
  uStack_40 = uStack_68;
  if ((uint)(iVar26 * 4) < uVar19 * 3) {
    if ((uVar19 - *(int *)(param_1 + 0x8c)) - iVar26 <= uVar19 >> 3) {
      FUN_00612cb4(param_1 + 0x80);
      lVar34 = *(long *)(param_1 + 0x80);
      if (*(int *)(param_1 + 0x90) != 0) {
        uVar11 = *(int *)(param_1 + 0x90) - 1;
        uVar19 = uVar3 * 0x25 & uVar11;
        puVar20 = (uint *)(lVar34 + (ulong)uVar19 * 0x28);
        uVar12 = *(uint *)(lVar34 + (ulong)uVar19 * 0x28);
        if ((uVar3 != uVar12) && (uVar12 != 0xffffffff)) {
          iVar26 = 1;
          puVar28 = (uint *)0x0;
          do {
            if ((puVar28 == (uint *)0x0) && (uVar12 == 0xfffffffe)) {
              puVar28 = puVar20;
            }
            uVar19 = uVar19 + iVar26;
            iVar26 = iVar26 + 1;
            uVar19 = uVar19 & uVar11;
            puVar20 = (uint *)(lVar34 + (ulong)uVar19 * 0x28);
            uVar12 = *(uint *)(lVar34 + (ulong)uVar19 * 0x28);
            if (uVar3 == uVar12) goto LAB_00613a10;
          } while (uVar12 != 0xffffffff);
          if (puVar28 != (uint *)0x0) {
            iVar26 = *(int *)(param_1 + 0x88) + 1;
            goto LAB_00613940;
          }
        }
LAB_00613a10:
        puVar28 = puVar20;
        iVar26 = *(int *)(param_1 + 0x88) + 1;
        goto LAB_00613940;
      }
      iVar26 = *(int *)(param_1 + 0x88) + 1;
      goto LAB_00613c48;
    }
    goto LAB_00613940;
  }
  uVar12 = uVar19 * 2 - 1;
  uVar12 = uVar12 | uVar12 >> 1;
  uVar12 = uVar12 | uVar12 >> 2;
  uVar12 = uVar12 | uVar12 >> 4;
  uVar12 = uVar12 | uVar12 >> 8;
  uVar12 = (uVar12 | uVar12 >> 0x10) + 1;
  if (uVar12 < 0x40) {
    uVar12 = 0x40;
  }
  *(uint *)(param_1 + 0x90) = uVar12;
  puVar17 = operator_new((ulong)uVar12 * 0x28);
  *(undefined4 **)(param_1 + 0x80) = puVar17;
  if (piVar36 == (int *)0x0) {
    uVar19 = *(uint *)(param_1 + 0x90);
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    puVar2 = puVar17 + (ulong)uVar19 * 10;
    if (puVar17 != puVar2) {
      do {
        if (puVar17 != (undefined4 *)0x0) {
          *puVar17 = 0xffffffff;
        }
        puVar17 = puVar17 + 10;
      } while (puVar2 != puVar17);
      goto LAB_00613b20;
    }
    iVar26 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    puVar2 = puVar17 + (ulong)*(uint *)(param_1 + 0x90) * 10;
    for (; puVar17 != puVar2; puVar17 = puVar17 + 10) {
      if (puVar17 != (undefined4 *)0x0) {
        *puVar17 = 0xffffffff;
      }
    }
    for (piVar25 = piVar36; piVar25 != piVar36 + (ulong)uVar19 * 10; piVar25 = piVar25 + 10) {
      iVar26 = *piVar25;
      if (1 < iVar26 + 2U) {
        lVar34 = *(long *)(param_1 + 0x80);
        if (*(int *)(param_1 + 0x90) == 0) {
LAB_00613488:
          uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1000,0x613494);
          (*pcVar9)();
        }
        uVar11 = *(int *)(param_1 + 0x90) - 1;
        uVar12 = iVar26 * 0x25 & uVar11;
        piVar16 = (int *)(lVar34 + (ulong)uVar12 * 0x28);
        iVar10 = *(int *)(lVar34 + (ulong)uVar12 * 0x28);
        if ((iVar26 == iVar10) || (iVar10 == -1)) {
LAB_00613ae4:
          piVar18 = piVar16;
        }
        else {
          iVar29 = 1;
          piVar18 = (int *)0x0;
          do {
            if ((piVar18 == (int *)0x0) && (iVar10 == -2)) {
              piVar18 = piVar16;
            }
            uVar12 = uVar12 + iVar29;
            iVar29 = iVar29 + 1;
            uVar12 = uVar12 & uVar11;
            piVar16 = (int *)(lVar34 + (ulong)uVar12 * 0x28);
            iVar10 = *(int *)(lVar34 + (ulong)uVar12 * 0x28);
            if (iVar26 == iVar10) goto LAB_00613ae4;
          } while (iVar10 != -1);
          if (piVar18 == (int *)0x0) goto LAB_00613ae4;
        }
        *piVar18 = iVar26;
        uVar4 = *(undefined8 *)(piVar25 + 4);
        *(undefined8 *)(piVar18 + 2) = *(undefined8 *)(piVar25 + 2);
        *(undefined8 *)(piVar18 + 4) = uVar4;
        uVar4 = *(undefined8 *)(piVar25 + 8);
        *(undefined8 *)(piVar18 + 6) = *(undefined8 *)(piVar25 + 6);
        *(undefined8 *)(piVar18 + 8) = uVar4;
        *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
      }
    }
    operator_delete(piVar36);
LAB_00613b20:
    puVar17 = *(undefined4 **)(param_1 + 0x80);
    uVar19 = *(uint *)(param_1 + 0x90);
    iVar26 = *(int *)(param_1 + 0x88) + 1;
  }
  if (uVar19 == 0) {
LAB_00613c48:
    *(int *)(param_1 + 0x88) = iVar26;
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(1000,0x613c58);
    (*pcVar9)();
  }
  uVar12 = uVar19 - 1 & uVar3 * 0x25;
  puVar20 = puVar17 + (ulong)uVar12 * 10;
  uVar11 = puVar17[(ulong)uVar12 * 10];
  if ((uVar3 != uVar11) && (uVar11 != 0xffffffff)) {
    iVar10 = 1;
    puVar28 = (uint *)0x0;
    do {
      if ((puVar28 == (uint *)0x0) && (uVar11 == 0xfffffffe)) {
        puVar28 = puVar20;
      }
      uVar12 = uVar12 + iVar10;
      iVar10 = iVar10 + 1;
      uVar12 = uVar12 & uVar19 - 1;
      puVar20 = puVar17 + (ulong)uVar12 * 10;
      uVar11 = puVar17[(ulong)uVar12 * 10];
      if (uVar3 == uVar11) goto LAB_00613b5c;
    } while (uVar11 != 0xffffffff);
    if (puVar28 != (uint *)0x0) goto LAB_00613940;
  }
LAB_00613b5c:
  puVar28 = puVar20;
LAB_00613940:
  *(int *)(param_1 + 0x88) = iVar26;
  if (*puVar28 != 0xffffffff) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
  }
  *puVar28 = uVar3;
  local_58 = CONCAT44(local_58._4_4_,
                      (uint)local_58 & 0xfff00000 | (uint)local_58 & 0xff | iVar21 << 8);
  *(ulong *)(puVar28 + 2) = local_58;
  *(undefined8 *)(puVar28 + 4) = local_50;
  *(undefined8 *)(puVar28 + 6) = local_48;
  *(undefined8 *)(puVar28 + 8) = uStack_40;
  return;
code_r0x006131ec:
  piVar16 = piVar16 + 10;
  goto joined_r0x00613158;
}

