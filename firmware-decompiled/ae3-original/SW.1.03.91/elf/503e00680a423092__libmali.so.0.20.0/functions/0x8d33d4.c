// 功能：功能未能确认；可见将 0 写入 puVar13 偏移 1 处的操作。
// rea decompile_all
// name: FUN_008d33d4
// address: 0x8d33d4
// body: available
// range: 0x8d33d4-0x8d425f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008d33d4(long *param_1,ulong param_2,long *param_3,undefined1 param_4,undefined1 param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  uint uVar16;
  long lVar17;
  undefined1 uVar18;
  ulong uVar19;
  uint uVar20;
  ulong *puVar21;
  ulong *puVar22;
  long lVar23;
  ulong *puVar24;
  long lVar25;
  uint uVar26;
  long lVar27;
  ulong uVar28;
  ulong unaff_x27;
  int iVar29;
  ulong uVar30;
  undefined1 auVar31 [16];
  long local_88;
  long local_30;
  ulong *local_28;
  uint local_20;
  int local_1c;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  lVar9 = *(long *)(**(long **)(param_2 + 0x20) + 0x50);
  if (*(uint *)(lVar9 + 0x20) < 0x41) {
    uVar19 = *(ulong *)(lVar9 + 0x18);
  }
  else {
    uVar19 = **(ulong **)(lVar9 + 0x18);
  }
  lVar9 = param_1[1];
  local_88 = *(long *)(*(long *)(param_1[3] + 0xf0) + (uVar19 & 0xffffffff) * 8);
  uVar10 = FUN_00b37020(param_1[3]);
  iVar5 = FUN_00a828cc(lVar9,uVar10,"",0);
  lVar25 = *param_1;
  lVar17 = *(long *)(param_1[2] + 8);
  lVar9 = lVar17 + 0x380;
  puVar11 = (ulong *)FUN_00a510d4(lVar25,lVar9,param_2 + 0x40,0);
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_20 = 0x1000000;
  local_1c = iVar5;
  FUN_00a5f49c(puVar11,lVar25,&local_20);
  uVar2 = *(ushort *)(param_2 + 0x38);
  local_30 = lVar25;
  local_28 = puVar11;
  if (uVar2 == 0) {
    lVar25 = *(long *)(param_2 + 0x20);
    uVar16 = 0;
LAB_008d34ec:
    lVar27 = *(long *)(lVar25 + 0x28);
    uVar30 = (ulong)*(uint *)(lVar25 + 0x30);
    uVar26 = 1;
    uVar19 = unaff_x27 & 0xffffffff00000000 | uVar30;
    uVar20 = 2;
    uVar6 = (uint)*(short *)(lVar27 + 0x18);
    if (*(short *)(lVar27 + 0x18) < 0) goto LAB_008d3710;
    do {
      uVar3 = uVar26;
      if ((uVar6 == 10) || (uVar6 == 0x21)) {
        local_10 = *(long *)(lVar27 + 0x50);
        if (*(uint *)(local_10 + 0x20) < 0x41) {
          uVar30 = (ulong)(0x40 - *(uint *)(local_10 + 0x20));
          local_20 = CONCAT31(local_20._1_3_,1);
          local_10 = (*(long *)(local_10 + 0x18) << (uVar30 & 0x3f)) >> (uVar30 & 0x3f);
          local_20 = local_20 & 0xfff000ff;
          local_18 = 0;
          FUN_00a5f49c(local_28,local_30,&local_20);
          uVar26 = uVar20;
        }
        else {
          local_20 = CONCAT31(local_20._1_3_,2);
          local_20 = local_20 & 0xfff000ff;
          local_18 = 0;
          FUN_00a5f49c(local_28,local_30,&local_20);
          uVar26 = uVar20;
        }
      }
      else {
        if (uVar6 == 0xb || uVar6 == 0x22) {
          local_10 = *(long *)(lVar27 + 0x50);
          uVar18 = 3;
        }
        else {
          if (uVar6 == 8) {
            iVar29 = *(int *)(lVar27 + 0x4c);
            uVar6 = (uint)*(byte *)(*(long *)(lVar27 + 0x28) + uVar30 * 0x10);
            uVar26 = 0;
            if ((uVar6 == 0) || (lVar25 = ((long *)param_1[4])[(long)(int)uVar6 + 0xe], lVar25 == 0)
               ) {
              if (lVar9 != 0) {
                lVar25 = param_1[3];
                uVar10 = FUN_00b257ec(param_1[2],lVar9,uVar20,lVar25,*param_1);
                FUN_00b37020(lVar25,uVar10);
                goto LAB_008d3930;
              }
            }
            else {
              pcVar4 = *(code **)(*(long *)param_1[4] + 0x130);
              if (pcVar4 != (code *)&LAB_00620a30) {
                lVar25 = (*pcVar4)();
              }
              if (lVar9 != 0) {
                lVar23 = param_1[3];
                uVar10 = FUN_00b257ec(param_1[2],lVar9,uVar20,lVar23,*param_1);
                lVar23 = FUN_00b37020(lVar23,uVar10);
                if (((lVar25 != 0 && lVar23 != 0) && (lVar23 != lVar25)) && (iVar29 < 0)) {
                  iVar7 = FUN_00a828cc(param_1[1],lVar23,"",0);
                  lVar25 = param_1[5];
                  puVar24 = (ulong *)param_1[6];
                  uVar10 = *(undefined8 *)(lVar25 + 0x38);
                  puVar11 = (ulong *)FUN_00a510d4(uVar10,*(long *)(param_1[2] + 8) + 0x3c0,
                                                  lVar27 + 0x40,0);
                  FUN_00a240d8(lVar25 + 0x10,puVar11);
                  uVar30 = *puVar24;
                  puVar11[1] = (ulong)puVar24;
                  *puVar11 = *puVar11 & 7 | uVar30 & 0xfffffffffffffff8;
                  *(ulong **)((uVar30 & 0xfffffffffffffff8) + 8) = puVar11;
                  *puVar24 = (ulong)puVar11 | *puVar24 & 7;
                  local_18 = 0;
                  local_10 = 0;
                  local_8 = 0;
                  local_20 = 0x1000000;
                  local_1c = iVar7;
                  FUN_00a5f49c(puVar11,uVar10,&local_20);
                  local_18 = 0;
                  local_10 = 0;
                  local_8 = 0;
                  local_20 = 0;
                  local_1c = iVar29;
                  FUN_00a5f49c(puVar11,uVar10,&local_20);
                  iVar29 = iVar7;
                }
LAB_008d3930:
                if (*(ushort *)(lVar17 + 0x382) <= uVar20) {
                  uVar26 = ((uint)*(undefined8 *)(lVar17 + 0x388) ^ 1) & 1;
                }
              }
            }
            local_18 = 0;
            local_10 = 0;
            local_8 = 0;
            local_20 = uVar26 << 0x19;
            local_1c = iVar29;
            FUN_00a5f49c(local_28,local_30,&local_20);
            uVar26 = uVar20;
            goto joined_r0x008d365c;
          }
          if (uVar6 != 9) {
            if ((((uVar6 & 0xffff) - 0xc & 0xffff) < 2) || (((uVar6 & 0xffff) - 0x23 & 0xffff) < 2))
            {
              local_10 = *(long *)(lVar27 + 0x50);
              local_20 = CONCAT31(local_20._1_3_,10);
              local_20 = local_20 & 0xfff00000 | (uint)*(byte *)(lVar27 + 0x60) << 8 | 10;
              local_18 = 0;
              local_1c = (int)*(undefined8 *)(lVar27 + 0x58);
              local_8 = CONCAT44(local_8._4_4_,(int)((ulong)*(undefined8 *)(lVar27 + 0x58) >> 0x20))
              ;
              FUN_00a5f49c(local_28,local_30,&local_20);
              uVar26 = uVar20;
            }
            else if (uVar6 == 5) {
              FUN_008cf2e0(&local_30,*(undefined8 *)(lVar27 + 0x50),0);
              uVar26 = uVar20;
            }
            else if ((uVar6 == 0xe) || (uVar6 == 0x25)) {
              FUN_008cf328(&local_30,*(undefined4 *)(lVar27 + 0x4c));
              uVar26 = uVar20;
            }
            else if ((uVar6 == 0xf) || (uVar6 == 0x26)) {
              FUN_008cf410(&local_30,*(undefined4 *)(lVar27 + 0x4c),*(undefined1 *)(lVar27 + 0x50));
              uVar26 = uVar20;
            }
            else if ((uVar6 == 0x10) || (uVar6 == 0x27)) {
              uVar26 = *(uint *)(lVar27 + 0x58);
              uVar6 = *(uint *)(lVar27 + 0x5c);
              uVar10 = FUN_007c964c(lVar27);
              uVar30 = (ulong)uVar6;
              if (uVar6 == 0) {
                uVar15 = FUN_00a4f330(*param_1);
                auVar31 = FUN_00ea1aec(uVar15,uVar10);
                uVar30 = auVar31._0_8_ & 0xffffffff;
                if (auVar31._0_4_ == 0) {
                  uVar15 = FUN_00a4f330(*param_1,auVar31._8_8_,uVar30);
                  uVar30 = FUN_0074a0f0(uVar15,uVar10);
                  uVar30 = uVar30 & 0xffffffff;
                }
              }
              if (*(int *)(lVar27 + 0x58) < 0) {
                uVar8 = FUN_00a534c0(*(undefined8 *)(*param_1 + 0x40),*(undefined8 *)(lVar27 + 0x50)
                                     ,uVar30);
              }
              else {
                uVar8 = FUN_00a5299c(*(undefined8 *)(*param_1 + 0x40),*(undefined8 *)(lVar27 + 0x50)
                                    );
              }
              FUN_008cf368(&local_30,uVar8,uVar26 & 0x7fffffff,*(undefined1 *)(lVar27 + 0x60));
              uVar26 = uVar20;
            }
            else if ((uVar6 == 0x11) || (uVar6 == 0x28)) {
              FUN_008cf458(&local_30,*(undefined8 *)(lVar27 + 0x50),*(undefined1 *)(lVar27 + 0x58));
              uVar26 = uVar20;
            }
            else if (uVar6 == 0x2a) {
              FUN_008cf4fc(&local_30,*(undefined8 *)(lVar27 + 0x50),0);
              uVar26 = uVar20;
            }
            else if ((uVar6 == 0x12) || (uVar6 == 0x29)) {
              FUN_008cf4a8(&local_30,*(undefined8 *)(lVar27 + 0x50),*(undefined8 *)(lVar27 + 0x58),
                           *(undefined1 *)(lVar27 + 0x60));
              uVar26 = uVar20;
            }
            else {
              if (uVar6 != 0x2b) goto LAB_008d3710;
              FUN_008cf3bc(&local_30,*(undefined4 *)(lVar27 + 0x50),*(undefined8 *)(lVar27 + 0x58),
                           *(undefined1 *)(lVar27 + 0x4c));
              uVar26 = uVar20;
            }
            goto joined_r0x008d365c;
          }
          local_10 = *(long *)(lVar27 + 0x50);
          uVar18 = 0xc;
        }
        local_20 = CONCAT31(local_20._1_3_,uVar18);
        local_18 = 0;
        local_20 = local_20 & 0xfff000ff;
        FUN_00a5f49c(local_28,local_30,&local_20);
        uVar26 = uVar20;
      }
joined_r0x008d365c:
      while( true ) {
        if (uVar16 == uVar26) goto LAB_008d3750;
        lVar25 = *(long *)(param_2 + 0x20);
        lVar27 = *(long *)(lVar25 + (ulong)uVar26 * 0x28);
        uVar30 = (ulong)*(uint *)(lVar25 + (ulong)uVar26 * 0x28 + 8);
        if ((uVar26 & 1) == 0) {
          puVar14 = (undefined8 *)(lVar25 + (ulong)uVar3 * 0x28);
          lVar25 = *(long *)(lVar25 + (ulong)uVar3 * 0x28);
          if ((*(short *)(lVar25 + 0x18) != 8) || (*(int *)(lVar25 + 0x4c) < 1)) {
            lVar25 = *(long *)(lVar27 + 0x50);
            if (*(uint *)(lVar25 + 0x20) < 0x41) {
              uVar28 = *(ulong *)(lVar25 + 0x18);
            }
            else {
              uVar28 = **(ulong **)(lVar25 + 0x18);
            }
            uVar12 = FUN_008d11a0(param_1,*puVar14,puVar14[1],param_3);
            lVar25 = (**(code **)(*(long *)param_1[3] + 0x68))
                               ((long *)param_1[3],local_88,
                                *(ulong *)(*(long *)(param_1[1] + 0x18) +
                                          (uVar12 & 0x7fffffff) * 0x10) & 0xfffffffffffffff8,
                                uVar28 & 0xffffffff);
            if ((local_88 != lVar25) && (lVar25 != 0)) {
              FUN_00a80714(param_1[1],iVar5);
              local_88 = lVar25;
            }
          }
        }
        uVar6 = (uint)*(short *)(lVar27 + 0x18);
        uVar20 = uVar26 + 1;
        uVar19 = uVar19 & 0xffffffff00000000 | uVar30;
        if (-1 < (int)uVar6) break;
LAB_008d3710:
        FUN_008d13b4(param_1,&local_30,lVar27,uVar19,uVar20,lVar9,param_3,0,param_4,param_5);
        uVar3 = uVar26;
        uVar26 = uVar20;
      }
    } while( true );
  }
  uVar16 = uVar2 - 1;
  lVar25 = *(long *)(param_2 + 0x20);
  if (*(char *)(*(long *)(*(long *)(lVar25 + (ulong)uVar16 * 0x28) + 0x28) +
               (ulong)*(uint *)(lVar25 + (ulong)uVar16 * 0x28 + 8) * 0x10) != '\x01') {
    uVar16 = (uint)uVar2;
  }
  if (uVar16 != 1) goto LAB_008d34ec;
