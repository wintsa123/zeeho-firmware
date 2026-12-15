// 功能：QUrlQuery：判断是否为 Detached。
// 名称：isDetached
// 地址：0x4156960c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::isDetached() const */

bool __thiscall QUrlQuery::isDetached(QUrlQuery *this)

{
  bool bVar1;

  bVar1 = false;
  if (*(int **)this != (int *)0x0) {
    bVar1 = **(int **)this == 1;
  }
  return bVar1;
}
