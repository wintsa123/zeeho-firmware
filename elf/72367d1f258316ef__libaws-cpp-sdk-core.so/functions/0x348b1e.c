// 功能：构造 _Head_base 对象。
// 名称：_Head_base
// 地址：0x348b1e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::ArrayDeleter<Aws::Utils::DocumentView>, true>::_Head_base() */

_Head_base<1u,Aws::ArrayDeleter<Aws::Utils::DocumentView>,true> * __thiscall
std::_Head_base<1u,Aws::ArrayDeleter<Aws::Utils::DocumentView>,true>::_Head_base
          (_Head_base<1u,Aws::ArrayDeleter<Aws::Utils::DocumentView>,true> *this)

{
  Aws::ArrayDeleter<Aws::Utils::DocumentView>::ArrayDeleter
            ((ArrayDeleter<Aws::Utils::DocumentView> *)this);
  return this;
}
