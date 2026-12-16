// 功能：PosixDirectory：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x3abf8a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::PosixDirectory::operator bool() const */

bool __thiscall Aws::FileSystem::PosixDirectory::operator_cast_to_bool(PosixDirectory *this)

{
  bool bVar1;

  bVar1 = DirectoryEntry::operator_cast_to_bool((DirectoryEntry *)(this + 8));
  if ((bVar1) && (*(int *)(this + 0x48) != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
