// 功能：SystemInfo：读取 HaveNextPage。
// 名称：getHaveNextPage
// 地址：0x14be94
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemInfo::getHaveNextPage() */

bool __thiscall SystemInfo::getHaveNextPage(SystemInfo *this)

{
  return 8 < *(int *)(*(int *)(this + 0xd4) + 0xc) - *(int *)(*(int *)(this + 0xd4) + 8);
}
