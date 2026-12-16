// 功能：QUrl：检查是否具有 Query。
// 名称：hasQuery
// 地址：0x41563ef8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::hasQuery() const */

uint __thiscall QUrl::hasQuery(QUrl *this)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)this != 0) {
    uVar1 = (*(byte *)(*(int *)this + 0x28) & 0x7f) >> 6;
  }
  return uVar1;
}
