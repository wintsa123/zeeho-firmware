// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QFormLayout::count，返回处理结果。
// 名称：count
// 地址：0x41878a24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::count() const */

int __thiscall QFormLayout::count(QFormLayout *this)

{
  return *(int *)(*(int *)(*(int *)(this + 4) + 0x80) + 0xc) -
         *(int *)(*(int *)(*(int *)(this + 4) + 0x80) + 8);
}
