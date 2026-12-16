// 功能：返回 QString 底层 UTF-16 数据的只读指针。
// 名称：constData
// 地址：0x166d6
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QString::constData() const */

undefined4 __thiscall QString::constData(QString *this)

{
  undefined4 uVar1;

  uVar1 = QTypedArrayData<unsigned_short>::data(*(QTypedArrayData<unsigned_short> **)this);
  return uVar1;
}
