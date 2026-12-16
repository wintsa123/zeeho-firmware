// 功能：实现 indexOf：处理相关业务逻辑；调用 QLayout::indexOf，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：indexOf
// 地址：0x4187dc30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::indexOf(QWidget*) const */

int __thiscall QLayout::indexOf(QLayout *this,QWidget *param_1)

{
  int *piVar1;
  QWidget *pQVar2;
  int iVar3;

  piVar1 = (int *)(**(code **)(*(int *)this + 0x4c))(this,0);
  iVar3 = 0;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return -1;
    }
    pQVar2 = (QWidget *)(**(code **)(*piVar1 + 0x34))();
    if (param_1 == pQVar2) break;
    iVar3 = iVar3 + 1;
    piVar1 = (int *)(**(code **)(*(int *)this + 0x4c))(this,iVar3);
  }
  return iVar3;
}
