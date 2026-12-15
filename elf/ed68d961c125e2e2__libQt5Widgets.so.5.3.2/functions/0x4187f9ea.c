// 功能：实现 itemAt：处理相关业务逻辑；调用 QStackedLayout::itemAt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：itemAt
// 地址：0x4187f9ea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedLayout::itemAt(int) const */

undefined4 __thiscall QStackedLayout::itemAt(QStackedLayout *this,int param_1)

{
  int iVar1;

  if (-1 < param_1) {
    iVar1 = *(int *)(*(int *)(this + 4) + 0x70);
    if (param_1 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      return *(undefined4 *)(iVar1 + (param_1 + *(int *)(iVar1 + 8)) * 4 + 0x10);
    }
  }
  return 0;
}
