// 功能：调用 QArrayData::data 并返回其结果。
// 名称：data
// 地址：0x167e8
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QTypedArrayData<char>::data() */

undefined4 __thiscall QTypedArrayData<char>::data(QTypedArrayData<char> *this)

{
  undefined4 uVar1;

  uVar1 = QArrayData::data((QArrayData *)this);
  return uVar1;
}
