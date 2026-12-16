// 功能：构造 _Head_base 对象。
// 名称：_Head_base<Aws::ArrayDeleter<unsigned_char>>
// 地址：0x34b9fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<1u, Aws::ArrayDeleter<unsigned char>,
   true>::_Head_base<Aws::ArrayDeleter<unsigned char> >(Aws::ArrayDeleter<unsigned char>&&) */

_Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true> * __thiscall
std::_Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true>::
_Head_base<Aws::ArrayDeleter<unsigned_char>>
          (_Head_base<1u,Aws::ArrayDeleter<unsigned_char>,true> *this,ArrayDeleter *param_1)

{
  forward<Aws::ArrayDeleter<unsigned_char>>((type *)param_1);
  return this;
}
