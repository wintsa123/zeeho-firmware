// 功能：实现 visualPos：处理相关业务逻辑；调用 QStyle::visualPos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：visualPos
// 地址：0x41897f84
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::visualPos(Qt::LayoutDirection, QRect const&, QPoint const&) */

QStyle * __thiscall QStyle::visualPos(QStyle *this,int param_2,int param_3,int *param_4)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = param_4[1];
    *(int *)this = *param_4;
    *(int *)(this + 4) = iVar1;
  }
  else {
    iVar1 = param_4[1];
    *(int *)this = *(int *)(param_3 + 8) - *param_4;
    *(int *)(this + 4) = iVar1;
  }
  return this;
}
