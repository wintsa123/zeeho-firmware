// 功能：从参数相关的表达式中提取最低位。
// 名称：testBit
// 地址：0x4192ecda
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBitArray::testBit(int) const */

uint __thiscall QBitArray::testBit(QBitArray *this,int param_1)

{
  return (int)(uint)*(byte *)(*(int *)this + (param_1 >> 3) + *(int *)(*(int *)this + 0xc) + 1) >>
         (param_1 & 7U) & 1;
}