LAB_008d3750:
  puVar11 = local_28;
  puVar24 = (ulong *)param_1[6];
  FUN_00a240d8(param_1[5] + 0x10,local_28);
  uVar19 = *puVar24;
  puVar11[1] = (ulong)puVar24;
  *puVar11 = *puVar11 & 7 | uVar19 & 0xfffffffffffffff8;
  *(ulong **)((uVar19 & 0xfffffffffffffff8) + 8) = puVar11;
  *puVar24 = (ulong)puVar11 | *puVar24 & 7;
  uVar16 = *(uint *)(param_3 + 2);
  puVar24 = (ulong *)*param_3;
  puVar11 = puVar24;
  if (uVar16 != 0) {
    uVar6 = uVar16 - 1;
    uVar26 = (uint)(param_2 >> 9) ^ (uint)(param_2 >> 4);
    iVar29 = 1;
    puVar13 = (ulong *)0x0;
    uVar20 = uVar26;
    while( true ) {
      uVar20 = uVar20 & uVar6;
      puVar22 = puVar24 + (ulong)uVar20 * 3;
      if (param_2 != puVar24[(ulong)uVar20 * 3]) break;
      if ((int)puVar22[1] == 0) {
        return;
      }
LAB_008d3b70:
      uVar20 = iVar29 + uVar20;
      iVar29 = iVar29 + 1;
    }
    if (puVar24[(ulong)uVar20 * 3] != 0) goto LAB_008d3b70;
    if ((int)puVar22[1] != -1) {
      if (((int)puVar22[1] == -2) && (puVar13 == (ulong *)0x0)) {
        puVar13 = puVar22;
      }
      goto LAB_008d3b70;
    }
    iVar29 = (int)param_3[1] + 1;
    if (puVar13 == (ulong *)0x0) {
      puVar13 = puVar22;
    }
    if ((uint)(iVar29 * 4) < uVar16 * 3) {
      if (uVar16 >> 3 < (uVar16 - *(int *)((long)param_3 + 0xc)) - iVar29) {
LAB_008d3d18:
        *(int *)(param_3 + 1) = iVar29;
        if ((*puVar13 != 0) || ((int)puVar13[1] != -1)) {
          *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
        }
        *puVar13 = param_2;
        *(undefined4 *)(puVar13 + 1) = 0;
        *(int *)(puVar13 + 2) = iVar5;
        return;
      }
      uVar6 = uVar6 | uVar6 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar20 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar20 < 0x40) {
        uVar20 = 0x40;
      }
      *(uint *)(param_3 + 2) = uVar20;
      puVar14 = operator_new((ulong)uVar20 * 0x18);
      *param_3 = (long)puVar14;
      if (puVar24 == (ulong *)0x0) {
        uVar16 = *(uint *)(param_3 + 2);
        *(undefined4 *)(param_3 + 1) = 0;
        *(undefined4 *)((long)param_3 + 0xc) = 0;
        puVar1 = puVar14 + (ulong)uVar16 * 3;
        if (puVar14 != puVar1) {
          do {
            if (puVar14 != (undefined8 *)0x0) {
              *puVar14 = 0;
              *(undefined4 *)(puVar14 + 1) = 0xffffffff;
            }
            puVar14 = puVar14 + 3;
          } while (puVar1 != puVar14);
          goto LAB_008d3ff8;
        }
        iVar29 = 1;
      }
      else {
        *(undefined4 *)(param_3 + 1) = 0;
        *(undefined4 *)((long)param_3 + 0xc) = 0;
        puVar1 = puVar14 + (ulong)*(uint *)(param_3 + 2) * 3;
        for (; puVar14 != puVar1; puVar14 = puVar14 + 3) {
          if (puVar14 != (undefined8 *)0x0) {
            *puVar14 = 0;
            *(undefined4 *)(puVar14 + 1) = 0xffffffff;
          }
        }
        for (; puVar11 != puVar24 + (ulong)uVar16 * 3; puVar11 = puVar11 + 3) {
          uVar19 = *puVar11;
          if ((uVar19 != 0) || (1 < (int)puVar11[1] + 2U)) {
            if ((int)param_3[2] == 0) goto LAB_008d3dcc;
            iVar29 = 1;
            uVar20 = ((uint)(uVar19 >> 9) ^ (uint)(uVar19 >> 4)) + (int)puVar11[1];
            puVar13 = (ulong *)0x0;
LAB_008d3f8c:
            uVar20 = uVar20 & (int)param_3[2] - 1U;
            lVar9 = (ulong)uVar20 * 0x18;
            puVar22 = (ulong *)(*param_3 + lVar9);
            uVar30 = *(ulong *)(*param_3 + lVar9);
            if ((uVar19 == uVar30) && ((int)puVar11[1] == (int)puVar22[1])) goto LAB_008d3fc0;
            if (uVar30 != 0) {
LAB_008d3fa4:
              uVar20 = iVar29 + uVar20;
              iVar29 = iVar29 + 1;
              goto LAB_008d3f8c;
            }
            if ((int)puVar22[1] != -1) {
              if (((int)puVar22[1] == -2) && (puVar13 == (ulong *)0x0)) {
                puVar13 = puVar22;
              }
              goto LAB_008d3fa4;
            }
            if (puVar13 == (ulong *)0x0) {
              puVar13 = puVar22;
            }
            puVar22 = puVar13;
LAB_008d3fc0:
            *puVar22 = *puVar11;
            *(int *)(puVar22 + 1) = (int)puVar11[1];
            *(int *)(puVar22 + 2) = (int)puVar11[2];
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          }
        }
        operator_delete(puVar24);
LAB_008d3ff8:
        puVar14 = (undefined8 *)*param_3;
        uVar16 = *(uint *)(param_3 + 2);
        iVar29 = (int)param_3[1] + 1;
      }
      if (uVar16 != 0) {
        uVar26 = uVar16 - 1 & uVar26;
        iVar7 = 1;
        puVar24 = (ulong *)0x0;
        puVar11 = puVar14 + (ulong)uVar26 * 3;
        uVar19 = puVar14[(ulong)uVar26 * 3];
        puVar13 = puVar11;
        if (param_2 == uVar19) goto LAB_008d4058;
        do {
          if (uVar19 == 0) {
            if ((int)puVar11[1] == -1) {
              puVar13 = puVar24;
              if (puVar24 == (ulong *)0x0) {
                puVar13 = puVar11;
              }
              goto LAB_008d3d18;
            }
            if (((int)puVar11[1] == -2) && (puVar24 == (ulong *)0x0)) {
              puVar24 = puVar11;
            }
          }
          while( true ) {
            uVar26 = iVar7 + uVar26;
            iVar7 = iVar7 + 1;
            uVar26 = uVar26 & uVar16 - 1;
            puVar11 = puVar14 + (ulong)uVar26 * 3;
            uVar19 = puVar14[(ulong)uVar26 * 3];
            puVar13 = puVar11;
            if (param_2 != uVar19) break;
LAB_008d4058:
            if ((int)puVar13[1] == 0) goto LAB_008d3d18;
          }
        } while( true );
      }
      goto LAB_008d3dbc;
    }
  }
  uVar20 = uVar16 * 2 - 1;
  uVar20 = uVar20 | uVar20 >> 1;
  uVar20 = uVar20 | uVar20 >> 2;
  uVar20 = uVar20 | uVar20 >> 4;
  uVar20 = uVar20 | uVar20 >> 8;
  uVar20 = (uVar20 | uVar20 >> 0x10) + 1;
  if (uVar20 < 0x40) {
    uVar20 = 0x40;
  }
  *(uint *)(param_3 + 2) = uVar20;
  puVar14 = operator_new((ulong)uVar20 * 0x18);
  *param_3 = (long)puVar14;
  if (puVar24 == (ulong *)0x0) {
    uVar16 = *(uint *)(param_3 + 2);
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    puVar1 = puVar14 + (ulong)uVar16 * 3;
    if (puVar14 != puVar1) {
      do {
        if (puVar14 != (undefined8 *)0x0) {
          *puVar14 = 0;
          *(undefined4 *)(puVar14 + 1) = 0xffffffff;
        }
        puVar14 = puVar14 + 3;
      } while (puVar1 != puVar14);
      goto LAB_008d3ca4;
    }
    iVar29 = 1;
  }
  else {
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)((long)param_3 + 0xc) = 0;
    puVar1 = puVar14 + (ulong)*(uint *)(param_3 + 2) * 3;
    for (; puVar14 != puVar1; puVar14 = puVar14 + 3) {
      if (puVar14 != (undefined8 *)0x0) {
        *puVar14 = 0;
        *(undefined4 *)(puVar14 + 1) = 0xffffffff;
      }
    }
    for (; puVar11 != puVar24 + (ulong)uVar16 * 3; puVar11 = puVar11 + 3) {
      uVar19 = *puVar11;
      if ((uVar19 != 0) || (1 < (int)puVar11[1] + 2U)) {
        if ((int)param_3[2] == 0) {
LAB_008d3dcc:
          uRam0000000000000000 = *puVar11;
          _DAT_00000008 = (undefined4)puVar11[1];
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x8d3de4);
          (*pcVar4)();
        }
        iVar29 = 1;
        uVar20 = ((uint)(uVar19 >> 9) ^ (uint)(uVar19 >> 4)) + (int)puVar11[1];
        puVar13 = (ulong *)0x0;
LAB_008d3c4c:
        uVar20 = uVar20 & (int)param_3[2] - 1U;
        lVar9 = (ulong)uVar20 * 0x18;
        puVar22 = (ulong *)(*param_3 + lVar9);
        uVar30 = *(ulong *)(*param_3 + lVar9);
        if ((uVar19 == uVar30) && (puVar21 = puVar22, (int)puVar11[1] == (int)puVar22[1]))
        goto LAB_008d3c6c;
        if (uVar30 != 0) {
LAB_008d3dac:
          uVar20 = iVar29 + uVar20;
          iVar29 = iVar29 + 1;
          goto LAB_008d3c4c;
        }
        if ((int)puVar22[1] != -1) {
          if (((int)puVar22[1] == -2) && (puVar13 == (ulong *)0x0)) {
            puVar13 = puVar22;
          }
          goto LAB_008d3dac;
        }
        puVar21 = puVar13;
        if (puVar13 == (ulong *)0x0) {
          puVar21 = puVar22;
        }
LAB_008d3c6c:
        *puVar21 = *puVar11;
        *(int *)(puVar21 + 1) = (int)puVar11[1];
        *(int *)(puVar21 + 2) = (int)puVar11[2];
        *(int *)(param_3 + 1) = (int)param_3[1] + 1;
      }
    }
    operator_delete(puVar24);
