// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHeaderView::minimumSectionSize、FUN_4192ad86、FUN_4192f03c、FUN_4192f052、FUN_4192ba40，操作全局量 LAB_4192bbae、LAB_4192bc02，根据条件分支处理，包含循环遍历。
// 名称：FUN_4192ba7c
// 地址：0x4192ba7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192ba7c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int local_38;
  int local_2c [2];

  iVar1 = QHeaderView::minimumSectionSize();
  iVar2 = FUN_4192ad86(param_1,param_2);
  iVar5 = param_3 - iVar2;
  if (iVar5 < 1) {
    for (local_2c[0] = *(int *)(param_1 + 0x2d8); param_2 < local_2c[0];
        local_2c[0] = local_2c[0] + -1) {
      local_38 = FUN_4192f03c(param_1 + 0x2c4,local_2c);
      if (local_38 != 0) {
        iVar3 = FUN_4192ad86(param_1,local_2c[0]);
        iVar4 = FUN_4192f052(param_1 + 0x2c4,local_2c);
        if (iVar3 < iVar4) {
          FUN_4192ba40(param_1,local_2c[0],iVar3,iVar3 - iVar5);
          goto LAB_4192bbae;
        }
      }
    }
    local_38 = 0;
LAB_4192bbae:
    iVar3 = iVar1;
    if (iVar1 < param_3) {
      iVar3 = param_3;
    }
    FUN_4192ba40(param_1,param_2,iVar2,iVar3);
    if ((iVar5 != 0) && (iVar2 = param_2, param_3 < iVar1)) {
      do {
        do {
          iVar2 = iVar2 + -1;
          if (iVar2 < 0) goto LAB_4192bc02;
          iVar3 = FUN_4192ae26(param_1,iVar2);
        } while (iVar3 != 0);
        uVar6 = FUN_4192ad86(param_1,iVar2);
        iVar3 = (int)uVar6;
      } while (iVar3 <= iVar1);
      iVar4 = iVar5 + iVar3;
      if (iVar5 + iVar3 < iVar1) {
        iVar4 = iVar1;
      }
      FUN_4192ba40(param_1,(int)((ulonglong)uVar6 >> 0x20),iVar3,iVar4);
      FUN_4192f14c(param_1,iVar2,iVar3);
    }
LAB_4192bc02:
    if (local_38 == 0) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x338) + 4);
      do {
        param_2 = param_2 + 1;
        if (iVar2 <= param_2) goto LAB_4192bb34;
        iVar3 = FUN_4192ae26(param_1,param_2);
      } while (iVar3 != 0);
      uVar6 = FUN_4192ad86(param_1,param_2);
      iVar5 = (int)uVar6 - iVar5;
      if (iVar5 < iVar1) {
        iVar5 = iVar1;
      }
      FUN_4192ba40(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6,iVar5);
    }
  }
  else {
    for (local_2c[0] = *(int *)(param_1 + 0x2d4); local_2c[0] < param_2;
        local_2c[0] = local_2c[0] + 1) {
      iVar3 = FUN_4192f03c(param_1 + 0x2c4,local_2c);
      if (iVar3 != 0) {
        iVar3 = FUN_4192ad86(param_1,local_2c[0]);
        iVar4 = FUN_4192f052(param_1 + 0x2c4,local_2c);
        if (iVar3 < iVar4) {
          param_3 = iVar5 + iVar3;
          iVar4 = local_2c[0];
          iVar2 = iVar3;
          goto LAB_4192bade;
        }
      }
    }
    if (param_3 < iVar1) {
      param_3 = iVar1;
    }
    if (param_3 != iVar2) {
      iVar4 = param_2;
LAB_4192bade:
      FUN_4192ba40(param_1,iVar4,iVar2,param_3);
    }
    do {
      do {
        do {
          param_2 = param_2 + 1;
          if (*(int *)(*(int *)(param_1 + 0x338) + 4) <= param_2) goto LAB_4192bb34;
          iVar2 = FUN_4192ae26(param_1,param_2);
        } while (iVar2 != 0);
        uVar6 = FUN_4192ad86(param_1,param_2);
        iVar2 = (int)uVar6;
      } while (iVar2 <= iVar1);
      iVar3 = iVar2 - iVar5;
      if (iVar2 - iVar5 < iVar1) {
        iVar3 = iVar1;
      }
      FUN_4192ba40(param_1,(int)((ulonglong)uVar6 >> 0x20),iVar2,iVar3);
      iVar5 = iVar5 - (iVar2 - iVar3);
      FUN_4192f14c(param_1,param_2,iVar2);
    } while (0 < iVar5);
  }
LAB_4192bb34:
  iVar2 = FUN_4192ed82(param_1);
  if (iVar2 != 0) {
    FUN_4192edca(param_1);
  }
  QWidget::update(*(QWidget **)(param_1 + 0x150));
  return;
}
