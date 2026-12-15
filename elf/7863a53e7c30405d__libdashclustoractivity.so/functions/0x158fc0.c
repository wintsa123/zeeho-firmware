// 功能：读取 QList 的尺寸。
// 名称：size
// 地址：0x158fc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<WifiControl::WifiStaInfo>::size() const */

int __thiscall QList<WifiControl::WifiStaInfo>::size(QList<WifiControl::WifiStaInfo> *this)

{
  return *(int *)(*(int *)this + 0xc) - *(int *)(*(int *)this + 8);
}
