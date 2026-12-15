// 功能：实现 getContentsMargins：查询、读取或获取所需数据；调用 QWidget::getContentsMargins，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：getContentsMargins
// 地址：0x41880d4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::getContentsMargins(int*, int*, int*, int*) const */

void __thiscall
QWidget::getContentsMargins(QWidget *this,int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (param_1 != (int *)0x0) {
    *param_1 = (int)*(short *)(iVar1 + 0x84);
  }
  if (param_2 != (int *)0x0) {
    *param_2 = (int)*(short *)(iVar1 + 0x86);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = (int)*(short *)(iVar1 + 0x88);
  }
  if (param_4 != (int *)0x0) {
    *param_4 = (int)*(short *)(iVar1 + 0x8a);
  }
  return;
}
