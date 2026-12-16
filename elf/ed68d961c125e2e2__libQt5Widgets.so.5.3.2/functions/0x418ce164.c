// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::style，使用字符串 "QWindowsVistaStyle"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ce164
// 地址：0x418ce164
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_418ce164(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  QWidget *this;

  this = *(QWidget **)(param_1 + 4);
  piVar2 = (int *)QWidget::style(this);
  iVar3 = (**(code **)(*piVar2 + 4))(piVar2,"QWindowsVistaStyle");
  bVar1 = false;
  if (iVar3 != 0) {
    piVar2 = (int *)QWidget::style(this);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,3,0);
    bVar1 = iVar3 == 0;
  }
  return bVar1;
}
