// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418f60aa、FUN_418f609a、FUN_4188ab80、FUN_418f41f4、QWidget::maximumSize，操作全局量 LAB_418f4dc2、LAB_418f4d6e，根据条件分支处理，包含循环遍历。
// 名称：FUN_418f4d14
// 地址：0x418f4d14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f4d14(int param_1,int param_2,int param_3,int param_4,int param_5,byte param_6,
                 int param_7,int param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint local_38;
  uint local_30;
  uint local_2c;

  local_38 = (uint)param_6;
  do {
    if ((param_4 < 0) || (iVar2 = FUN_418f60aa(param_1 + 300), iVar2 <= param_4)) {
      return;
    }
    puVar3 = (undefined4 *)FUN_418f609a(param_1 + 300,param_4);
    piVar9 = (int *)*puVar3;
    if (param_2 == 0) {
      iVar2 = param_5;
    }
    else {
      iVar2 = -param_5;
    }
    iVar2 = param_4 + iVar2;
    uVar4 = FUN_4188ab80(piVar9[6]);
    if (uVar4 == 0) {
      iVar5 = FUN_4188ab80(piVar9[7]);
      iVar6 = 0;
      if (iVar5 == 0) {
        iVar6 = FUN_418f41f4(piVar9,*(undefined4 *)(param_1 + 0x130));
      }
      if (param_2 == 0) {
        piVar1 = piVar9 + 2;
        if (*(int *)(param_1 + 0x130) != 1) {
          piVar1 = piVar9 + 3;
        }
        uVar4 = ((*piVar1 - param_3) - iVar6) + 1;
      }
      else {
        piVar1 = piVar9;
        if (*(int *)(param_1 + 0x130) != 1) {
          piVar1 = piVar9 + 1;
        }
        uVar4 = param_3 - *piVar1;
      }
      if ((int)uVar4 < 1) {
        uVar7 = *(byte *)(piVar9 + 5) & 1;
        if ((*(byte *)(piVar9 + 5) & 1) == 0) {
          if (local_38 == 0) goto LAB_418f4dc2;
        }
        else {
          uVar7 = 0;
        }
      }
      else {
LAB_418f4dc2:
        QWidget::maximumSize();
        if (*(int *)(param_1 + 0x130) == 1) {
          uVar7 = local_30;
        }
        else {
          uVar7 = local_2c;
        }
        if ((int)uVar7 <= (int)uVar4) {
          uVar4 = uVar7;
        }
        qSmartMinSize((QWidget *)&local_30);
        if (*(int *)(param_1 + 0x130) == 1) {
          uVar8 = local_30;
        }
        else {
          uVar8 = local_2c;
        }
        uVar7 = uVar4;
        if ((int)uVar4 < (int)uVar8) {
          uVar7 = uVar8;
        }
      }
      iVar5 = iVar6;
      if (param_2 != 0) {
        iVar5 = -uVar7;
      }
      *(int *)(param_7 + param_4 * 4) = param_3 + iVar5;
      *(uint *)(param_8 + param_4 * 4) = uVar7;
      if (param_2 == 0) {
        param_3 = param_3 + iVar6 + uVar7;
      }
      else {
        param_3 = (param_3 - uVar7) - iVar6;
      }
      if (-1 < iVar2) goto LAB_418f4d6e;
      uVar4 = 1;
    }
    else if (-1 < iVar2) {
LAB_418f4d6e:
      uVar4 = FUN_418f46ec(param_1,iVar2);
    }
    param_4 = iVar2;
    local_38 = uVar4;
  } while( true );
}
