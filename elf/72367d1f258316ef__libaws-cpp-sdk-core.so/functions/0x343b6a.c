// 功能：Deleter：执行函数调用运算。
// 名称：operator()
// 地址：0x343b6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Deleter<Aws::FileSystem::Directory>::TEMPNAMEPLACEHOLDERVALUE(Aws::FileSystem::Directory*)
   const */

void __thiscall
Aws::Deleter<Aws::FileSystem::Directory>::operator()
          (Deleter<Aws::FileSystem::Directory> *this,Directory *param_1)

{
  Delete<Aws::FileSystem::Directory>(param_1);
  return;
}
