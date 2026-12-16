// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QVBoxLayout::QVBoxLayout、QLayout::setMargin、QBoxLayout::addWidget，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41903472
// 地址：0x41903472
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41903472(int param_1)

{
  QVBoxLayout *this;
  int *piVar1;
  QWidget *pQVar2;

  pQVar2 = *(QWidget **)(param_1 + 4);
  if (*(int **)(param_1 + 0x128) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x128) + 0x10))();
  }
  this = operator_new(0x10);
  QVBoxLayout::QVBoxLayout(this,pQVar2);
  *(QVBoxLayout **)(param_1 + 0x128) = this;
  QLayout::setMargin((QLayout *)this,0);
  for (piVar1 = (int *)(*(int *)(param_1 + 0x124) + 0x10 +
                       *(int *)(*(int *)(param_1 + 0x124) + 8) * 4);
      piVar1 != (int *)(*(int *)(param_1 + 0x124) + 0x10 +
                       *(int *)(*(int *)(param_1 + 0x124) + 0xc) * 4); piVar1 = piVar1 + 1) {
    QBoxLayout::addWidget(*(QBoxLayout **)(param_1 + 0x128),*(undefined4 *)*piVar1,0);
    QBoxLayout::addWidget(*(QBoxLayout **)(param_1 + 0x128),*(undefined4 *)(*piVar1 + 4),0);
  }
  return;
}
