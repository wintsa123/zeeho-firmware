// 功能：QBitArray：设置 Bit。
// 名称：setBit
// 地址：0x414e2990
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::setBit(int) */

void __thiscall QBitArray::setBit(QBitArray *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QByteArray::data((QByteArray *)this);
  iVar2 = (param_1 >> 3) + 1;
  *(byte *)(iVar1 + iVar2) = (byte)(1 << (param_1 & 7U)) | *(byte *)(iVar1 + iVar2);
  return;
}
