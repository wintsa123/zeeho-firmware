// 功能：实现 rowStretch：处理相关业务逻辑；调用 QGridLayout::rowStretch，返回处理结果。
// 名称：rowStretch
// 地址：0x4187ac24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayout::rowStretch(int) const */

undefined4 __thiscall QGridLayout::rowStretch(QGridLayout *this,int param_1)

{
  return *(undefined4 *)
          (*(int *)(*(int *)(this + 4) + 0x84) + param_1 * 4 +
          *(int *)(*(int *)(*(int *)(this + 4) + 0x84) + 0xc));
}
