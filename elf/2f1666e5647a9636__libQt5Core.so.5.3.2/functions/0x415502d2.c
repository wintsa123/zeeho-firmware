// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x14) 的值。
// 名称：sorting
// 地址：0x415502d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::sorting() const */

undefined4 __thiscall QDir::sorting(QDir *this)

{
  return *(undefined4 *)(*(int *)this + 0x14);
}
