// 功能：QUrlQuery：查询 ValueDelimiter。
// 名称：queryValueDelimiter
// 地址：0x4156961a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrlQuery::queryValueDelimiter() const */

undefined2 __thiscall QUrlQuery::queryValueDelimiter(QUrlQuery *this)

{
  if (*(int *)this == 0) {
    return 0x3d;
  }
  return *(undefined2 *)(*(int *)this + 8);
}
