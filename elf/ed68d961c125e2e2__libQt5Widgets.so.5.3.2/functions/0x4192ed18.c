// 功能：QBitArray：清除 Bit。
// 名称：clearBit
// 地址：0x4192ed18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::clearBit(int) */

void __thiscall QBitArray::clearBit(QBitArray *this,int param_1)

{
  int iVar1;
  int iVar2;

  FUN_4187c750();
  iVar1 = *(int *)this;
  iVar2 = (param_1 >> 3) + 1 + *(int *)(iVar1 + 0xc);
  *(byte *)(iVar1 + iVar2) = *(byte *)(iVar1 + iVar2) & ~(byte)(1 << (param_1 & 7U));
  return;
}
