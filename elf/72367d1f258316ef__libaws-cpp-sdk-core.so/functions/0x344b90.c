// 功能：解引用 _Deque_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x344b90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<Aws::FileSystem::DirectoryEntry, Aws::FileSystem::DirectoryEntry&,
   Aws::FileSystem::DirectoryEntry*>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::
_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
::operator*(_Deque_iterator<Aws::FileSystem::DirectoryEntry,Aws::FileSystem::DirectoryEntry&,Aws::FileSystem::DirectoryEntry*>
            *this)

{
  return *(undefined4 *)this;
}
