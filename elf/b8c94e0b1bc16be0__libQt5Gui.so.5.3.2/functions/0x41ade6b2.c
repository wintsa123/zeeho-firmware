// 功能：QSurfaceFormat：设置 Option。
// 名称：setOption
// 地址：0x41ade6b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSurfaceFormat::setOption(QSurfaceFormat::FormatOption, bool) */

void __thiscall QSurfaceFormat::setOption(QSurfaceFormat *this,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = testOption();
  if (iVar1 != param_3) {
    detach(this);
    uVar2 = *(uint *)(*(int *)this + 4);
    if (param_3 == 0) {
      uVar2 = uVar2 & ~param_2;
    }
    else {
      uVar2 = uVar2 | param_2;
    }
    *(uint *)(*(int *)this + 4) = uVar2;
  }
  return;
}
