// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _gfortran_size0、FUN_000229a8、FUN_00022498、memcpy、memset，使用字符串 "return value"，并访问全局量 DAT_000c49cc，根据条件分支处理。
// 名称：FUN_0009debc
// 地址：0x9debc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009debc(int *param_1,undefined4 *param_2,uint param_3,void *param_4,int param_5,
                 size_t param_6,byte *param_7,size_t param_8)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  void *pvVar22;
  void *__dest;
  uint uVar23;
  int iVar24;
  void *pvVar25;
  int *piVar26;
  bool bVar27;
  uint local_174;
  size_t local_168;
  int local_164;
  size_t local_160;
  uint local_14c;
  int local_144;
  size_t local_12c;
  int local_11c;
  int local_118 [14];
  int iStack_e0;
  int local_dc [14];
  int aiStack_a4 [15];
  int iStack_68;
  int local_64 [16];

  local_160 = param_8;
  iVar2 = _gfortran_size0(param_2);
  if (*param_1 == 0) {
    param_1[1] = 0;
    iVar9 = param_2[3];
    iVar15 = param_2[4];
    param_1[2] = param_2[2];
    param_1[3] = iVar9;
    param_1[4] = iVar15;
    cVar1 = *(char *)(param_2 + 4);
    if ('\0' < cVar1) {
      iVar9 = param_2[8] - param_2[7];
      iVar15 = 1;
      piVar7 = param_2 + 10;
      piVar13 = param_1;
      while( true ) {
        piVar13[7] = 0;
        piVar13[8] = iVar9;
        piVar13[6] = iVar15;
        if (piVar13 + 3 == param_1 + (short)cVar1 * 3) break;
        iVar15 = (piVar13[8] - piVar13[7]) * iVar15 + iVar15;
        iVar9 = piVar7[1] - *piVar7;
        piVar7 = piVar7 + 3;
        piVar13 = piVar13 + 3;
      }
    }
    iVar9 = FUN_000229a8(iVar2,param_6);
    *param_1 = iVar9;
  }
  else if (DAT_000c49cc != 0) {
    FUN_00022498(param_1,param_2,"return value","EOSHIFT");
  }
  if (iVar2 != 0) {
    iVar2 = 0;
    iVar15 = 1;
    aiStack_a4[1] = 0;
    iVar9 = param_5 + -1;
    local_64[0] = 1;
    local_dc[0] = -1;
    local_118[0] = -1;
    local_14c = param_3;
    if (iVar9 < 1) {
      local_164 = (int)*(char *)(param_2 + 4);
      if (local_164 < 1) {
        local_174 = 0;
        local_12c = 0;
        local_168 = 0;
      }
      else {
LAB_0009df78:
        iVar2 = 0;
        iVar15 = 0;
        local_12c = 0;
        iVar21 = param_1[2];
        local_168 = 0;
        iVar24 = param_2[2];
        local_174 = 0;
        puVar10 = param_2;
        piVar7 = param_1;
        do {
          if (iVar15 == iVar9) {
            local_168 = iVar21 * piVar7[6];
            local_174 = (puVar10[8] + 1) - puVar10[7];
            local_12c = iVar24 * puVar10[6];
            if (local_168 == 0) {
              local_168 = param_6;
            }
            if (local_12c == 0) {
              local_12c = param_6;
            }
          }
          else {
            iVar17 = piVar7[6];
            iVar12 = puVar10[8];
            iVar6 = puVar10[6];
            aiStack_a4[iVar2 + 1] = 0;
            iVar3 = puVar10[7];
            local_118[iVar2] = iVar21 * iVar17;
            local_64[iVar2] = (iVar12 + 1) - iVar3;
            local_dc[iVar2] = iVar24 * iVar6;
            iVar2 = iVar2 + 1;
          }
          iVar15 = iVar15 + 1;
          puVar10 = puVar10 + 3;
          piVar7 = piVar7 + 3;
        } while (iVar15 < local_164);
      }
    }
    else {
      cVar1 = *(char *)(param_2 + 4);
      local_164 = (int)cVar1;
      if (0 < local_164) {
        iVar21 = 1;
        piVar7 = param_1;
        puVar10 = param_2;
        do {
          iVar2 = iVar2 + 1;
          if ((piVar7[6] != iVar21) || (puVar10[6] != iVar15)) goto LAB_0009df78;
          piVar26 = piVar7 + 7;
          piVar18 = piVar7 + 8;
          piVar8 = puVar10 + 8;
          piVar7 = piVar7 + 3;
          piVar13 = puVar10 + 7;
          puVar10 = puVar10 + 3;
          iVar21 = (*piVar18 - *piVar26) * iVar21 + iVar21;
          iVar15 = (*piVar8 - *piVar13) * iVar15 + iVar15;
        } while (local_164 != iVar2);
      }
      iVar2 = param_2[iVar9 * 3 + 6];
      local_174 = (param_2[iVar9 * 3 + 8] - param_2[iVar9 * 3 + 7]) * iVar2 + iVar2;
      local_14c = iVar2 * param_3;
      if (param_5 < local_164) {
        piVar13 = aiStack_a4;
        piVar26 = &iStack_68;
        piVar8 = &local_11c;
        iVar15 = param_1[2];
        piVar7 = &iStack_e0;
        iVar2 = param_2[2];
        piVar18 = param_1 + param_5 * 3;
        puVar10 = param_2 + param_5 * 3;
        do {
          iVar24 = puVar10[6];
          puVar14 = puVar10 + 3;
          iVar21 = piVar18[6];
          iVar17 = puVar10[8];
          piVar18 = piVar18 + 3;
          iVar6 = puVar10[7];
          piVar13 = piVar13 + 1;
          *piVar13 = 0;
          piVar26 = piVar26 + 1;
          *piVar26 = (iVar17 + 1) - iVar6;
          piVar7 = piVar7 + 1;
          *piVar7 = iVar2 * iVar24;
          piVar8 = piVar8 + 1;
          *piVar8 = iVar15 * iVar21;
          puVar10 = puVar14;
        } while (param_2 + (short)cVar1 * 3 != puVar14);
        param_5 = local_164 - param_5;
      }
      else {
        param_5 = 0;
      }
      local_12c = param_6;
      local_168 = param_6;
      local_164 = local_164 - iVar9;
      aiStack_a4[param_5 + 1] = 0;
    }
    iVar15 = local_64[0];
    iVar9 = local_dc[0];
    iVar2 = local_118[0];
    uVar11 = local_14c;
    if ((int)local_14c < 0) {
      uVar11 = -local_14c;
    }
    if ((int)local_174 < (int)uVar11) {
      local_144 = 0;
    }
    else if ((int)local_14c < 1) {
      local_144 = local_174 + local_14c;
      local_174 = local_14c;
    }
    else {
      local_144 = local_174 - local_14c;
      local_174 = local_14c;
    }
    pvVar22 = (void *)*param_1;
    pvVar25 = (void *)*param_2;
    if (pvVar22 != (void *)0x0) {
      bVar27 = (int)local_174 < 0;
      uVar11 = -local_174;
      if (!bVar27) {
        uVar11 = local_174;
      }
      iVar24 = local_dc[0] * local_64[0];
      iVar21 = local_118[0] * local_64[0];
      uVar16 = local_144 * local_168;
      if (bVar27) {
        uVar16 = ~local_174;
      }
      local_11c = uVar11 - 1;
      if (!bVar27) {
        uVar16 = local_174 - 1;
      }
      do {
        if ((int)local_174 < 1) {
          __dest = (void *)((int)pvVar22 + -local_174 * local_168);
          pvVar5 = pvVar25;
        }
        else {
          __dest = pvVar22;
          pvVar5 = (void *)((int)pvVar25 + local_12c * local_174);
        }
        if (local_12c == param_6 && local_168 == param_6) {
          memcpy(__dest,pvVar5,local_144 * param_6);
          __dest = (void *)((int)__dest + local_144 * param_6);
LAB_0009e0f8:
          if (-1 < (int)local_174) goto LAB_0009e102;
LAB_0009e206:
          __dest = pvVar22;
          if (param_4 != (void *)0x0) goto LAB_0009e10c;
LAB_0009e20e:
          if (uVar11 != 0) {
            iVar17 = local_11c;
            do {
              while (local_160 == 1) {
                iVar17 = iVar17 + -1;
                memset(__dest,(uint)*param_7,param_6);
                __dest = (void *)((int)__dest + local_168);
                if (iVar17 == -1) goto LAB_0009e13c;
              }
              if (0 < (int)param_6) {
                iVar6 = 0;
                do {
                  pvVar5 = (void *)((int)__dest + iVar6);
                  iVar6 = iVar6 + local_160;
                  memcpy(pvVar5,param_7,local_160);
                } while (iVar6 < (int)param_6);
              }
              iVar17 = iVar17 + -1;
              __dest = (void *)((int)__dest + local_168);
            } while (iVar17 != -1);
          }
        }
        else {
          if (local_144 < 1) goto LAB_0009e0f8;
          iVar17 = 0;
          pvVar4 = __dest;
          do {
            iVar17 = iVar17 + 1;
            pvVar4 = memcpy(pvVar4,pvVar5,param_6);
            pvVar5 = (void *)((int)pvVar5 + local_12c);
            pvVar4 = (void *)((int)pvVar4 + local_168);
          } while (local_144 != iVar17);
          __dest = (void *)((int)__dest + local_144 * local_168);
          if ((int)local_174 < 0) goto LAB_0009e206;
LAB_0009e102:
          if (param_4 == (void *)0x0) goto LAB_0009e20e;
          if (local_174 != 0) {
LAB_0009e10c:
            uVar23 = uVar16;
            do {
              uVar23 = uVar23 - 1;
              memcpy(__dest,param_4,param_6);
              __dest = (void *)((int)__dest + local_168);
            } while (uVar23 != 0xffffffff);
          }
        }
LAB_0009e13c:
        pvVar22 = (void *)((int)pvVar22 + iVar2);
        aiStack_a4[1] = aiStack_a4[1] + 1;
        pvVar25 = (void *)((int)pvVar25 + iVar9);
        if (aiStack_a4[1] == iVar15) {
          aiStack_a4[1] = 0;
          iVar17 = (int)pvVar25 - iVar24;
          if (local_164 < 3) {
            return;
          }
          piVar7 = local_118;
          piVar13 = local_dc;
          piVar26 = local_64;
          iVar6 = iVar21;
          piVar8 = aiStack_a4 + 2;
          while( true ) {
            piVar13 = piVar13 + 1;
            piVar26 = piVar26 + 1;
            piVar7 = piVar7 + 1;
            iVar19 = *piVar26;
            iVar12 = *piVar8 + 1;
            iVar3 = *piVar7;
            iVar20 = *piVar13;
            piVar18 = piVar8 + 1;
            *piVar8 = iVar12;
            pvVar22 = (void *)((int)pvVar22 + (iVar3 - iVar6));
            pvVar25 = (void *)(iVar17 + iVar20);
            iVar6 = iVar12 * iVar3;
            if (iVar12 != iVar19) break;
            iVar17 = (int)pvVar25 - iVar12 * iVar20;
            *piVar8 = 0;
            piVar8 = piVar18;
            if (aiStack_a4 + local_164 == piVar18) {
              return;
            }
          }
        }
      } while( true );
    }
  }
  return;
}
