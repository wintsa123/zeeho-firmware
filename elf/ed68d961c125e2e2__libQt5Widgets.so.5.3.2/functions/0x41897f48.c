// 功能：实现 visualRect：处理相关业务逻辑；调用 QStyle::visualRect，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：visualRect
// 地址：0x41897f48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::visualRect(Qt::LayoutDirection, QRect const&, QRect const&) */

QStyle * __thiscall QStyle::visualRect(QStyle *this,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 == 0) {
    iVar1 = *param_4;
    iVar2 = param_4[1];
    iVar3 = param_4[2];
    iVar4 = param_4[3];
  }
  else {
    iVar2 = param_4[1];
    iVar4 = param_4[3];
    iVar3 = (-param_4[2] - *param_4) + param_3[2] + *param_3;
    iVar1 = *param_4 + iVar3;
    iVar3 = iVar3 + param_4[2];
  }
  *(int *)this = iVar1;
  *(int *)(this + 4) = iVar2;
  *(int *)(this + 8) = iVar3;
  *(int *)(this + 0xc) = iVar4;
  return this;
}
