// 功能：实现 propertyCount：检查条件或比较数据并返回判断结果；调用 QTextFormat::propertyCount，根据条件分支处理，返回处理结果。
// 名称：propertyCount
// 地址：0x41b2308a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::propertyCount() const */

undefined4 __thiscall QTextFormat::propertyCount(QTextFormat *this)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)this + 4) + 4);
  }
  return uVar1;
}