LAB_008d3ca4:
    puVar14 = (undefined8 *)*param_3;
    uVar16 = *(uint *)(param_3 + 2);
    iVar29 = (int)param_3[1] + 1;
  }
  if (uVar16 != 0) {
    uVar20 = uVar16 - 1 & ((uint)(param_2 >> 9) ^ (uint)(param_2 >> 4));
    iVar7 = 1;
    puVar24 = (ulong *)0x0;
    puVar11 = puVar14 + (ulong)uVar20 * 3;
    uVar19 = puVar14[(ulong)uVar20 * 3];
    puVar13 = puVar11;
    if (param_2 == uVar19) goto LAB_008d3d10;
    do {
      if (uVar19 == 0) {
        if ((int)puVar11[1] == -1) {
          puVar13 = puVar24;
          if (puVar24 == (ulong *)0x0) {
            puVar13 = puVar11;
          }
          goto LAB_008d3d18;
        }
        if (((int)puVar11[1] == -2) && (puVar24 == (ulong *)0x0)) {
          puVar24 = puVar11;
        }
      }
      while( true ) {
        uVar20 = iVar7 + uVar20;
        iVar7 = iVar7 + 1;
        uVar20 = uVar20 & uVar16 - 1;
        puVar11 = puVar14 + (ulong)uVar20 * 3;
        uVar19 = puVar14[(ulong)uVar20 * 3];
        puVar13 = puVar11;
        if (param_2 != uVar19) break;
LAB_008d3d10:
        if ((int)puVar13[1] == 0) goto LAB_008d3d18;
      }
    } while( true );
  }
LAB_008d3dbc:
  *(int *)(param_3 + 1) = iVar29;
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0x8d3dcc);
  (*pcVar4)();
}

