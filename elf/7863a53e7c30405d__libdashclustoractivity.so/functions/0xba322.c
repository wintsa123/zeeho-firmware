// 功能：QByteArray：预留存储容量。
// 名称：reserve
// 地址：0xba322
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QByteArray::reserve(int) */

void __thiscall QByteArray::reserve(QByteArray *this,int param_1)

{
  uint *puVar1;

  puVar1 = *(uint **)this;
  if ((*puVar1 < 2) && (param_1 + 1U <= (puVar1[2] & 0x7fffffff))) {
    *(byte *)((int)puVar1 + 0xb) = *(byte *)((int)puVar1 + 0xb) | 0x80;
    return;
  }
  if ((uint)param_1 < puVar1[1]) {
    param_1 = puVar1[1];
  }
  QByteArray::reallocData(this,param_1 + 1);
  return;
}
