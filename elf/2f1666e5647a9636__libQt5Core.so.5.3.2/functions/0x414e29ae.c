// 功能：QBitArray：清除 Bit。
// 名称：clearBit
// 地址：0x414e29ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::clearBit(int) */

void __thiscall QBitArray::clearBit(QBitArray *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QByteArray::data((QByteArray *)this);
  iVar2 = (param_1 >> 3) + 1;
  *(byte *)(iVar1 + iVar2) = *(byte *)(iVar1 + iVar2) & ~(byte)(1 << (param_1 & 7U));
  return;
}
