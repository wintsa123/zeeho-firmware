// 功能：实现 stretch：处理相关业务逻辑；调用 QBoxLayout::stretch、FUN_4187835a，根据条件分支处理，返回处理结果。
// 名称：stretch
// 地址：0x418772e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::stretch(int) const */

undefined4 __thiscall QBoxLayout::stretch(QBoxLayout *this,int param_1)

{
  int *piVar1;
  int iVar2;

  if ((param_1 < 0) ||
     (iVar2 = *(int *)(*(int *)(this + 4) + 0x70),
     *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8) <= param_1)) {
    return 0xffffffff;
  }
  piVar1 = (int *)FUN_4187835a(*(int *)(this + 4) + 0x70);
  return *(undefined4 *)(*piVar1 + 4);
}
