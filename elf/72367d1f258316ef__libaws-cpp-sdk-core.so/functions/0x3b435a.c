// 功能：从 const char* 指针动态数组弹出并返回最后一个元素，同时递减长度。
// 名称：Pop
// 地址：0x3b435a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<char const*, 10>::Pop() */

undefined4 __thiscall
Aws::External::tinyxml2::DynArray<char_const*,10>::Pop(DynArray<char_const*,10> *this)

{
  *(int *)(this + 0x30) = *(int *)(this + 0x30) + -1;
  return *(undefined4 *)(*(int *)(this + 0x30) * 4 + *(int *)this);
}
