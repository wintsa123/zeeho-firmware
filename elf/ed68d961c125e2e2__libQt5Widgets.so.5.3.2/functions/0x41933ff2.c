// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b4b20、FUN_419339a4、QBitArray::resize、FUN_419359b0、FUN_419353d4，操作全局量 LAB_41934170、LAB_41934132，根据条件分支处理，包含循环遍历。
// 名称：FUN_41933ff2
// 地址：0x41933ff2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41933ff2(int param_1,QRect *param_2)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int local_7c;
  int local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  bVar2 = FUN_418b4b20(param_2 + 0x10);
  bVar2 = bVar2 ^ 1;
  FUN_419339a4(&local_60,param_1,param_2);
  if (*(int *)(param_2 + 0x28) == 0) {
    local_7c = *(int *)param_2;
    iVar7 = *(int *)(param_2 + 0x10);
    local_70 = *(int *)(param_2 + 8);
    if (bVar2 == 0) {
      iVar10 = *(int *)(param_2 + 0x14);
    }
    else {
      iVar10 = *(int *)(param_1 + 0x18);
    }
    iVar6 = local_60;
    iVar8 = local_5c;
  }
  else {
    local_7c = *(int *)(param_2 + 4);
    iVar7 = *(int *)(param_2 + 0x14);
    local_70 = *(int *)(param_2 + 0xc);
    if (bVar2 == 0) {
      iVar10 = *(int *)(param_2 + 0x10);
    }
    else {
      iVar10 = *(int *)(param_1 + 0x18);
    }
    iVar6 = local_5c;
    iVar8 = local_60;
  }
  local_7c = *(int *)(param_2 + 0x18) + local_7c;
  iVar3 = *(int *)(param_1 + 0x30);
  if (*(int *)(*(int *)(param_1 + 0x2c) + 4) !=
      *(int *)(iVar3 + 4) * 8 - (uint)*(byte *)(iVar3 + *(int *)(iVar3 + 0xc))) {
    QBitArray::resize(param_1 + 0x30);
  }
  piVar5 = (int *)0x0;
  uVar9 = *(uint *)(param_2 + 0x1c);
  local_58 = 0;
  uStack_54 = 0;
  local_50 = local_60;
  local_4c = local_5c;
  for (; iVar3 = *(int *)(param_2 + 0x20), (int)uVar9 <= iVar3; uVar9 = uVar9 + 1) {
    piVar5 = (int *)FUN_419359b0(param_1 + 0x2c,uVar9);
    iVar3 = FUN_419353d4(*(undefined4 *)(param_1 + 4),uVar9);
    if (iVar3 == 0) {
      if (bVar2 == 0) {
        iVar3 = (int)(short)piVar5[2];
        if (*(int *)(param_2 + 0x10) <= (int)(short)piVar5[2]) {
          iVar3 = *(int *)(param_2 + 0x10);
        }
        iVar4 = *(int *)(param_2 + 0x14);
        *(short *)(piVar5 + 2) = (short)iVar3;
        iVar3 = (int)*(short *)((int)piVar5 + 10);
        if (iVar4 <= *(short *)((int)piVar5 + 10)) {
          iVar3 = iVar4;
        }
        *(short *)((int)piVar5 + 10) = (short)iVar3;
      }
      else {
        if (*(int *)(param_2 + 0x28) == 0) {
          sVar1 = (short)piVar5[2];
        }
        else {
          sVar1 = *(short *)((int)piVar5 + 10);
        }
        iVar7 = (int)sVar1 + *(int *)(param_2 + 0x18);
      }
      if (((param_2[0x24] == (QRect)0x0) || (iVar7 + iVar6 <= local_70)) || (iVar6 <= local_7c)) {
        if (bVar2 != 0) goto LAB_41934170;
      }
      else {
        iVar8 = iVar8 + iVar10;
        iVar6 = local_7c;
        if (bVar2 != 0) {
          iVar10 = 0;
LAB_41934170:
          if (*(int *)(param_2 + 0x28) == 0) {
            sVar1 = *(short *)((int)piVar5 + 10);
          }
          else {
            sVar1 = (short)piVar5[2];
          }
          if (iVar10 < *(int *)(param_2 + 0x18) + (int)sVar1) {
            iVar10 = *(int *)(param_2 + 0x18) + (int)sVar1;
          }
        }
      }
      if (((int)(uint)*(byte *)(*(int *)(param_1 + 0x30) + ((int)uVar9 >> 3) +
                                *(int *)(*(int *)(param_1 + 0x30) + 0xc) + 1) >> (uVar9 & 7)) <<
          0x1f < 0) {
        if (bVar2 != 0) goto LAB_41934132;
        if (*(int *)(param_2 + 0x28) != 0) goto LAB_419341d6;
LAB_419341a4:
        local_30 = iVar7 + iVar6;
        local_2c = iVar10 + iVar8;
        local_38 = iVar6;
        local_34 = iVar8;
LAB_419341b4:
        local_30 = local_30 + -1;
        local_2c = local_2c + -1;
      }
      else {
        if (*(int *)(param_2 + 0x28) == 0) {
          if (bVar2 == 0) {
            *piVar5 = iVar6 + (iVar7 - (short)piVar5[2]) / 2;
            piVar5[1] = iVar8;
            goto LAB_419341a4;
          }
          *piVar5 = iVar6;
          piVar5[1] = iVar8;
        }
        else {
          if (bVar2 == 0) {
            *piVar5 = iVar8;
            piVar5[1] = iVar6 + (iVar7 - *(short *)((int)piVar5 + 10)) / 2;
LAB_419341d6:
            local_30 = iVar10 + iVar8;
            local_2c = iVar7 + iVar6;
            local_38 = iVar8;
            local_34 = iVar6;
            goto LAB_419341b4;
          }
          *piVar5 = iVar8;
          piVar5[1] = iVar6;
        }
LAB_41934132:
        FUN_41934ff8(&local_38,piVar5);
      }
      iVar6 = iVar6 + iVar7;
      FUN_41934f0c(&local_58,&local_38);
    }
    else {
      *piVar5 = -1;
      piVar5[1] = -1;
      piVar5[2] = 0;
    }
  }
  *(int *)(param_1 + 0x18) = iVar10;
  *(int *)(param_1 + 0x14) = iVar3 + 1;
  iVar7 = FUN_4192fdb6(*(undefined4 *)(param_1 + 4));
  if (iVar3 < iVar7 + -1) {
    FUN_41934ff8((QRect *)&local_38,piVar5);
    iVar10 = QRect::contains(param_2,SUB41((QRect *)&local_38,0));
    if (iVar10 != 0) goto LAB_41934252;
  }
  FUN_41876a52(&local_68,&local_58);
  *(undefined4 *)(param_1 + 0xc) = local_68;
  *(undefined4 *)(param_1 + 0x10) = uStack_64;
  if (*(int *)(param_2 + 0x28) == 0) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + *(int *)(param_2 + 0x18);
  }
  else {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_2 + 0x18);
  }
LAB_41934252:
  FUN_41876a52((QRect *)&local_38,&local_58);
  if ((0 < local_38) && (0 < local_34)) {
    if ((iVar7 + -1 <= iVar3) || (iVar7 = *(int *)(param_2 + 0x1c), iVar7 == 0)) {
      FUN_41876a52((QRect *)&local_38,&local_58);
      iVar7 = 0;
      FUN_41933f54(param_1,(QRect *)&local_38);
    }
    for (; iVar7 <= *(int *)(param_2 + 0x20); iVar7 = iVar7 + 1) {
      FUN_41934ff8((QRect *)&local_38,
                   *(int *)(param_1 + 0x2c) +
                   iVar7 * 0x14 + *(int *)(*(int *)(param_1 + 0x2c) + 0xc));
      FUN_41934f94(param_1 + 0x1c,(QRect *)&local_38,iVar7);
    }
    local_48 = local_60;
    local_44 = local_5c;
    local_40 = local_50;
    local_3c = local_4c;
    QWidgetPrivate::clipRect();
    iVar7 = QRect::intersects((QRect *)&local_38);
    if (iVar7 != 0) {
      QWidget::update(*(QWidget **)(*(int *)(param_1 + 4) + 0x150));
    }
  }
  return;
}
