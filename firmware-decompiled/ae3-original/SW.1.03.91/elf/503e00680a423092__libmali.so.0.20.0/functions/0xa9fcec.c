// 功能：功能未能确认；反编译遇到无效指令，控制流可能截断。
// rea decompile_all
// name: FUN_00a9fcec
// address: 0xa9fcec
// body: available
// range: 0xa9fcec-0xaa248b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00a9fcec(long *param_1,long param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong *puVar16;
  long lVar17;
  undefined4 *puVar18;
  void *__s;
  void *pvVar19;
  long lVar20;
  ulong *puVar21;
  int *piVar22;
  undefined4 *puVar23;
  uint uVar24;
  long *plVar25;
  int *piVar26;
  undefined1 *puVar27;
  code *pcVar28;
  ulong *puVar29;
  long *plVar30;
  ulong uVar31;
  long *plVar32;
  ulong *puVar33;
  uint uVar34;
  int iVar35;
  ulong *puVar36;
  ulong *puVar37;
  ulong *puVar38;
  ushort uVar39;
  undefined8 *puVar40;
  ulong *puVar41;
  char *pcVar42;
  ulong *puVar43;
  int *piVar44;
  undefined8 *puVar45;
  ulong *puVar46;
  ulong *local_130;
  ulong local_118;
  long *local_e8;
  ulong local_e0;
  undefined1 auStack_d0 [8];
  int local_c8;
  int local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8 [2];
  ulong *local_b0;
  long lStack_a8;
  ulong local_a0;
  long lStack_98;
  ulong uStack_90;
  ulong local_88;
  ulong local_80 [2];
  char local_70;
  undefined7 uStack_6f;
  ulong *local_60;
  ulong *local_58;
  uint local_50;
  uint local_4c;
  uint local_48 [2];
  ulong local_40 [3];
  undefined4 local_28;
  
  lVar11 = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[2] = param_2;
  param_1[3] = *(long *)(param_2 + 8);
  pcVar28 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar28 != (code *)&LAB_005bb2fc) {
    lVar11 = (*pcVar28)(*(long **)(param_2 + 0x10));
  }
  param_1[4] = lVar11;
  lVar11 = 0;
  pcVar28 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar28 != (code *)&LAB_005bb30c) {
    lVar11 = (*pcVar28)(*(long **)(param_2 + 0x10));
  }
  param_1[5] = lVar11;
  param_1[6] = *(long *)(param_2 + 0x28);
  uVar12 = **(ulong **)(param_2 + 0x160);
  local_e0 = uVar12 & 0x10;
  if (((uint)uVar12 >> 4 & 1) != 0) goto LAB_00aa0980;
  *(byte *)((long)param_1 + 0x3c) = (byte)(uVar12 >> 6) & 1;
  uVar12 = **(ulong **)(param_2 + 0x160);
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *(byte *)((long)param_1 + 0x3d) = (byte)(uVar12 >> 7) & 1;
  if (*param_1 != 0) {
    plVar25 = *(long **)(*param_1 + 8);
    plVar25 = (long *)(**(code **)(*plVar25 + 0x10))(plVar25,&DAT_013e9919,1);
    if (plVar25 == (long *)0x0) {
      param_1[0x45] = 0;
LAB_00aa2308:
      plVar25 = (long *)(**(code **)(**(long **)(*param_1 + 8) + 0x10))
                                  (*(long **)(*param_1 + 8),&DAT_013e9a08,1);
      if (plVar25 == (long *)0x0) {
        lVar11 = 0;
      }
      else {
        lVar11 = (**(code **)(*plVar25 + 0x60))(plVar25,&DAT_013e9a08);
      }
      param_1[0x44] = lVar11;
    }
    else {
      lVar11 = (**(code **)(*plVar25 + 0x60))(plVar25,&DAT_013e9919);
      param_1[0x45] = lVar11;
      if (lVar11 == 0) goto LAB_00aa2308;
    }
    plVar25 = (long *)(**(code **)(**(long **)(*param_1 + 8) + 0x10))
                                (*(long **)(*param_1 + 8),&DAT_013e99f9,1);
    if (plVar25 == (long *)0x0) {
      lVar11 = 0;
    }
    else {
      lVar11 = (**(code **)(*plVar25 + 0x60))(plVar25,&DAT_013e99f9);
    }
    param_1[0x46] = lVar11;
    plVar25 = (long *)(**(code **)(**(long **)(*param_1 + 8) + 0x10))
                                (*(long **)(*param_1 + 8),&DAT_013edba9,1);
    if (plVar25 == (long *)0x0) {
      lVar11 = 0;
    }
    else {
      lVar11 = (**(code **)(*plVar25 + 0x60))(plVar25,&DAT_013edba9);
    }
    param_1[0x47] = lVar11;
  }
  if ((((uint)**(undefined8 **)(param_2 + 0x160) >> 3 & 1) != 0) &&
     (*(int *)(param_1[6] + 0x20) != 0)) {
    FUN_00a98278(param_1,"Function has NoVRegs property but there are VReg operands",param_2);
  }
  FUN_00a9ba98(param_1);
  uVar12 = *(ulong *)(param_2 + 0x148);
  if (uVar12 != param_2 + 0x140U) {
    puVar41 = (ulong *)(param_1 + 0x19);
    do {
      puVar16 = (ulong *)(uVar12 + 0x18);
      FUN_00a9d068(param_1,uVar12);
      puVar46 = *(ulong **)(uVar12 + 0x20);
      if (puVar46 == puVar16) {
LAB_00aa0134:
        uVar24 = *(uint *)(param_1 + 0x43);
        lVar11 = param_1[0x41];
        if (uVar24 == 0) goto LAB_00aa0850;
LAB_00aa0144:
        uVar7 = ((uint)(uVar12 >> 4) & 0xfffffff ^ (uint)uVar12 >> 9) & uVar24 - 1;
        puVar46 = (ulong *)(lVar11 + (ulong)uVar7 * 0x148);
        uVar13 = *(ulong *)(lVar11 + (ulong)uVar7 * 0x148);
        puVar16 = puVar46 + 8;
        local_a0 = uVar12;
        if (uVar12 != uVar13) {
          if (uVar13 != 0xfffffffffffffff8) {
            iVar9 = 1;
            puVar16 = (ulong *)0x0;
            do {
              uVar7 = uVar7 + iVar9 & uVar24 - 1;
              if ((puVar16 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
                puVar16 = puVar46;
              }
              iVar9 = iVar9 + 1;
              puVar46 = (ulong *)(lVar11 + (ulong)uVar7 * 0x148);
              uVar13 = *(ulong *)(lVar11 + (ulong)uVar7 * 0x148);
              if (uVar12 == uVar13) {
                puVar16 = puVar46 + 8;
                goto LAB_00aa0170;
              }
            } while (uVar13 != 0xfffffffffffffff8);
            if (puVar16 != (ulong *)0x0) {
              puVar46 = puVar16;
            }
          }
          iVar9 = (int)param_1[0x42] + 1;
          if (uVar24 * 3 <= (uint)(iVar9 * 4)) goto LAB_00aa0850;
          if ((uVar24 - *(int *)((long)param_1 + 0x214)) - iVar9 <= uVar24 >> 3) goto LAB_00aa0854;
          goto LAB_00aa0a14;
        }
      }
      else {
        uVar39 = 0;
        local_130 = (ulong *)0x0;
        do {
          while (puVar46[4] == uVar12) {
            if (uVar39 == 0) {
              if (((*(ushort *)((long)puVar46 + 0x36) >> 2 & 1) != 0) &&
                 (FUN_00a98a6c(param_1,
                               "BundledPred flag is set, but BundledSucc not set on predecessor",
                               puVar46), (*(ushort *)((long)puVar46 + 0x36) & 4) != 0))
              goto LAB_00aa0590;
LAB_00a9ffc4:
              if (local_130 != (ulong *)0x0) {
                FUN_00a9cea4(param_1,local_130);
              }
              if (param_1[0x47] != 0) {
                local_b0 = puVar46;
                cVar6 = FUN_00a9a250(param_1[0x47] + 0xf0,&local_b0,&local_60);
                if (cVar6 != '\0') {
                  uVar13 = FUN_009ec9b0(param_1[0x47],puVar46);
                  if ((*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3) <=
                      (*(uint *)((param_1[0x40] & 0xfffffffffffffff8U) + 0x18) |
                      (uint)((ulong)param_1[0x40] >> 1) & 3)) {
                    FUN_00a98a6c(param_1,"Instruction index out of order",puVar46);
                    uVar14 = FUN_010210a8();
                    uVar14 = FUN_005debd0(uVar14,"Last instruction was at ");
                    lStack_a8 = param_1[0x40];
                    FUN_00af1240(&lStack_a8,uVar14);
                    func_0x00a96d4c(uVar14);
                  }
                  param_1[0x40] = uVar13;
                }
              }
              cVar6 = FUN_005f5eb8(puVar46,7,1);
              local_130 = puVar46;
              if (cVar6 != '\0') {
                pcVar28 = *(code **)(*(long *)param_1[4] + 0x270);
                if ((pcVar28 == (code *)&LAB_00661724) ||
                   (cVar6 = (*pcVar28)((long *)param_1[4],puVar46), cVar6 == '\0')) {
                  if (param_1[9] == 0) {
                    param_1[9] = (long)puVar46;
                  }
                  goto LAB_00aa00a4;
                }
              }
              if (param_1[9] != 0) {
                FUN_00a98a6c(param_1,"Non-terminator instruction after the first terminator",puVar46
                            );
                uVar14 = FUN_010210a8();
                uVar14 = FUN_005debd0(uVar14,"First terminator was:\t");
                FUN_00a5e65c(param_1[9],uVar14,1,0,0,1,0);
              }
            }
            else {
              if (((*(ushort *)((long)puVar46 + 0x36) >> 2 & 1) == 0) &&
                 (FUN_00a98a6c(param_1,
                               "Missing BundledPred flag, BundledSucc was set on predecessor",
                               puVar46), (*(ushort *)((long)puVar46 + 0x36) & 4) == 0))
              goto LAB_00a9ffc4;
LAB_00aa0590:
              if (local_130 == (ulong *)0x0) {
                FUN_00a98a6c(param_1,"No bundle header",puVar46);
              }
            }
LAB_00aa00a4:
            lVar11 = 0;
            FUN_00a9a2fc(param_1,puVar46);
            uVar13 = puVar46[6];
            iVar9 = 0;
            if ((int)uVar13 != 0) {
              do {
                lVar15 = puVar46[5] + lVar11;
                lVar11 = lVar11 + 0x20;
                if (*(ulong **)(lVar15 + 8) != puVar46) {
                  FUN_00a98a6c(param_1,"Instruction has operand with wrong parent set",puVar46);
                }
                iVar35 = iVar9 + 1;
                FUN_00a9e3cc(param_1,lVar15,iVar9);
                iVar9 = iVar35;
              } while (iVar35 != (int)uVar13);
            }
            puVar1 = (ushort *)((long)puVar46 + 0x36);
            puVar46 = (ulong *)puVar46[1];
            uVar39 = *puVar1 >> 3 & 1;
            if (puVar16 == puVar46) goto LAB_00aa011c;
          }
          FUN_00a98818(param_1,"Bad instruction parent pointer",uVar12);
          uVar14 = FUN_010210a8();
          uVar14 = FUN_005debd0(uVar14,"Instruction: ");
          FUN_00a5e65c(puVar46,uVar14,1,0,0,1,0);
          puVar46 = (ulong *)puVar46[1];
        } while (puVar16 != puVar46);
LAB_00aa011c:
        if (local_130 != (ulong *)0x0) {
          FUN_00a9cea4(param_1,local_130);
        }
        if (uVar39 == 0) goto LAB_00aa0134;
        local_60 = puVar16;
        FUN_00a9a218(&local_60);
        FUN_00a98a6c(param_1,"BundledSucc flag set on last instruction in block",local_60);
        uVar24 = *(uint *)(param_1 + 0x43);
        lVar11 = param_1[0x41];
        if (uVar24 != 0) goto LAB_00aa0144;
LAB_00aa0850:
        uVar24 = uVar24 * 2;
LAB_00aa0854:
        local_a0 = uVar12;
        FUN_00a975a0(param_1 + 0x41,uVar24);
        FUN_00a96c90(param_1 + 0x41,&local_a0,&local_60);
        iVar9 = (int)param_1[0x42] + 1;
        puVar46 = local_60;
LAB_00aa0a14:
        *(int *)(param_1 + 0x42) = iVar9;
        if (*puVar46 != 0xfffffffffffffff8) {
          *(int *)((long)param_1 + 0x214) = *(int *)((long)param_1 + 0x214) + -1;
        }
        *puVar46 = local_a0;
        puVar16 = puVar46 + 8;
        memset(puVar46 + 1,0,0x140);
        puVar46[0x11] = (ulong)(puVar46 + 0x15);
        puVar46[0x12] = (ulong)(puVar46 + 0x15);
        *(undefined4 *)(puVar46 + 0x13) = 8;
        puVar46[0x1d] = (ulong)(puVar46 + 0x21);
        puVar46[0x1e] = (ulong)(puVar46 + 0x21);
        *(undefined4 *)(puVar46 + 0x1f) = 8;
      }
LAB_00aa0170:
      if (puVar41 != puVar16) {
        operator_delete((void *)*puVar16);
        uVar24 = *(uint *)(param_1 + 0x1b);
        *(uint *)(puVar46 + 10) = uVar24;
        if (uVar24 == 0) {
          puVar46[8] = 0;
          *(undefined4 *)(puVar16 + 1) = 0;
          *(undefined4 *)((long)puVar16 + 0xc) = 0;
        }
        else {
          pvVar19 = operator_new((ulong)uVar24 << 2);
          puVar46[8] = (ulong)pvVar19;
          *(int *)(puVar46 + 9) = (int)param_1[0x1a];
          *(undefined4 *)((long)puVar46 + 0x4c) = *(undefined4 *)((long)param_1 + 0xd4);
          memcpy(pvVar19,(void *)param_1[0x19],(ulong)(uint)puVar46[10] << 2);
        }
      }
      iVar9 = (int)param_1[0x1a];
      if (iVar9 == 0) {
        if (*(int *)((long)param_1 + 0xd4) != 0) {
          uVar24 = *(uint *)(param_1 + 0x1b);
          if ((uVar24 == 0) || (uVar24 < 0x41)) goto LAB_00aa0924;
          operator_delete((void *)*puVar41);
          *(undefined4 *)(param_1 + 0x1b) = 0;
          param_1[0x19] = 0;
          *(undefined4 *)(param_1 + 0x1a) = 0;
          *(undefined4 *)((long)param_1 + 0xd4) = 0;
        }
      }
      else {
        uVar24 = *(uint *)(param_1 + 0x1b);
        if (((uint)(iVar9 * 4) < uVar24) && (0x40 < uVar24)) {
          if ((iVar9 + -1 == 0) ||
             (uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar9 + -1) & 0x1f), (int)uVar7 < 0x41)) {
            uVar7 = 0x40;
          }
          else if (uVar24 == uVar7) {
            puVar18 = (undefined4 *)param_1[0x19];
            *(undefined4 *)(param_1 + 0x1a) = 0;
            puVar23 = puVar18 + uVar24;
            *(undefined4 *)((long)param_1 + 0xd4) = 0;
            for (; puVar18 != puVar23; puVar18 = puVar18 + 1) {
              if (puVar18 != (undefined4 *)0x0) {
                *puVar18 = 0xffffffff;
              }
            }
            goto LAB_00aa01d8;
          }
          operator_delete((void *)*puVar41);
          uVar24 = (uVar7 << 2) / 3 + 1;
          uVar24 = uVar24 | uVar24 >> 1;
          uVar24 = uVar24 | uVar24 >> 2;
          uVar24 = uVar24 | uVar24 >> 4;
          uVar24 = uVar24 | uVar24 >> 8;
          lVar11 = (ulong)(uVar24 | uVar24 >> 0x10) + 1;
          *(int *)(param_1 + 0x1b) = (int)lVar11;
          puVar23 = operator_new(lVar11 * 4);
          *(undefined4 *)(param_1 + 0x1a) = 0;
          param_1[0x19] = (long)puVar23;
          *(undefined4 *)((long)param_1 + 0xd4) = 0;
          puVar18 = puVar23 + *(uint *)(param_1 + 0x1b);
          for (; puVar23 != puVar18; puVar23 = puVar23 + 1) {
            if (puVar23 != (undefined4 *)0x0) {
              *puVar23 = 0xffffffff;
            }
          }
        }
        else {
LAB_00aa0924:
          __s = (void *)param_1[0x19];
          pvVar19 = (void *)((long)__s + (ulong)uVar24 * 4);
          if (__s != pvVar19) {
            memset(__s,0xff,((long)pvVar19 - ((long)__s + 4) & 0xfffffffffffffffcU) + 4);
          }
          *(undefined4 *)(param_1 + 0x1a) = 0;
          *(undefined4 *)((long)param_1 + 0xd4) = 0;
        }
      }
LAB_00aa01d8:
      if (param_1[0x47] != 0) {
        uVar13 = *(ulong *)(*(long *)(param_1[0x47] + 0x108) +
                            (ulong)*(uint *)(local_a0 + 0x30) * 0x10 + 8);
        if ((*(uint *)((uVar13 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar13 >> 1) & 3) <=
            (*(uint *)((param_1[0x40] & 0xfffffffffffffff8U) + 0x18) |
            (uint)((ulong)param_1[0x40] >> 1) & 3)) {
          FUN_00a98818(param_1,"Block ends before last instruction index");
          uVar14 = FUN_010210a8();
          uVar14 = FUN_005debd0(uVar14,"Block ends at ");
          uStack_90 = uVar13;
          FUN_00af1240(&uStack_90,uVar14);
          lVar11 = FUN_005debd0(uVar14," last instruction was at ");
          lStack_98 = param_1[0x40];
          FUN_00af1240(&lStack_98,lVar11);
          puVar27 = *(undefined1 **)(lVar11 + 0x18);
          if (puVar27 < *(undefined1 **)(lVar11 + 0x10)) {
            *(undefined1 **)(lVar11 + 0x18) = puVar27 + 1;
            *puVar27 = 10;
          }
          else {
            FUN_0101f140(lVar11,10);
          }
        }
        param_1[0x40] = uVar13;
      }
      uVar12 = *(ulong *)(uVar12 + 8);
    } while (param_2 + 0x140U != uVar12);
  }
  local_e8 = param_1 + 0x19;
  lVar11 = param_1[2];
  local_60 = local_40;
  local_50 = 8;
  local_4c = 0;
  local_48[0] = 0;
  local_118 = *(ulong *)(lVar11 + 0x148);
  local_58 = local_60;
  if (local_118 != lVar11 + 0x140U) {
    plVar25 = param_1 + 0x41;
    do {
      local_80[0] = local_118;
      lVar15 = FUN_00a97978(plVar25,local_80);
      if (*(char *)(lVar15 + 8) != '\0') {
        puVar16 = *(ulong **)(local_118 + 0x60);
        for (puVar41 = *(ulong **)(local_118 + 0x58); puVar41 != puVar16; puVar41 = puVar41 + 1) {
          local_80[0] = *puVar41;
          lVar17 = FUN_00a97978(plVar25,local_80);
          if (*(int *)(lVar15 + 0x48) == 0) {
            piVar44 = (int *)(*(long *)(lVar15 + 0x40) + (ulong)*(uint *)(lVar15 + 0x50) * 4);
            piVar26 = piVar44;
          }
          else {
            piVar26 = *(int **)(lVar15 + 0x40);
            piVar44 = piVar26 + *(uint *)(lVar15 + 0x50);
            if (piVar26 == piVar44) {
              piVar26 = piVar44;
            }
            else {
              iVar9 = *piVar26;
              while (iVar9 + 2U < 2) {
                piVar26 = piVar26 + 1;
                if (piVar44 == piVar26) break;
                iVar9 = *piVar26;
              }
            }
          }
          bVar5 = false;
joined_r0x00aa031c:
          if (piVar44 != piVar26) {
            local_c8 = *piVar26;
            if ((((local_c8 < 0) &&
                 (cVar6 = FUN_008c11a4(lVar17 + 0x28,&local_c8,local_80), cVar6 == '\0')) &&
                (cVar6 = FUN_008c11a4(lVar17 + 0x40,&local_c8,local_80), cVar6 == '\0')) &&
               (FUN_00a9cbe8(local_80,lVar17 + 0x58,&local_c8,&local_88), local_70 != '\0')) {
              bVar5 = true;
            }
            do {
              piVar26 = piVar26 + 1;
              if (piVar44 == piVar26) break;
            } while (*piVar26 + 2U < 2);
            goto joined_r0x00aa031c;
          }
          if (bVar5) {
            FUN_00a38830(local_80,&local_60,*puVar41);
          }
        }
      }
      local_118 = *(ulong *)(local_118 + 8);
    } while (lVar11 + 0x140U != local_118);
    uVar12 = (ulong)local_4c;
    if (local_4c != local_48[0]) {
      if (local_58 == local_60) goto LAB_00aa0774;
LAB_00aa03c0:
      puVar41 = local_58 + local_50;
      if (puVar41 == local_58) {
        local_88 = *local_58;
      }
      else {
        local_88 = *local_58;
        puVar16 = local_58;
        if (local_88 + 2 < 2) goto LAB_00aa1870;
      }
LAB_00aa03e4:
      uVar12 = local_88;
      puVar41 = (ulong *)FUN_00ffdd34(&local_60,local_88);
      if (uVar12 == *puVar41) goto LAB_00aa07d4;
      if (local_60 == local_58) {
        puVar41 = local_60 + local_4c;
        puVar16 = puVar41;
      }
      else {
        puVar41 = local_58 + local_50;
        puVar16 = puVar41;
      }
LAB_00aa0418:
      do {
        if (puVar16 != puVar41) {
          *puVar41 = 0xfffffffffffffffe;
          local_48[0] = local_48[0] + 1;
        }
        lVar11 = FUN_00a97ae4(plVar25,&local_88);
        puVar41 = *(ulong **)(local_88 + 0x60);
        puVar16 = *(ulong **)(local_88 + 0x58);
        if (puVar16 != puVar41) {
          do {
            if (*puVar16 != local_88) {
              local_80[0] = *puVar16;
              lVar15 = FUN_00a97978(plVar25,local_80);
              if (*(int *)(lVar11 + 0x60) == 0) {
                piVar44 = (int *)(*(long *)(lVar11 + 0x58) + (ulong)*(uint *)(lVar11 + 0x68) * 4);
                piVar26 = piVar44;
              }
              else {
                piVar26 = *(int **)(lVar11 + 0x58);
                piVar44 = piVar26 + *(uint *)(lVar11 + 0x68);
                if (piVar26 == piVar44) {
                  piVar26 = piVar44;
                }
                else {
                  iVar9 = *piVar26;
                  while (iVar9 + 2U < 2) {
                    piVar26 = piVar26 + 1;
                    if (piVar44 == piVar26) break;
                    iVar9 = *piVar26;
                  }
                }
              }
              bVar5 = false;
joined_r0x00aa04c8:
              if (piVar44 != piVar26) {
                local_c4 = *piVar26;
                if (((local_c4 < 0) &&
                    (cVar6 = FUN_008c11a4(lVar15 + 0x28,&local_c4,local_80), cVar6 == '\0')) &&
                   ((cVar6 = FUN_008c11a4(lVar15 + 0x40,&local_c4,local_80), cVar6 == '\0' &&
                    (FUN_00a9cbe8(local_80,lVar15 + 0x58,&local_c4,local_b8), local_70 != '\0')))) {
                  bVar5 = true;
                }
                do {
                  piVar26 = piVar26 + 1;
                  if (piVar44 == piVar26) break;
                } while (*piVar26 + 2U < 2);
                goto joined_r0x00aa04c8;
              }
              if (bVar5) {
                FUN_00a38830(local_80,&local_60,*puVar16);
              }
            }
            if (puVar41 == puVar16 + 1) break;
            puVar16 = puVar16 + 1;
          } while( true );
        }
        uVar12 = (ulong)local_4c;
        if (local_4c == local_48[0]) break;
        if (local_58 != local_60) goto LAB_00aa03c0;
LAB_00aa0774:
        puVar41 = local_60 + uVar12;
        if (puVar41 == local_60) {
          local_88 = *local_60;
          puVar41 = local_60;
        }
        else {
          local_88 = *local_58;
          puVar16 = local_58;
          if (local_88 + 2 < 2) {
LAB_00aa1870:
            do {
              puVar16 = puVar16 + 1;
              if (puVar16 == puVar41) {
                local_88 = *puVar16;
                break;
              }
              local_88 = *puVar16;
            } while (local_88 + 2 < 2);
            if (local_58 != local_60) goto LAB_00aa03e4;
          }
          puVar41 = local_58;
          if (local_58 != local_58 + uVar12) {
            uVar13 = *local_58;
            while ((local_88 != uVar13 && (puVar41 = puVar41 + 1, puVar41 != local_58 + uVar12))) {
              uVar13 = *puVar41;
            }
LAB_00aa07d4:
            if (local_60 != local_58) {
              puVar16 = local_58 + local_50;
              goto LAB_00aa0418;
            }
          }
        }
        puVar16 = local_60 + local_4c;
      } while( true );
    }
    if (local_60 != local_58) {
      free(local_58);
    }
    lVar11 = param_1[2];
  }
  puVar41 = *(ulong **)(lVar11 + 0x148);
  if (puVar41 == (ulong *)(lVar11 + 0x140U)) {
    local_60 = local_40;
    local_50 = 8;
    local_4c = 0;
    local_48[0] = 0;
    local_58 = local_60;
LAB_00aa1438:
    if (local_60 != local_58) {
      free(local_58);
    }
    lVar11 = param_1[2];
  }
  else {
    plVar25 = param_1 + 0x41;
    do {
      local_60 = puVar41;
      lVar15 = FUN_00a97978(plVar25,&local_60);
      local_50 = 8;
      local_60 = local_40;
      local_4c = 0;
      local_48[0] = 0;
      puVar16 = (ulong *)puVar41[4];
      local_58 = local_60;
      if ((puVar16 == puVar41 + 3) ||
         ((*(short *)puVar16[3] != 0 && (*(short *)puVar16[3] != 0x2d)))) {
LAB_00aa0acc:
        puVar41 = (ulong *)puVar41[1];
      }
      else {
        puVar46 = local_40;
        puVar37 = puVar46;
        do {
          if (puVar37 == puVar46) {
LAB_00aa128c:
            local_4c = 0;
            local_48[0] = 0;
          }
          else {
            if ((local_50 <= (local_4c - local_48[0]) * 4) || (local_50 < 0x21)) {
              memset(puVar46,-1,(ulong)local_50 << 3);
              goto LAB_00aa128c;
            }
            FUN_00ffdc60(&local_60);
          }
          pcVar42 = (char *)puVar16[5];
          if ((*pcVar42 == '\0') && ((pcVar42[3] & 1U) != 0)) {
            if (((pcVar42[2] & 0xf0U) != 0) || ((pcVar42[3] & 0xe2U) != 0)) {
              FUN_00a98bc8(param_1,"Unexpected flag on PHI operand",pcVar42,0,0);
            }
            if (-1 < *(int *)(pcVar42 + 4)) {
              FUN_00a98bc8(param_1,"Expected first PHI operand to be a virtual register",pcVar42,0,0
                          );
            }
            uVar24 = (uint)puVar16[6];
            if (uVar24 != 1) {
              uVar12 = 1;
              do {
                while( true ) {
                  uVar13 = puVar16[5];
                  lVar17 = uVar13 + uVar12 * 0x20;
                  iVar9 = (int)uVar12;
                  if (*(char *)(uVar13 + uVar12 * 0x20) == '\0') break;
                  FUN_00a98bc8(param_1,"Expected PHI operand to be a register",lVar17,uVar12,0);
LAB_00aa0c20:
                  uVar12 = (ulong)(iVar9 + 2U);
                  if (uVar24 == iVar9 + 2U) goto LAB_00aa0d54;
                }
                if (((*(byte *)(lVar17 + 3) & 0xe2) == 0) && ((*(byte *)(lVar17 + 2) & 0xf0) == 0))
                {
                  uVar31 = (ulong)(iVar9 + 1);
                  lVar20 = uVar13 + uVar31 * 0x20;
                  cVar6 = *(char *)(uVar13 + uVar31 * 0x20);
                }
                else {
                  FUN_00a98bc8(param_1,"Unexpected flag on PHI operand",lVar17,uVar12,0);
                  uVar31 = (ulong)(iVar9 + 1);
                  lVar20 = puVar16[5] + uVar31 * 0x20;
                  cVar6 = *(char *)(puVar16[5] + uVar31 * 0x20);
                }
                if (cVar6 != '\x04') {
                  FUN_00a98bc8(param_1,"Expected PHI operand to be a basic block",lVar20,uVar31,0);
                  goto LAB_00aa0c20;
                }
                uVar13 = *(ulong *)(lVar20 + 0x10);
                cVar6 = FUN_00a28a74(uVar13,puVar41);
                if (cVar6 == '\0') {
                  FUN_00a98bc8(param_1,"PHI input is not a predecessor block",lVar20,iVar9 + 1,0);
                  goto LAB_00aa0c20;
                }
                if (*(char *)(lVar15 + 8) == '\0') goto LAB_00aa0c20;
                FUN_00a38830(local_80,&local_60,uVar13);
                local_80[0] = uVar13;
                lVar20 = FUN_00a97978(plVar25,local_80);
                if (((*(byte *)(lVar17 + 3) >> 4 & 1) != 0) || (*(char *)(lVar20 + 8) == '\0'))
                goto LAB_00aa0c20;
                local_c0 = *(undefined4 *)(lVar17 + 4);
                cVar6 = FUN_008c11a4(lVar20 + 0x40,&local_c0,local_80);
                if ((cVar6 != '\0') ||
                   (cVar6 = FUN_008c11a4(lVar20 + 0x58,&local_c0,local_80), cVar6 != '\0'))
                goto LAB_00aa0c20;
                FUN_00a98bc8(param_1,"PHI operand is not live-out from predecessor",lVar17,uVar12,0)
                ;
                uVar12 = (ulong)(iVar9 + 2U);
              } while (uVar24 != iVar9 + 2U);
            }
LAB_00aa0d54:
            if (*(char *)(lVar15 + 8) == '\0') goto LAB_00aa0f00;
            puVar36 = (ulong *)puVar41[8];
            puVar43 = (ulong *)puVar41[9];
            if (puVar36 == puVar43) goto LAB_00aa0f00;
            puVar37 = local_60;
            puVar46 = local_58;
            do {
              uVar12 = *puVar36;
              if (puVar37 == puVar46) {
                puVar33 = puVar37 + local_4c;
                puVar21 = puVar37;
                if (puVar37 == puVar33) {
                  puVar33 = puVar37;
                }
                else {
                  uVar13 = *puVar37;
                  while (uVar12 != uVar13) {
                    puVar21 = puVar21 + 1;
                    if (puVar33 == puVar21) {
                      puVar21 = puVar33;
                      goto LAB_00aa0e38;
                    }
                    uVar13 = *puVar21;
                  }
                }
LAB_00aa0e38:
                puVar29 = puVar21;
                if (puVar21 == puVar33) goto LAB_00aa0dd4;
                puVar38 = puVar37;
                puVar29 = puVar33;
                if (*puVar21 + 2 < 2) {
LAB_00aa1230:
                  do {
                    puVar21 = puVar21 + 1;
                    if (puVar29 == puVar21) goto LAB_00aa0e50;
                  } while (*puVar21 + 2 < 2);
                  puVar29 = puVar21;
                  if (puVar37 == puVar38) goto LAB_00aa1258;
                }
                else {
LAB_00aa0e50:
                  puVar29 = puVar21;
                  if (puVar37 == puVar38) {
LAB_00aa1258:
                    puVar33 = puVar37 + local_4c;
                    goto LAB_00aa0dd4;
                  }
                }
LAB_00aa0e5c:
                if (puVar38 + local_50 == puVar21) goto LAB_00aa0e68;
              }
              else {
                puVar21 = (ulong *)FUN_00ffdd34(&local_60,uVar12);
                puVar37 = local_60;
                puVar46 = local_58;
                if (uVar12 == *puVar21) {
                  if (local_60 == local_58) {
                    puVar33 = local_60 + local_4c;
                    goto LAB_00aa0e38;
                  }
                  puVar29 = local_58 + local_50;
                  puVar33 = puVar29;
                  if (puVar21 == puVar29) goto LAB_00aa0dd4;
                  puVar38 = local_58;
                  if (uVar12 + 2 < 2) goto LAB_00aa1230;
                  goto LAB_00aa0e5c;
                }
                if (local_60 == local_58) {
                  puVar21 = local_60 + local_4c;
                  puVar33 = puVar21;
                  goto LAB_00aa0e38;
                }
                puVar29 = local_58 + local_50;
                puVar33 = puVar29;
LAB_00aa0dd4:
                if (puVar33 == puVar29) {
LAB_00aa0e68:
                  FUN_00a98a6c(param_1,"Missing PHI operand",puVar16);
                  uVar14 = FUN_010210a8();
                  FUN_00a2406c(local_80,uVar12);
                  FUN_006b21a4(local_80,uVar14);
                  FUN_005debd0(uVar14," is a predecessor according to the CFG.\n");
                  if ((code *)CONCAT71(uStack_6f,local_70) != (code *)0x0) {
                    (*(code *)CONCAT71(uStack_6f,local_70))(local_80,local_80,3);
                  }
                  puVar37 = local_60;
                  puVar46 = local_58;
                }
              }
              puVar36 = puVar36 + 1;
            } while (puVar43 != puVar36);
          }
          else {
            FUN_00a98bc8(param_1,"Expected first PHI operand to be a register def",pcVar42,0,0);
LAB_00aa0f00:
            puVar37 = local_60;
            puVar46 = local_58;
          }
          if (((uint)*puVar16 >> 2 & 1) == 0) {
            while ((*(ushort *)((long)puVar16 + 0x36) >> 3 & 1) != 0) {
              puVar16 = (ulong *)puVar16[1];
            }
          }
          puVar16 = (ulong *)puVar16[1];
        } while ((puVar41 + 3 != puVar16) &&
                ((*(short *)puVar16[3] == 0 || (*(short *)puVar16[3] == 0x2d))));
        if (puVar46 == puVar37) goto LAB_00aa0acc;
        free(puVar46);
        puVar41 = (ulong *)puVar41[1];
      }
    } while ((ulong *)(lVar11 + 0x140U) != puVar41);
    lVar11 = param_1[2];
    local_60 = local_40;
    local_118 = *(ulong *)(lVar11 + 0x148);
    local_50 = 8;
    local_4c = 0;
    local_48[0] = 0;
    local_58 = local_60;
    if (lVar11 + 0x140U != local_118) {
      do {
        local_80[0] = local_118;
        lVar15 = FUN_00a97978(plVar25,local_80);
        puVar16 = *(ulong **)(local_118 + 0x48);
        for (puVar41 = *(ulong **)(local_118 + 0x40); puVar41 != puVar16; puVar41 = puVar41 + 1) {
          local_80[0] = *puVar41;
          lVar17 = FUN_00a97978(plVar25,local_80);
          if (*(int *)(lVar15 + 0x18) == 0) {
            piVar44 = (int *)(*(long *)(lVar15 + 0x10) + (ulong)*(uint *)(lVar15 + 0x20) * 0x10);
            piVar26 = piVar44;
          }
          else {
            piVar26 = *(int **)(lVar15 + 0x10);
            piVar44 = piVar26 + (ulong)*(uint *)(lVar15 + 0x20) * 4;
            if (piVar26 == piVar44) {
              piVar26 = piVar44;
            }
            else {
              iVar9 = *piVar26;
              while (iVar9 + 2U < 2) {
                piVar26 = piVar26 + 4;
                if (piVar44 == piVar26) break;
                iVar9 = *piVar26;
              }
            }
          }
          bVar5 = false;
joined_r0x00aa1038:
          if (piVar44 != piVar26) {
            local_bc = *piVar26;
            if (((local_bc < 0) &&
                (cVar6 = FUN_008c11a4(lVar17 + 0x40,&local_bc,local_80), cVar6 == '\0')) &&
               (FUN_00a9cbe8(local_80,lVar17 + 0x70,&local_bc,&local_88), local_70 != '\0')) {
              bVar5 = true;
            }
            do {
              piVar26 = piVar26 + 4;
              if (piVar44 == piVar26) break;
            } while (*piVar26 + 2U < 2);
            goto joined_r0x00aa1038;
          }
          if (bVar5) {
            FUN_00a38830(local_80,&local_60,*puVar41);
          }
        }
        local_118 = *(ulong *)(local_118 + 8);
      } while (lVar11 + 0x140U != local_118);
      if (local_48[0] != local_4c) {
        do {
          uVar24 = local_4c;
          if (local_60 != local_58) {
            uVar24 = local_50;
          }
          puVar41 = local_58 + uVar24;
          if (puVar41 == local_58) {
            local_88 = *puVar41;
          }
          else {
            local_88 = *local_58;
            puVar16 = local_58;
            if (local_88 + 2 < 2) {
              do {
                puVar16 = puVar16 + 1;
                if (puVar16 == puVar41) {
                  local_88 = *puVar16;
                  break;
                }
                local_88 = *puVar16;
              } while (local_88 + 2 < 2);
            }
          }
          FUN_009b661c(&local_60,local_88);
          lVar11 = FUN_00a97ae4(plVar25,&local_88);
          puVar41 = *(ulong **)(local_88 + 0x48);
          puVar16 = *(ulong **)(local_88 + 0x40);
          if (puVar16 != puVar41) {
            do {
              if (*puVar16 != local_88) {
                local_80[0] = *puVar16;
                lVar15 = FUN_00a97978(plVar25,local_80);
                if (*(int *)(lVar11 + 0x78) == 0) {
                  piVar44 = (int *)(*(long *)(lVar11 + 0x70) + (ulong)*(uint *)(lVar11 + 0x80) * 4);
                  piVar26 = piVar44;
                }
                else {
                  piVar26 = *(int **)(lVar11 + 0x70);
                  piVar44 = piVar26 + *(uint *)(lVar11 + 0x80);
                  if (piVar26 == piVar44) {
                    piVar26 = piVar44;
                  }
                  else {
                    iVar9 = *piVar26;
                    while (iVar9 + 2U < 2) {
                      piVar26 = piVar26 + 1;
                      if (piVar44 == piVar26) break;
                      iVar9 = *piVar26;
                    }
                  }
                }
                bVar5 = false;
joined_r0x00aa119c:
                if (piVar44 != piVar26) {
                  local_b8[0] = *piVar26;
                  if (((local_b8[0] < 0) &&
                      (cVar6 = FUN_008c11a4(lVar15 + 0x40,local_b8,local_80), cVar6 == '\0')) &&
                     (FUN_00a9cbe8(local_80,lVar15 + 0x70,local_b8,auStack_d0), local_70 != '\0')) {
                    bVar5 = true;
                  }
                  do {
                    piVar26 = piVar26 + 1;
                    if (piVar44 == piVar26) break;
                  } while (*piVar26 + 2U < 2);
                  goto joined_r0x00aa119c;
                }
                if (bVar5) {
                  FUN_00a38830(local_80,&local_60,*puVar16);
                }
              }
              if (puVar41 == puVar16 + 1) break;
              puVar16 = puVar16 + 1;
            } while( true );
          }
        } while (local_4c != local_48[0]);
      }
      goto LAB_00aa1438;
    }
  }
  puVar16 = *(ulong **)(lVar11 + 0x148);
  puVar41 = (ulong *)(lVar11 + 0x140);
  if (puVar16 != puVar41) {
    do {
      local_60 = puVar16;
      lVar11 = FUN_00a97978(param_1 + 0x41,&local_60);
      if (*(int *)(lVar11 + 0x78) == 0) {
        piVar44 = (int *)(*(long *)(lVar11 + 0x70) + (ulong)*(uint *)(lVar11 + 0x80) * 4);
        piVar26 = piVar44;
      }
      else {
        piVar22 = *(int **)(lVar11 + 0x70);
        piVar44 = piVar22 + *(uint *)(lVar11 + 0x80);
        piVar26 = piVar44;
        if (piVar22 != piVar44) {
          iVar9 = *piVar22;
          while (piVar26 = piVar22, iVar9 + 2U < 2) {
            piVar22 = piVar22 + 1;
            piVar26 = piVar22;
            if (piVar44 == piVar22) break;
            iVar9 = *piVar22;
          }
        }
      }
joined_r0x00aa14c8:
      if (piVar26 != piVar44) {
        if (*(int *)(lVar11 + 0x38) != 0) {
          iVar9 = *piVar26;
          uVar7 = *(int *)(lVar11 + 0x38) - 1;
          uVar24 = iVar9 * 0x25 & uVar7;
          iVar35 = *(int *)(*(long *)(lVar11 + 0x28) + (ulong)uVar24 * 4);
          if (iVar9 == iVar35) {
LAB_00aa14f8:
            FUN_00a98818(param_1,"Virtual register killed in block, but needed live out.",puVar16);
            uVar14 = FUN_010210a8();
            uVar14 = FUN_005debd0(uVar14,"Virtual register ");
            FUN_00b36ef8(&local_60,*piVar26,0,0,0);
            FUN_006b21a4(&local_60,uVar14);
            FUN_005debd0(uVar14," is used after the block.\n");
            if ((code *)CONCAT44(local_4c,local_50) != (code *)0x0) {
              (*(code *)CONCAT44(local_4c,local_50))(&local_60,&local_60,3);
            }
          }
          else if (iVar35 != -1) {
            iVar35 = 1;
            do {
              uVar24 = uVar24 + iVar35;
              iVar35 = iVar35 + 1;
              uVar24 = uVar24 & uVar7;
              iVar2 = *(int *)(*(long *)(lVar11 + 0x28) + (ulong)uVar24 * 4);
              if (iVar9 == iVar2) goto LAB_00aa14f8;
            } while (iVar2 != -1);
          }
        }
        do {
          piVar26 = piVar26 + 1;
          if (piVar44 == piVar26) break;
        } while (*piVar26 + 2U < 2);
        goto joined_r0x00aa14c8;
      }
      puVar16 = (ulong *)puVar16[1];
    } while (puVar41 != puVar16);
    lVar11 = param_1[2];
    puVar41 = (ulong *)(lVar11 + 0x140);
  }
  if (*(ulong **)(lVar11 + 0x140) != puVar41) {
    local_60 = *(ulong **)(lVar11 + 0x148);
    lVar11 = FUN_00a97978(param_1 + 0x41,&local_60);
    if (*(int *)(lVar11 + 0x78) == 0) {
      piVar26 = (int *)(*(long *)(lVar11 + 0x70) + (ulong)*(uint *)(lVar11 + 0x80) * 4);
      piVar44 = piVar26;
    }
    else {
      piVar26 = *(int **)(lVar11 + 0x70);
      piVar44 = piVar26 + *(uint *)(lVar11 + 0x80);
      if (piVar26 == piVar44) {
        piVar26 = piVar44;
      }
      else {
        iVar9 = *piVar26;
        while( true ) {
          if (1 < iVar9 + 2U) break;
          piVar26 = piVar26 + 1;
          if (piVar44 == piVar26) break;
          iVar9 = *piVar26;
        }
      }
    }
    while (piVar26 != piVar44) {
      FUN_00a98278(param_1,"Virtual register defs don\'t dominate all uses.",param_1[2]);
      FUN_00a97df4(param_1 + 5,*piVar26);
      do {
        piVar26 = piVar26 + 1;
        if (piVar26 == piVar44) goto LAB_00aa1654;
      } while (*piVar26 + 2U < 2);
    }
  }
