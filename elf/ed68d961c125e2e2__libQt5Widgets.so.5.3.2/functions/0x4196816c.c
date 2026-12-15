// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QGraphicsItemPrivate::discardUpdateRequest、FUN_4195f6d2、FUN_419702c0、QMetaObject::method、QMetaMethod::invoke，操作全局量 LAB_41968334、LAB_419683c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_4196816c
// 地址：0x4196816c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196816c(int param_1,int param_2,undefined4 param_3,uint param_4,bool param_5,bool param_6,
                 byte param_7,char param_8)

{
  QGraphicsItemPrivate *this;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  QGraphicsViewPrivate *this_00;
  uint uVar6;
  undefined1 auStack_90 [8];
  uint local_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint local_78;
  uint uStack_74;
  uint local_70;
  uint uStack_6c;
  uint local_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint local_40;
  uint uStack_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;

  uVar6 = (uint)param_7;
  if ((int)((uint)*(byte *)(param_1 + 0x68) << 0x1d) < 0) {
    return;
  }
  this = *(QGraphicsItemPrivate **)(param_2 + 4);
  if (uVar6 == 0) {
    uVar4 = param_4;
  }
  else {
    if ((param_6 == false) && (-1 < (int)((uint)(byte)this[0xab] << 0x1e))) {
      for (iVar3 = *(int *)(this + 0x40); iVar3 != 0; iVar3 = *(int *)(*(int *)(iVar3 + 4) + 0x40))
      {
        if ((int)((uint)*(byte *)(*(int *)(iVar3 + 4) + 0xab) << 0x1e) < 0) {
          this[0xab] = (QGraphicsItemPrivate)((byte)this[0xab] | 2);
          break;
        }
      }
    }
    uVar4 = uVar6;
  }
  iVar3 = QGraphicsItemPrivate::discardUpdateRequest(this,param_5,SUB41(uVar4,0),param_6);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_2 + 4);
    if (-1 < (int)((uint)*(byte *)(iVar3 + 0xa7) << 0x1f)) {
      return;
    }
    if (param_5 != false) {
      *(byte *)(iVar3 + 0xab) = *(byte *)(iVar3 + 0xab) | 1;
    }
    if (param_6 == false) {
      return;
    }
    *(byte *)(iVar3 + 0xab) = *(byte *)(iVar3 + 0xab) | 2;
    return;
  }
  iVar3 = FUN_4195f6d2(param_3);
  if ((iVar3 == 0) && (iVar1 = FUN_419702c0(param_3), iVar1 != 0)) {
    return;
  }
  uVar4 = *(byte *)(param_1 + 0x68) & 0x10;
  if ((*(byte *)(param_1 + 0x68) & 0x10) == 0) {
    (**(code **)**(undefined4 **)(param_1 + 4))();
    QMetaObject::method((int)auStack_90);
    local_88 = uVar4;
    uStack_84 = uVar4;
    local_80 = uVar4;
    uStack_7c = uVar4;
    local_78 = uVar4;
    uStack_74 = uVar4;
    local_70 = uVar4;
    uStack_6c = uVar4;
    local_68 = uVar4;
    uStack_64 = uVar4;
    local_60 = uVar4;
    uStack_5c = uVar4;
    local_58 = uVar4;
    uStack_54 = uVar4;
    local_50 = uVar4;
    uStack_4c = uVar4;
    local_48 = uVar4;
    uStack_44 = uVar4;
    local_40 = uVar4;
    uStack_3c = uVar4;
    local_38 = uVar4;
    local_34 = uVar4;
    QMetaMethod::invoke(auStack_90,*(undefined4 *)(param_1 + 4),2,uVar4,uVar4,uVar4,uVar4,uVar4,
                        uVar4,uVar4,uVar4,uVar4,uVar4,uVar4,uVar4,uVar4,uVar4,uVar4,uVar4,uVar4,
                        uVar4,uVar4,uVar4,uVar4,uVar4);
    *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | 0x10;
  }
  if (uVar6 != 0) {
    iVar3 = FUN_419703b0(param_1,*(undefined4 *)(param_1 + 0x40));
    if ((iVar3 != 0) ||
       (*(int *)(*(int *)(param_1 + 0x100) + 0xc) == *(int *)(*(int *)(param_1 + 0x100) + 8))) {
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      QGraphicsScene::update(*(QGraphicsScene **)(param_1 + 4),(QRectF *)&local_38);
      return;
    }
    iVar3 = 0;
    do {
      iVar1 = FUN_4197048c(param_1 + 0x100);
      if (iVar1 <= iVar3) {
        return;
      }
      piVar2 = (int *)FUN_41970496(param_1 + 0x100,iVar3);
      iVar1 = *(int *)(param_2 + 4);
      this_00 = *(QGraphicsViewPrivate **)(*piVar2 + 4);
      if (*(int *)(*(int *)(iVar1 + 0x28) + 0xc) == 0) {
LAB_41968334:
        local_30 = -1;
        local_2c = -1;
        local_38 = 0;
        local_34 = 0;
      }
      else {
        piVar2 = (int *)FUN_41970ec4(iVar1 + 0x28,this_00 + 0x150,0);
        iVar5 = *piVar2;
        if (iVar5 == *(int *)(iVar1 + 0x28)) goto LAB_41968334;
        local_38 = *(int *)(iVar5 + 0xc);
        local_34 = *(int *)(iVar5 + 0x10);
        local_30 = *(int *)(iVar5 + 0x14);
        local_2c = *(int *)(iVar5 + 0x18);
      }
      iVar3 = iVar3 + 1;
      local_38 = local_38 + *(int *)(this_00 + 0x1f0);
      local_30 = *(int *)(this_00 + 0x1f0) + local_30;
      local_34 = local_34 + *(int *)(this_00 + 500);
      local_2c = local_2c + *(int *)(this_00 + 500);
      QGraphicsViewPrivate::updateRect(this_00,(QRect *)&local_38);
    } while( true );
  }
  iVar1 = *(int *)(param_2 + 4);
  if (*(int *)(iVar1 + 0xa8) << 0x15 < 0) {
    if (*(int *)(iVar1 + 0x4c) == 0) goto LAB_419683c4;
  }
  else {
    *(byte *)(iVar1 + 0xa7) = *(byte *)(iVar1 + 0xa7) | 1;
    if (iVar3 == 0) {
      if (-1 < (int)((uint)*(byte *)(iVar1 + 0xa7) << 0x19)) {
        FUN_4190e1fc(iVar1 + 0x18,param_3);
      }
    }
    else {
      *(byte *)(iVar1 + 0xa7) = *(byte *)(iVar1 + 0xa7) | 0x40;
    }
LAB_419683c4:
    if (param_4 == 0) goto LAB_419683f6;
  }
  *(byte *)(*(int *)(param_2 + 4) + 0xa7) = *(byte *)(*(int *)(param_2 + 4) + 0xa7) & 0xdd | 0x22;
