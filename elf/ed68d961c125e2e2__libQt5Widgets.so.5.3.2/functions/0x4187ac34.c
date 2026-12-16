// 功能：实现 columnStretch：处理相关业务逻辑；调用 QGridLayout::columnStretch，返回处理结果。
// 名称：columnStretch
// 地址：0x4187ac34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::columnStretch(int) const */

undefined4 __thiscall QGridLayout::columnStretch(QGridLayout *this,int param_1)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(this + 4) + 0x88) + param_1 * 4 +
          *(int *)(*(int *)(*(int *)(this + 4) + 0x88) + 0xc));
}