LAB_00aa1654:
  lVar11 = param_1[0x44];
  if (lVar11 == 0) {
LAB_00aa1b90:
    if (param_1[0x45] != 0) {
      lVar11 = param_1[6];
      iVar9 = *(int *)(lVar11 + 0x20);
      if (iVar9 != 0) {
        uVar24 = 0;
        do {
          uVar7 = uVar24 & 0x7fffffff;
          lVar11 = *(long *)(*(long *)(lVar11 + 0x18) + (ulong)uVar7 * 0x10 + 8);
          if (lVar11 != 0) {
            if (*(char *)(lVar11 + 3) < '\0') {
              lVar11 = *(long *)(lVar11 + 0x18);
              if (lVar11 == 0) goto joined_r0x00aa1db8;
              cVar6 = *(char *)(lVar11 + 3);
              while (cVar6 < '\0') {
                lVar11 = *(long *)(lVar11 + 0x18);
                if (lVar11 == 0) goto joined_r0x00aa1db8;
                cVar6 = *(char *)(lVar11 + 3);
              }
            }
            lVar11 = param_1[0x45];
            if ((uVar7 < *(uint *)(lVar11 + 0x120)) &&
               (*(long *)(*(long *)(lVar11 + 0x118) + (ulong)uVar7 * 8) != 0)) {
              lVar15 = FUN_009ecf78(lVar11,uVar24 | 0x80000000);
              uVar3 = *(undefined4 *)(lVar15 + 0x70);
              FUN_00a9911c(param_1,lVar15,uVar3,0);
              uVar7 = FUN_00a811e8(param_1[6],uVar3);
              lVar11 = *(long *)(lVar15 + 0x68);
              if (lVar11 != 0) {
                uVar8 = *(uint *)(lVar11 + 0x70);
                uVar10 = 0;
LAB_00aa1c88:
                if ((uVar8 & ~uVar7) != 0) goto LAB_00aa1d04;
                do {
                  iVar35 = *(int *)(lVar11 + 8);
                  while( true ) {
                    if (iVar35 == 0) {
                      FUN_00a98278(param_1,"Subrange must not be empty",param_1[2]);
                      FUN_00a980fc(param_1,lVar11,*(undefined4 *)(lVar15 + 0x70),
                                   *(undefined4 *)(lVar11 + 0x70));
                    }
                    uVar10 = uVar10 | *(uint *)(lVar11 + 0x70);
                    FUN_00a9911c(param_1,lVar11,*(undefined4 *)(lVar15 + 0x70),
                                 *(uint *)(lVar11 + 0x70));
                    cVar6 = FUN_009f9020(lVar15,lVar11);
                    if (cVar6 == '\0') {
                      FUN_00a98278(param_1,"A Subrange is not covered by the main range",param_1[2])
                      ;
                      FUN_00a97344(lVar15);
                      lVar11 = *(long *)(lVar11 + 0x68);
                    }
                    else {
                      lVar11 = *(long *)(lVar11 + 0x68);
                    }
                    if (lVar11 == 0) goto LAB_00aa1de4;
                    uVar8 = *(uint *)(lVar11 + 0x70);
                    if ((uVar10 & uVar8) == 0) goto LAB_00aa1c88;
                    FUN_00a98278(param_1,"Lane masks of sub ranges overlap in live interval",
                                 param_1[2]);
                    FUN_00a97344(lVar15);
                    if ((*(uint *)(lVar11 + 0x70) & ~uVar7) == 0) break;
LAB_00aa1d04:
                    FUN_00a98278(param_1,"Subrange lanemask is invalid",param_1[2]);
                    FUN_00a97344(lVar15);
                    iVar35 = *(int *)(lVar11 + 8);
                  }
                } while( true );
              }
LAB_00aa1de4:
              local_60 = (ulong *)param_1[0x45];
              local_58 = (ulong *)local_48;
              local_4c = 8;
              local_50 = 0;
              local_28 = 0;
              FUN_00ff1c1c(&local_58,0);
              uVar7 = FUN_009faac0(&local_60,lVar15);
              if (1 < uVar7) {
                lVar11 = 0;
                FUN_00a98278(param_1,"Multiple connected components in live interval",param_1[2]);
                FUN_00a97344(lVar15);
                do {
                  uVar14 = FUN_010210a8();
                  uVar14 = FUN_0101f034(uVar14,lVar11);
                  FUN_005debd0(uVar14,": valnos");
                  puVar45 = *(undefined8 **)(lVar15 + 0x40);
                  puVar40 = puVar45 + *(uint *)(lVar15 + 0x48);
                  for (; puVar45 != puVar40; puVar45 = puVar45 + 1) {
                    while ((int)lVar11 != *(int *)((long)local_58 + (ulong)*(uint *)*puVar45 * 4)) {
                      puVar45 = puVar45 + 1;
                      if (puVar40 == puVar45) goto LAB_00aa1ef0;
                    }
                    lVar17 = FUN_010210a8();
                    puVar27 = *(undefined1 **)(lVar17 + 0x18);
                    if (puVar27 < *(undefined1 **)(lVar17 + 0x10)) {
                      *(undefined1 **)(lVar17 + 0x18) = puVar27 + 1;
                      *puVar27 = 0x20;
                    }
                    else {
                      lVar17 = FUN_0101f140(lVar17,0x20);
                    }
                    FUN_0101f034(lVar17,*(undefined4 *)*puVar45);
                  }
LAB_00aa1ef0:
                  lVar17 = FUN_010210a8();
                  puVar27 = *(undefined1 **)(lVar17 + 0x18);
                  if (puVar27 < *(undefined1 **)(lVar17 + 0x10)) {
                    *(undefined1 **)(lVar17 + 0x18) = puVar27 + 1;
                    *puVar27 = 10;
                  }
                  else {
                    FUN_0101f140(lVar17,10);
                  }
                  lVar11 = lVar11 + 1;
                } while (uVar7 != (uint)lVar11);
              }
              if (local_58 != (ulong *)local_48) {
                free(local_58);
              }
            }
            else {
              FUN_00a98278(param_1,"Missing live interval for virtual register",param_1[2]);
              uVar14 = FUN_010210a8();
              FUN_00b36ef8(&local_60,uVar24 | 0x80000000,param_1[5],0,0);
              FUN_006b21a4(&local_60,uVar14);
              FUN_005debd0(uVar14," still has defs or uses\n");
              if ((code *)CONCAT44(local_4c,local_50) != (code *)0x0) {
                (*(code *)CONCAT44(local_4c,local_50))(&local_60,&local_60,3);
              }
            }
          }
joined_r0x00aa1db8:
          if (uVar24 + 1 == iVar9) break;
          uVar24 = uVar24 + 1;
          lVar11 = param_1[6];
        } while( true );
      }
LAB_00aa1f44:
      iVar9 = *(int *)(param_1[5] + 0x2c);
      iVar35 = 0;
      if (iVar9 != 0) {
        do {
          iVar2 = iVar35 + 1;
          lVar11 = *(long *)(*(long *)(param_1[0x45] + 0x228) + local_e0);
          local_e0 = local_e0 + 8;
          if (lVar11 != 0) {
            FUN_00a9911c(param_1,lVar11,iVar35,0);
          }
          iVar35 = iVar2;
        } while (iVar2 != iVar9);
      }
    }
  }
  else {
    uVar24 = *(uint *)(param_1[6] + 0x20);
    if (uVar24 != 0) {
      uVar7 = 0;
      do {
        uVar8 = uVar7 | 0x80000000;
        plVar25 = (long *)FUN_00a18ce8(lVar11,uVar8);
        puVar41 = (ulong *)(param_1[2] + 0x140);
        puVar16 = *(ulong **)(param_1[2] + 0x148);
        if (puVar16 != puVar41) {
          do {
            local_60 = puVar16;
            lVar11 = FUN_00a97978(param_1 + 0x41,&local_60);
            if (*(int *)(lVar11 + 0x80) == 0) {
LAB_00aa19a0:
              plVar32 = (long *)*plVar25;
              uVar10 = (uint)puVar16[6];
              if (plVar32 != plVar25) {
                plVar30 = (long *)plVar25[2];
                uVar4 = uVar10 >> 7;
                if (plVar30 == plVar25) {
                  plVar30 = (long *)plVar25[1];
                  plVar25[2] = (long)plVar30;
                  uVar34 = *(uint *)(plVar30 + 2);
                  if (uVar4 != uVar34) goto LAB_00aa19d0;
                  if (plVar30 != plVar25) goto LAB_00aa1a14;
                }
                else {
                  uVar34 = *(uint *)(plVar30 + 2);
                  if (uVar4 != uVar34) {
LAB_00aa19d0:
                    if (uVar4 < uVar34) {
                      if (plVar30 == plVar32) goto LAB_00aa1a00;
                      do {
                        plVar30 = (long *)plVar30[1];
                        if (plVar32 == plVar30) goto LAB_00aa1a00;
                      } while (uVar4 < *(uint *)(plVar30 + 2));
                      plVar25[2] = (long)plVar30;
                      if (plVar30 == plVar25) goto LAB_00aa17bc;
                    }
                    else {
                      if (plVar30 == plVar25) {
LAB_00aa1a90:
                        plVar25[2] = (long)plVar25;
                        goto LAB_00aa17bc;
                      }
                      while (uVar34 < uVar4) {
                        plVar30 = (long *)*plVar30;
                        if (plVar30 == plVar25) goto LAB_00aa1a90;
                        uVar34 = *(uint *)(plVar30 + 2);
                      }
LAB_00aa1a00:
                      plVar25[2] = (long)plVar30;
                    }
                    if (uVar4 != *(uint *)(plVar30 + 2)) goto LAB_00aa17bc;
                  }
LAB_00aa1a14:
                  if ((1L << (uVar10 & 0x3f) & plVar30[((ulong)(uVar10 >> 6) & 1) + 3]) != 0) {
                    FUN_00a98818(param_1,"LiveVariables: Block should not be in AliveBlocks",puVar16
                                );
                    uVar14 = FUN_010210a8();
                    uVar14 = FUN_005debd0(uVar14,"Virtual register ");
                    FUN_00b36ef8(&local_60,uVar8,0,0,0);
                    FUN_006b21a4(&local_60,uVar14);
                    FUN_005debd0(uVar14," is not needed live through the block.\n");
                    pcVar28 = (code *)CONCAT44(local_4c,local_50);
                    if (pcVar28 != (code *)0x0) goto LAB_00aa17ac;
                  }
                }
              }
            }
            else {
              uVar34 = *(int *)(lVar11 + 0x80) - 1;
              uVar10 = uVar34 & uVar8 * 0x25;
              uVar4 = *(uint *)(*(long *)(lVar11 + 0x70) + (ulong)uVar10 * 4);
              if (uVar8 != uVar4) {
                if (uVar4 != 0xffffffff) {
                  iVar9 = 1;
                  do {
                    uVar10 = uVar10 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar10 = uVar10 & uVar34;
                    uVar4 = *(uint *)(*(long *)(lVar11 + 0x70) + (ulong)uVar10 * 4);
                    if (uVar8 == uVar4) goto LAB_00aa16f4;
                  } while (uVar4 != 0xffffffff);
                }
                goto LAB_00aa19a0;
              }
LAB_00aa16f4:
              plVar32 = (long *)*plVar25;
              uVar10 = (uint)puVar16[6];
              if (plVar32 == plVar25) goto LAB_00aa174c;
              plVar30 = (long *)plVar25[2];
              uVar4 = uVar10 >> 7;
              if (plVar30 == plVar25) {
                plVar30 = (long *)plVar25[1];
                plVar25[2] = (long)plVar30;
                uVar34 = *(uint *)(plVar30 + 2);
                if (uVar4 != uVar34) goto LAB_00aa1724;
                if ((plVar30 == plVar25) ||
                   ((1L << (uVar10 & 0x3f) & plVar30[((ulong)(uVar10 >> 6) & 1) + 3]) == 0))
                goto LAB_00aa174c;
                goto LAB_00aa17bc;
              }
              uVar34 = *(uint *)(plVar30 + 2);
              if (uVar4 == uVar34) {
LAB_00aa1b04:
                if ((1L << (uVar10 & 0x3f) & plVar30[((ulong)(uVar10 >> 6) & 1) + 3]) != 0)
                goto LAB_00aa17bc;
              }
              else {
LAB_00aa1724:
                if (uVar4 < uVar34) {
                  if (plVar30 == plVar32) {
LAB_00aa173c:
                    plVar25[2] = (long)plVar30;
                    uVar34 = *(uint *)(plVar30 + 2);
                  }
                  else {
                    do {
                      plVar30 = (long *)plVar30[1];
                      if (plVar32 == plVar30) goto LAB_00aa173c;
                    } while (uVar4 < *(uint *)(plVar30 + 2));
                    plVar25[2] = (long)plVar30;
                    if (plVar30 == plVar25) goto LAB_00aa174c;
                    uVar34 = *(uint *)(plVar30 + 2);
                  }
                  if (uVar4 == uVar34) goto LAB_00aa1b04;
                }
                else {
                  if (plVar30 != plVar25) {
                    if (uVar4 <= uVar34) goto LAB_00aa173c;
                    for (plVar30 = (long *)*plVar30; plVar30 != plVar25; plVar30 = (long *)*plVar30)
                    {
                      if (uVar4 <= *(uint *)(plVar30 + 2)) goto LAB_00aa173c;
                    }
                  }
                  plVar25[2] = (long)plVar25;
                }
              }
LAB_00aa174c:
              FUN_00a98818(param_1,"LiveVariables: Block missing from AliveBlocks",puVar16);
              uVar14 = FUN_010210a8();
              uVar14 = FUN_005debd0(uVar14,"Virtual register ");
              FUN_00b36ef8(&local_60,uVar8,0,0,0);
              FUN_006b21a4(&local_60,uVar14);
              FUN_005debd0(uVar14," must be live through the block.\n");
              pcVar28 = (code *)CONCAT44(local_4c,local_50);
              if (pcVar28 == (code *)0x0) goto LAB_00aa17bc;
LAB_00aa17ac:
              (*pcVar28)(&local_60,&local_60,3);
            }
LAB_00aa17bc:
            puVar16 = (ulong *)puVar16[1];
          } while (puVar41 != puVar16);
        }
        uVar7 = uVar7 + 1;
        if (uVar7 == uVar24) goto LAB_00aa1b90;
        lVar11 = param_1[0x44];
      } while( true );
    }
    if (param_1[0x45] != 0) goto LAB_00aa1f44;
  }
  iVar9 = 0;
  pcVar28 = *(code **)(**(long **)(param_2 + 0x10) + 0x150);
  if (pcVar28 != (code *)&LAB_005c41b4) {
    iVar9 = (*pcVar28)(*(long **)(param_2 + 0x10),param_2);
  }
  *(int *)(param_1 + 7) = (int)param_1[7] + iVar9;
  FUN_00a9b684(local_e8);
  iVar9 = (int)param_1[0x42];
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  if ((iVar9 == 0) && (*(int *)((long)param_1 + 0x214) == 0)) goto LAB_00aa0980;
  uVar24 = *(uint *)(param_1 + 0x43);
  if ((uVar24 <= (uint)(iVar9 * 4)) || (uVar24 < 0x41)) {
    plVar25 = (long *)param_1[0x41];
    plVar32 = plVar25 + (ulong)uVar24 * 0x29;
    for (; plVar25 != plVar32; plVar25 = plVar25 + 0x29) {
      if (*plVar25 != -8) {
        if (*plVar25 != -0x10) {
          if ((void *)plVar25[0x1d] != (void *)plVar25[0x1e]) {
            free((void *)plVar25[0x1e]);
          }
          if ((void *)plVar25[0x11] != (void *)plVar25[0x12]) {
            free((void *)plVar25[0x12]);
          }
          operator_delete((void *)plVar25[0xe]);
          operator_delete((void *)plVar25[0xb]);
          operator_delete((void *)plVar25[8]);
          operator_delete((void *)plVar25[5]);
          operator_delete((void *)plVar25[2]);
        }
        *plVar25 = -8;
      }
    }
LAB_00aa21ec:
    *(undefined4 *)(param_1 + 0x42) = 0;
    *(undefined4 *)((long)param_1 + 0x214) = 0;
    return (int)param_1[7];
  }
  plVar25 = (long *)param_1[0x41];
  plVar32 = plVar25 + (ulong)uVar24 * 0x29;
  if (plVar25 == plVar32) {
    if (iVar9 == 0) goto LAB_00aa0968;
    if (iVar9 != 1) goto LAB_00aa209c;
    uVar7 = 0x40;
  }
  else {
    do {
      if ((*plVar25 != -8) && (*plVar25 != -0x10)) {
        if ((void *)plVar25[0x1d] != (void *)plVar25[0x1e]) {
          free((void *)plVar25[0x1e]);
        }
        if ((void *)plVar25[0x11] != (void *)plVar25[0x12]) {
          free((void *)plVar25[0x12]);
        }
        operator_delete((void *)plVar25[0xe]);
        operator_delete((void *)plVar25[0xb]);
        operator_delete((void *)plVar25[8]);
        operator_delete((void *)plVar25[5]);
        operator_delete((void *)plVar25[2]);
      }
      plVar25 = plVar25 + 0x29;
    } while (plVar32 != plVar25);
    uVar24 = *(uint *)(param_1 + 0x43);
    if (iVar9 == 0) {
      if (uVar24 == 0) goto LAB_00aa21ec;
LAB_00aa0968:
      operator_delete((void *)param_1[0x41]);
      *(undefined4 *)(param_1 + 0x43) = 0;
      param_1[0x41] = 0;
      *(undefined4 *)(param_1 + 0x42) = 0;
      *(undefined4 *)((long)param_1 + 0x214) = 0;
      goto LAB_00aa0980;
    }
    uVar7 = 0x40;
    if (iVar9 != 1) {
LAB_00aa209c:
      uVar7 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar9 + -1) & 0x1f);
      if ((int)uVar7 < 0x41) {
        uVar7 = 0x40;
      }
    }
    if (uVar7 == uVar24) {
      puVar45 = (undefined8 *)param_1[0x41];
      *(undefined4 *)(param_1 + 0x42) = 0;
      *(undefined4 *)((long)param_1 + 0x214) = 0;
      puVar40 = puVar45 + (ulong)uVar7 * 0x29;
      if (puVar45 != puVar40) {
        do {
          if (puVar45 != (undefined8 *)0x0) {
            *puVar45 = 0xfffffffffffffff8;
          }
          puVar45 = puVar45 + 0x29;
        } while (puVar40 != puVar45);
        return (int)param_1[7];
      }
      goto LAB_00aa0980;
    }
  }
  operator_delete((void *)param_1[0x41]);
  uVar24 = (uVar7 << 2) / 3 + 1;
  uVar24 = uVar24 | uVar24 >> 1;
  uVar24 = uVar24 | uVar24 >> 2;
  uVar24 = uVar24 | uVar24 >> 4;
  uVar24 = uVar24 | uVar24 >> 8;
  lVar11 = (ulong)(uVar24 | uVar24 >> 0x10) + 1;
  *(int *)(param_1 + 0x43) = (int)lVar11;
  puVar45 = operator_new(lVar11 * 0x148);
  *(undefined4 *)(param_1 + 0x42) = 0;
  param_1[0x41] = (long)puVar45;
  *(undefined4 *)((long)param_1 + 0x214) = 0;
  puVar40 = puVar45 + (ulong)*(uint *)(param_1 + 0x43) * 0x29;
  if (puVar45 != puVar40) {
    do {
      if (puVar45 != (undefined8 *)0x0) {
        *puVar45 = 0xfffffffffffffff8;
      }
      puVar45 = puVar45 + 0x29;
    } while (puVar40 != puVar45);
    return (int)param_1[7];
  }
LAB_00aa0980:
  return (int)param_1[7];
}

