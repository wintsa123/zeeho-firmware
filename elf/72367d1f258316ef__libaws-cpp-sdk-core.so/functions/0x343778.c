// 功能：unique_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x343778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<Aws::FileSystem::Directory, Aws::Deleter<Aws::FileSystem::Directory>
   >::TEMPNAMEPLACEHOLDERVALUE(std::unique_ptr<Aws::FileSystem::Directory,
   Aws::Deleter<Aws::FileSystem::Directory> >&&) */

unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> * __thiscall
std::unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>::operator=
          (unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>> *this,
          unique_ptr *param_1)

{
  Directory *pDVar1;
  type *ptVar2;

  pDVar1 = (Directory *)
           release((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                    *)param_1);
  reset(this,pDVar1);
  ptVar2 = (type *)get_deleter((unique_ptr<Aws::FileSystem::Directory,Aws::Deleter<Aws::FileSystem::Directory>>
                                *)param_1);
  forward<Aws::Deleter<Aws::FileSystem::Directory>>(ptVar2);
  get_deleter(this);
  return this;
}
