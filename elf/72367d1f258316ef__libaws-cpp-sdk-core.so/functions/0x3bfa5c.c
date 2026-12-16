// 功能：确保 tinyxml2 的 char const* 指针数组容量满足需求，不足时 NewArray 重新分配、memcpy 拷贝旧指针并 DeleteArray 旧数组。
// 名称：EnsureCapacity
// 地址：0x3bfa5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::DynArray<char const*, 10>::EnsureCapacity(int) */

void __thiscall
Aws::External::tinyxml2::DynArray<char_const*,10>::EnsureCapacity
          (DynArray<char_const*,10> *this,int param_1)

{
  char **__dest;

  if (*(int *)(this + 0x2c) < param_1) {
    __dest = NewArray<char_const*>(param_1 << 1,DAT_00671758);
    memcpy(__dest,*(void **)this,*(int *)(this + 0x30) << 2);
    if (*(DynArray<char_const*,10> **)this != this + 4) {
      DeleteArray<char_const*>(*(char ***)this);
    }
    *(char ***)this = __dest;
    *(int *)(this + 0x2c) = param_1 << 1;
  }
  return;
}
