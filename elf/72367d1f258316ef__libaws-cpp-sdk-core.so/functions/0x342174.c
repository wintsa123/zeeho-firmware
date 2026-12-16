// 功能：DirectoryTree：将对象转换为布尔值。
// 名称：operator.cast.to.bool
// 地址：0x342174
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::DirectoryTree::operator bool() const */

bool __thiscall Aws::FileSystem::DirectoryTree::operator_cast_to_bool(DirectoryTree *this)

{
  undefined1 uVar1;
  int *piVar2;

  piVar2 = (int *)std::
                  unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
                  operator->((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                              *)this);
  uVar1 = (**(code **)(*piVar2 + 8))(piVar2);
  return (bool)uVar1;
}
