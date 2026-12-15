// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e91b2、FUN_418e7b38、QWidget::style、FUN_418ec80c、FUN_418ec7fc，操作全局量 LAB_418eae8a、LAB_418eaf42，根据条件分支处理，包含循环遍历。
// 名称：FUN_418eadb6
// 地址：0x418eadb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418eadb6(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  QWidget *this;
  int iVar12;

  if ((*(byte **)(param_1 + 0x130) != (byte *)0x0) &&
     ((**(byte **)(param_1 + 0x130) & 3 & param_2) != 0)) {
    this = *(QWidget **)(param_1 + 4);
    FUN_418e91b2();
    uVar9 = **(byte **)(param_1 + 0x130) & 1;
    if ((**(byte **)(param_1 + 0x130) & 1) != 0) {
      uVar9 = FUN_418e7b38(param_1);
    }
    uVar10 = **(byte **)(param_1 + 0x130) & 2;
    if ((**(byte **)(param_1 + 0x130) & 2) != 0) {
      uVar10 = FUN_418e7b38(param_1);
    }
    piVar1 = (int *)QWidget::style(this);
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x1d,0,this);
    piVar1 = (int *)QWidget::style(this);
    iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x1e,0,this);
    if (uVar9 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = uVar9 - iVar2;
    }
    if (param_2 == 1) {
      iVar3 = FUN_418ec80c(param_1 + 0xe4);
      iVar7 = 0;
      for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
        iVar11 = *(int *)(param_1 + 0x10c) +
                 *(int *)(*(int *)(param_1 + 0x10c) + 0xc) + iVar6 * 0x10;
        iVar7 = iVar7 - ((*(int *)(iVar11 + 0xc) - *(int *)(iVar11 + 4)) + 1);
        if (iVar7 <= *(int *)(*(int *)(param_1 + 0x130) + 4) - iVar2) {
          puVar4 = (undefined4 *)FUN_418ec7fc(param_1 + 0xe4);
LAB_418eae8a:
          FUN_418eaa68(param_1,*puVar4);
          return;
        }
      }
    }
    else if (param_2 == 2) {
      iVar6 = FUN_418ec80c(param_1 + 0xe4);
      iVar11 = 0;
      iVar7 = 0;
      pbVar5 = *(byte **)(param_1 + 0x130);
      do {
        if (iVar6 <= iVar7) goto LAB_418eaf42;
        iVar12 = *(int *)(param_1 + 0x10c);
        iVar8 = iVar7 * 0x10;
        iVar7 = iVar7 + 1;
        iVar8 = *(int *)(iVar12 + 0xc) + iVar8 + iVar12;
        iVar11 = iVar11 - ((*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 4)) + 1);
      } while (*(int *)(pbVar5 + 4) - iVar2 < iVar11);
      iVar11 = (*(int *)(pbVar5 + 4) - iVar2) - iVar11;
      iVar2 = iVar12 + *(int *)(iVar12 + 0xc) + iVar7 * 0x10;
      do {
        if (iVar6 <= iVar7) {
LAB_418eaf42:
          *pbVar5 = *pbVar5 & 0xfd;
          QWidget::update(this);
          return;
        }
        iVar11 = iVar11 + (*(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 4)) + 1;
        if ((int)(((((*(int *)(*(int *)(this + 0x14) + 0x1c) -
                     *(int *)(*(int *)(this + 0x14) + 0x14)) + 1) - uVar10) + iVar3 * -2) - uVar9) <
            iVar11) {
          puVar4 = (undefined4 *)FUN_418ec7fc(param_1 + 0xe4);
          goto LAB_418eae8a;
        }
        iVar7 = iVar7 + 1;
        iVar2 = iVar2 + 0x10;
      } while( true );
    }
  }
  return;
}
