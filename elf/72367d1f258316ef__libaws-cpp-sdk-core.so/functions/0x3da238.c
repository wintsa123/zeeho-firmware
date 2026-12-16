// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
// 地址：0x3da238
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::Deleter<Aws::FileSystem::Directory>,
   true>::_Head_base<Aws::Deleter<Aws::FileSystem::PosixDirectory>
   >(Aws::Deleter<Aws::FileSystem::PosixDirectory>&&) */

_Head_base<1u,Aws::Deleter<Aws::FileSystem::Directory>,true> * __thiscall
std::_Head_base<1u,Aws::Deleter<Aws::FileSystem::Directory>,true>::
_Head_base<Aws::Deleter<Aws::FileSystem::PosixDirectory>>
          (_Head_base<1u,Aws::Deleter<Aws::FileSystem::Directory>,true> *this,Deleter *param_1)

{
  forward<Aws::Deleter<Aws::FileSystem::PosixDirectory>>((type *)param_1);
  Aws::Deleter<Aws::FileSystem::Directory>::Deleter<Aws::FileSystem::PosixDirectory,void>
            ((Deleter *)this);
  return this;
}
