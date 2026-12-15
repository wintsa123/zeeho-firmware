// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::layoutDirection、FUN_418f6e9a、FUN_418f6ea4、FUN_418739be、QWidget::x，操作全局量 LAB_418f6574，根据条件分支处理，包含循环遍历。
// 名称：FUN_418f64ee
// 地址：0x418f64ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418f64ee(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_2 + 4);
  iVar1 = QWidget::layoutDirection();
  iVar5 = *(int *)(iVar6 + 0x14);
  iVar5 = (*(int *)(iVar5 + 0x18) - *(int *)(iVar5 + 0x10)) + -0xb;
  for (iVar7 = 0; iVar2 = FUN_418f6e9a(param_2 + 0x100), iVar7 < iVar2; iVar7 = iVar7 + 1) {
    piVar3 = (int *)FUN_418f6ea4(param_2 + 0x100,iVar7);
    iVar2 = *piVar3;
    if (iVar2 == 0) break;
    if ((*(char *)(iVar2 + 8) != '\0') &&
       (iVar4 = FUN_418739be(*(undefined4 *)(iVar2 + 4),0xf), iVar4 != 0)) {
      if (*(char *)(iVar2 + 8) != '\0') {
        if (iVar1 == 1) {
          iVar1 = QWidget::x(*(QWidget **)(iVar2 + 4));
          iVar7 = *(int *)(*(int *)(iVar2 + 4) + 0x14);
          iVar1 = (*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10)) + iVar1 + 3;
          if (iVar1 < 6) {
            iVar1 = 6;
          }
          goto LAB_418f6574;
        }
        iVar1 = QWidget::x(*(QWidget **)(iVar2 + 4));
        if (iVar1 + -2 <= iVar5) {
          iVar5 = iVar1 + -2;
        }
      }
      break;
    }
  }
  iVar1 = 6;
LAB_418f6574:
  iVar6 = *(int *)(iVar6 + 0x14);
  *param_1 = iVar1;
  param_1[1] = 0;
  iVar7 = *(int *)(iVar6 + 0x1c);
  iVar1 = *(int *)(iVar6 + 0x14);
  param_1[2] = iVar5 + -1;
  param_1[3] = iVar7 - iVar1;
  return param_1;
}
