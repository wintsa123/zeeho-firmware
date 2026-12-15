// 功能：实现 columnMinimumWidth：处理相关业务逻辑；调用 QGridLayout::columnMinimumWidth，返回处理结果。
// 名称：columnMinimumWidth
// 地址：0x4187ac54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::columnMinimumWidth(int) const */

undefined4 __thiscall QGridLayout::columnMinimumWidth(QGridLayout *this,int param_1)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(this + 4) + 0x90) + param_1 * 4 +
          *(int *)(*(int *)(*(int *)(this + 4) + 0x90) + 0xc));
}
