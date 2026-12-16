// 功能：解引用 unique_ptr 以访问所指对象。
// 名称：operator*
// 地址：0x3439c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::FileSystem::Directory, Aws::Deleter<Aws::FileSystem::Directory>
   >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::operator*
          (unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
