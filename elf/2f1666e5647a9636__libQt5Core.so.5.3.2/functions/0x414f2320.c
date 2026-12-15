// 功能：QDateTime：判断是否为 Null。
// 名称：isNull
// 地址：0x414f2320
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::isNull() const */

uint __thiscall QDateTime::isNull(QDateTime *this)

{
  uint uVar1;

  uVar1 = 0;
  if ((*(uint *)(*(int *)this + 0x1c) & 1) != 0) {
    uVar1 = (*(uint *)(*(int *)this + 0x1c) & 3) >> 1;
  }
  return uVar1;
}
