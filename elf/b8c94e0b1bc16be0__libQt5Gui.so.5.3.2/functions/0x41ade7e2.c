// 功能：QSurfaceFormat：设置 Version。
// 名称：setVersion
// 地址：0x41ade7e2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setVersion(int, int) */

void __thiscall QSurfaceFormat::setVersion(QSurfaceFormat *this,int param_1,int param_2)

{
  int iVar1;

  if ((*(int *)(*(int *)this + 0x34) != param_2) || (*(int *)(*(int *)this + 0x30) != param_1)) {
    detach(this);
    iVar1 = *(int *)this;
    *(int *)(iVar1 + 0x30) = param_1;
    *(int *)(iVar1 + 0x34) = param_2;
  }
  return;
}
