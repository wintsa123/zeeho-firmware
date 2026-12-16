// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4188e9d2、FUN_418908e0、QMapNodeBase::nextNode、FUN_41890570、FUN_418907ec，操作全局量 LAB_4188f11e、LAB_4188f142，根据条件分支处理，包含循环遍历。
// 名称：FUN_4188f0d4
// 地址：0x4188f0d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4188f0d4(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 **ppuVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  undefined4 local_88;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  int local_48;
  undefined4 *local_44;
  undefined1 auStack_40 [4];
  QGesture *local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30 [3];

  local_6c = &QHashData::shared_null;
  local_68 = &QHashData::shared_null;
  local_64 = &QHashData::shared_null;
  local_60 = &QHashData::shared_null;
  iVar5 = *param_2;
  if (*(int *)(iVar5 + 0xc) == 0) {
    local_88 = 0;
  }
  else {
    iVar10 = *(int *)(iVar5 + 0x14);
    local_88 = 0;
    while (iVar5 + 8 != iVar10) {
      iVar2 = *(int *)(param_1 + 8);
      uVar13 = *(uint *)(iVar10 + 0x10);
      iVar6 = *(int *)(iVar2 + 0xc);
      if (iVar6 == 0) {
LAB_4188f11e:
        iVar9 = iVar2 + 8;
        if (iVar6 != 0) goto LAB_4188f142;
LAB_4188f124:
        iVar11 = iVar2 + 8;
      }
      else {
        iVar9 = 0;
        iVar11 = iVar6;
        do {
          if (*(uint *)(iVar11 + 0xc) < uVar13) {
            iVar7 = *(int *)(iVar11 + 8);
          }
          else {
            iVar7 = *(int *)(iVar11 + 4);
            iVar9 = iVar11;
          }
          iVar11 = iVar7;
        } while (iVar7 != 0);
        if (iVar9 == 0) goto LAB_4188f11e;
LAB_4188f142:
        iVar11 = 0;
        do {
          if (uVar13 < *(uint *)(iVar6 + 0xc)) {
            iVar7 = *(int *)(iVar6 + 4);
            iVar11 = iVar6;
          }
          else {
            iVar7 = *(int *)(iVar6 + 8);
          }
          iVar6 = iVar7;
        } while (iVar7 != 0);
        if (iVar11 == 0) goto LAB_4188f124;
      }
      while (iVar9 != iVar11) {
        piVar12 = *(int **)(iVar9 + 0x10);
        uVar3 = *(undefined4 *)(iVar10 + 0xc);
        local_3c = (QGesture *)FUN_4188e9d2(param_1,uVar3,piVar12,uVar13);
        if (local_3c != (QGesture *)0x0) {
          uVar1 = (**(code **)(*piVar12 + 0xc))(piVar12,local_3c,uVar3,param_3);
          uVar8 = uVar1 & 0xff;
          if (uVar8 == 4) {
            ppuVar4 = &local_6c;
LAB_4188f19a:
            FUN_418908e0(&local_38,ppuVar4,&local_3c);
          }
          else {
            if (uVar8 == 8) {
              ppuVar4 = &local_68;
              goto LAB_4188f19a;
            }
            if (uVar8 == 2) {
              ppuVar4 = &local_64;
              goto LAB_4188f19a;
            }
            if (uVar8 == 0x10) {
              ppuVar4 = &local_60;
              goto LAB_4188f19a;
            }
          }
          if ((uVar1 & 0x100) != 0) {
            local_88 = 1;
          }
        }
        iVar9 = QMapNodeBase::nextNode();
      }
      iVar10 = QMapNodeBase::nextNode();
    }
  }
  if ((((local_6c[3] != 0) || (local_68[3] != 0)) || (local_64[3] != 0)) || (local_60[3] != 0)) {
    iVar5 = param_1 + 0xc;
    FUN_41890570(auStack_5c,&local_6c);
    FUN_418907ec(auStack_5c,iVar5);
    FUN_4189084c(&local_6c,iVar5);
    iVar10 = param_1 + 0x10;
    FUN_41890570(auStack_58,iVar5);
    FUN_4189084c(auStack_58,&local_64);
    FUN_41890570(auStack_54,iVar10);
    FUN_4189084c(auStack_54,&local_60);
    FUN_41890570(auStack_50,iVar5);
    FUN_4189084c(auStack_50,&local_60);
    FUN_418909a0(iVar10,&local_64);
    FUN_418909dc(auStack_40,auStack_5c,&local_6c);
    FUN_418909dc(&local_3c,auStack_40,&local_68);
    FUN_418909dc(&local_38,&local_3c,auStack_50);
    FUN_418909dc(auStack_4c,&local_38,&local_60);
    FUN_4188fa1c(&local_38);
    FUN_4188fa1c(&local_3c);
    FUN_4188fa1c(auStack_40);
    FUN_418907ec(iVar10,auStack_4c);
    FUN_41890570(&local_48,&local_68);
    FUN_418907ec(&local_48,iVar5);
    if (*(int *)(local_48 + 0xc) != 0) {
      FUN_41890666(&local_38,&local_48);
      while (iVar10 = FUN_4188fae8(&local_38), iVar10 != 0) {
        iVar9 = *(int *)(local_30[0] + 8);
        iVar6 = 0;
        for (iVar2 = local_34; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)(*(int *)(iVar9 + 4) + 0x44) = 1;
          iVar6 = iVar10;
        }
        if (iVar6 != 0) {
          local_34 = iVar2;
        }
        FUN_4188fe2c(local_30);
      }
      FUN_4188fa1c(&local_38);
      local_38 = &QHashData::shared_null;
      FUN_4188eb40(param_1,&local_48,&local_38);
      FUN_418907ec(&local_68,&local_38);
      FUN_4188fa1c(&local_38);
    }
    FUN_418909a0(iVar5,auStack_5c);
    FUN_418907ec(iVar5,&local_68);
    FUN_418907ec(iVar5,auStack_58);
    FUN_418907ec(iVar5,auStack_50);
    FUN_41890666(&local_38,auStack_5c);
    while (iVar10 = FUN_4188fae8(&local_38), iVar10 != 0) {
      iVar9 = *(int *)(local_30[0] + 8);
      iVar6 = 0;
      for (iVar2 = local_34; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)(*(int *)(iVar9 + 4) + 0x44) = 1;
        iVar6 = iVar10;
      }
      if (iVar6 != 0) {
        local_34 = iVar2;
      }
      FUN_4188fe2c(local_30);
    }
    FUN_4188fa1c(&local_38);
    FUN_41890666(&local_38,&local_6c);
    while (iVar10 = FUN_4188fae8(&local_38), iVar10 != 0) {
      iVar9 = *(int *)(local_30[0] + 8);
      iVar6 = 0;
      for (iVar2 = local_34; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)(*(int *)(iVar9 + 4) + 0x44) = 2;
        iVar6 = iVar10;
      }
      if (iVar6 != 0) {
        local_34 = iVar2;
      }
      FUN_4188fe2c(local_30);
    }
    FUN_4188fa1c(&local_38);
    FUN_41890666(&local_38,&local_68);
    while (iVar10 = FUN_4188fae8(&local_38), iVar10 != 0) {
      iVar9 = *(int *)(local_30[0] + 8);
      iVar6 = 0;
      for (iVar2 = local_34; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)(*(int *)(iVar9 + 4) + 0x44) = 3;
        iVar6 = iVar10;
      }
      if (iVar6 != 0) {
        local_34 = iVar2;
      }
      FUN_4188fe2c(local_30);
    }
    FUN_4188fa1c(&local_38);
    FUN_41890666(&local_38,auStack_50);
    while (iVar10 = FUN_4188fae8(&local_38), iVar10 != 0) {
      iVar9 = *(int *)(local_30[0] + 8);
      iVar6 = 0;
      for (iVar2 = local_34; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)(*(int *)(iVar9 + 4) + 0x44) = 4;
        iVar6 = iVar10;
      }
      if (iVar6 != 0) {
        local_34 = iVar2;
      }
      FUN_4188fe2c(local_30);
    }
    FUN_4188fa1c(&local_38);
    FUN_41890666(&local_38,auStack_58);
    while (iVar10 = FUN_4188fae8(&local_38), iVar10 != 0) {
      iVar9 = *(int *)(local_30[0] + 8);
      iVar6 = 0;
      for (iVar2 = local_34; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)(*(int *)(iVar9 + 4) + 0x44) = 3;
        iVar6 = iVar10;
      }
      if (iVar6 != 0) {
        local_34 = iVar2;
      }
      FUN_4188fe2c(local_30);
    }
    FUN_4188fa1c(&local_38);
    local_44 = &QHashData::shared_null;
    FUN_418909f2(auStack_40,auStack_5c,&local_6c);
    FUN_418909f2(&local_3c,auStack_40,&local_68);
    FUN_418909f2(&local_38,&local_3c,auStack_50);
    FUN_4188eb40(param_1,&local_38,&local_44);
    FUN_4188fa1c(&local_38);
    FUN_4188fa1c(&local_3c);
    FUN_4188fa1c(auStack_40);
    FUN_41890666(&local_38,auStack_5c);
    while (iVar10 = FUN_4188fae8(&local_38), iVar10 != 0) {
      local_3c = *(QGesture **)(local_30[0] + 8);
      for (; local_34 != 0; local_34 = local_34 + -1) {
        iVar10 = FUN_41890768(&local_44,&local_3c);
        if ((iVar10 == 0) && (iVar10 = QGesture::gestureCancelPolicy(local_3c), iVar10 == 1)) {
          FUN_4188ef60(param_1,local_3c);
        }
      }
      FUN_4188fe2c(local_30);
    }
    FUN_4188fa1c(&local_38);
    FUN_418907ec(iVar5,&local_44);
    FUN_418909f2(&local_3c,&local_68,auStack_50);
    FUN_418909f2(&local_38,&local_3c,&local_44);
    FUN_418909f2(auStack_40,&local_38,auStack_54);
    FUN_4188fa1c(&local_38);
    FUN_4188fa1c(&local_3c);
    FUN_41890666(&local_38,auStack_40);
    while (iVar5 = FUN_4188fae8(&local_38), iVar5 != 0) {
      local_3c = *(QGesture **)(local_30[0] + 8);
      for (; local_34 != 0; local_34 = local_34 + -1) {
        FUN_4188dfe8(param_1,local_3c);
        FUN_4188ffec(param_1 + 0x24,&local_3c);
      }
      FUN_4188fe2c(local_30);
    }
    FUN_4188fa1c(&local_38);
    FUN_4188fa1c(auStack_40);
    FUN_4188fa1c(&local_44);
    FUN_4188fa1c(&local_48);
    FUN_4188fa1c(auStack_4c);
    FUN_4188fa1c(auStack_50);
    FUN_4188fa1c(auStack_54);
    FUN_4188fa1c(auStack_58);
    FUN_4188fa1c(auStack_5c);
  }
  FUN_4188fe3c(param_1 + 0x34);
  local_38 = *(undefined4 **)(param_1 + 0x34);
  *(undefined4 **)(param_1 + 0x34) = &QHashData::shared_null;
  FUN_4188fa1c(&local_38);
  FUN_4188fa1c(&local_60);
  FUN_4188fa1c(&local_64);
  FUN_4188fa1c(&local_68);
  FUN_4188fa1c(&local_6c);
  return local_88;
}
