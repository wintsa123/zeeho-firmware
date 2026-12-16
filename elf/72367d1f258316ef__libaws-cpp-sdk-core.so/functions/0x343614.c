// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x343614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::FileSystem::Directory, Aws::Deleter<Aws::FileSystem::Directory>
   >::~unique_ptr() */

unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> * __thiscall
std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::~unique_ptr
          (unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *this)

{
  Directory **ppDVar1;
  Deleter<Aws::FileSystem::Directory> *this_00;
  type *ptVar2;

  ppDVar1 = (Directory **)
            __uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::
            _M_ptr((__uniq_ptr_impl<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                    *)this);
  if (*ppDVar1 != (Directory *)0x0) {
    this_00 = (Deleter<Aws::FileSystem::Directory> *)get_deleter(this);
    ptVar2 = move<Aws::FileSystem::Directory*&>(ppDVar1);
    Aws::Deleter<Aws::FileSystem::Directory>::operator()(this_00,*(Directory **)ptVar2);
  }
  *ppDVar1 = (Directory *)0x0;
  return this;
}
