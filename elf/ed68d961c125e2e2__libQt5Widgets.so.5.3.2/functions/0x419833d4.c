// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41986a30、FUN_41987930、FUN_41986b20、FUN_4198662c、operator_new，操作全局量 DAT_419bc4d8、LAB_4198356e，根据条件分支处理，包含循环遍历。
// 名称：FUN_419833d4
// 地址：0x419833d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419833d4(undefined4 *param_1,int param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *local_48;
  void *local_44;
  int local_40 [3];

  if (*(int *)(*param_3 + 0xc) == *(int *)(*param_3 + 8)) {
    *param_1 = &QListData::shared_null;
  }
  else {
    piVar2 = (int *)FUN_41986a30(param_3,0);
    iVar3 = (int)((uint)*(byte *)(*piVar2 + 0x3c) << 0x1b) >> 0x1f;
    iVar7 = param_2 + iVar3 * -4;
    iVar6 = *(int *)(iVar7 + 0xc0);
    if (iVar6 == 0) {
      iVar6 = *(int *)(iVar7 + 200);
    }
    iVar8 = 0;
    iVar3 = FUN_41987930(param_2 + (0x2c - iVar3) * 4,*(undefined4 *)(iVar7 + 0xb8),iVar6);
    fVar12 = 16777215.0;
    bVar1 = true;
    fVar14 = 8388607.0;
    if (*(int *)(iVar7 + 0xc0) == 0) {
      fVar14 = fVar12;
    }
    bVar9 = *(int *)(iVar3 + 0xc) == *(int *)(iVar7 + 0xb8);
    if (!bVar9) {
      fVar12 = *(float *)(iVar3 + 0x14);
    }
    local_48 = &QListData::shared_null;
    if (bVar9) {
      fVar12 = *(float *)(iVar3 + 0x1c);
    }
    else {
      fVar12 = -fVar12;
    }
    if (fVar12 != fVar14) {
      iVar3 = 0;
    }
    for (; iVar6 = FUN_41986b20(param_3), iVar8 < iVar6; iVar8 = iVar8 + 1) {
      piVar2 = (int *)FUN_41986a30(param_3,iVar8);
      iVar6 = *piVar2;
      if ((*(byte *)(iVar6 + 0x3c) & 0x60) != 0x40) {
        piVar2 = local_40 + 1;
        local_40[1] = 0xc8ffffe0;
        pfVar4 = (float *)FUN_4198662c(piVar2,iVar6 + 0x14,&DAT_419bc4d8);
        fVar14 = *pfVar4;
        pfVar4 = (float *)FUN_4198662c(piVar2,iVar6 + 0x1c,&DAT_419bc4d8);
        iVar7 = iVar6 + 4;
        fVar12 = *pfVar4;
        if (fVar14 != fVar12) {
          fVar13 = fVar14 - fVar12;
          if (fVar13 < 0.0) {
            fVar13 = -fVar13;
          }
          if (fVar14 < 0.0) {
            fVar10 = -fVar14;
          }
          else {
            fVar10 = fVar14;
          }
          if (fVar12 < 0.0) {
            fVar11 = -fVar12;
          }
          else {
            fVar11 = fVar12;
          }
          if (fVar10 < fVar11) {
            fVar11 = fVar10;
          }
          if (fVar11 < fVar13 * 100000.0) {
            pvVar5 = operator_new(0x18);
            FUN_419865c8();
            local_40[1] = 0x3f800000;
            local_44 = pvVar5;
            local_40[0] = iVar7;
            FUN_41986c48(pvVar5,local_40);
            *(float *)((int)local_44 + 4) = fVar14;
            *(undefined4 *)((int)local_44 + 8) = 2;
            FUN_41986dac(&local_48,&local_44);
            if (iVar3 != iVar6) {
              pvVar5 = operator_new(0x18);
              FUN_419865c8();
              bVar1 = false;
              local_40[1] = 0x3f800000;
              local_44 = pvVar5;
              local_40[0] = iVar7;
              FUN_41986c48(pvVar5,local_40,local_40 + 1);
              *(float *)((int)local_44 + 4) = fVar12;
              *(undefined4 *)((int)local_44 + 8) = 0;
              FUN_41986dac(&local_48,&local_44);
            }
            goto LAB_4198356e;
          }
        }
        pvVar5 = operator_new(0x18);
        FUN_419865c8();
        bVar1 = false;
        local_40[1] = 0x3f800000;
        local_44 = pvVar5;
        local_40[0] = iVar7;
        FUN_41986c48(pvVar5,local_40,piVar2);
        *(float *)((int)local_44 + 4) = fVar14;
        *(undefined4 *)((int)local_44 + 8) = 1;
        FUN_41986dac(&local_48,&local_44);
      }
LAB_4198356e:
    }
    if (bVar1) {
      pvVar5 = operator_new(0x18);
      FUN_419865c8();
      if (iVar3 != 0) {
        iVar3 = iVar3 + 4;
      }
      local_40[1] = 0x3f800000;
      local_44 = pvVar5;
      local_40[0] = iVar3;
      FUN_41986c48(pvVar5,local_40,local_40 + 1);
      *(undefined4 *)((int)local_44 + 4) = 0x48ffffe0;
      *(undefined4 *)((int)local_44 + 8) = 0;
      FUN_41986dac(&local_48,&local_44);
    }
    *param_1 = local_48;
    local_48 = &QListData::shared_null;
    FUN_41981f7c(&local_48);
  }
  return param_1;
}