LAB_419683f6:
  if (param_5 != false) {
    *(byte *)(*(int *)(param_2 + 4) + 0xab) = *(byte *)(*(int *)(param_2 + 4) + 0xab) | 1;
  }
  if (param_6 != false) {
    *(byte *)(*(int *)(param_2 + 4) + 0xab) = *(byte *)(*(int *)(param_2 + 4) + 0xab) | 2;
  }
  if (param_8 == '\0') {
    iVar3 = *(int *)(param_2 + 4);
    while (*(int *)(iVar3 + 0x40) != 0) {
      iVar3 = *(int *)(*(int *)(iVar3 + 0x40) + 4);
      *(byte *)(iVar3 + 0xa7) = *(byte *)(iVar3 + 0xa7) | 2;
      if (((*(QGraphicsEffect **)(iVar3 + 0x4c) != (QGraphicsEffect *)0x0) &&
          (*(int *)(iVar3 + 0x3c) != 0)) &&
         (iVar1 = QGraphicsEffect::isEnabled(*(QGraphicsEffect **)(iVar3 + 0x4c)), iVar1 != 0)) {
        *(byte *)(iVar3 + 0xa7) = *(byte *)(iVar3 + 0xa7) & 0xbe | 0x41;
      }
    }
  }
  return;
}
