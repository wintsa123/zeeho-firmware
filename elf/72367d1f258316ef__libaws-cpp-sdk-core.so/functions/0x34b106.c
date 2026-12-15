// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x34b106
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<char, Aws::ArrayDeleter<char> >::__uniq_ptr_impl() */

__uniq_ptr_impl<char,Aws::ArrayDeleter<char>> * __thiscall
std::__uniq_ptr_impl<char,Aws::ArrayDeleter<char>>::__uniq_ptr_impl
          (__uniq_ptr_impl<char,Aws::ArrayDeleter<char>> *this)

{
  tuple<char*,Aws::ArrayDeleter<char>>::tuple<char*,Aws::ArrayDeleter<char>,true>
            ((tuple<char*,Aws::ArrayDeleter<char>> *)this);
  return this;
}
