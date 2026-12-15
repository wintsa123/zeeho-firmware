// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x34b6d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<char, Aws::ArrayDeleter<char> >::__uniq_ptr_impl(char*) */

__uniq_ptr_impl<char,Aws::ArrayDeleter<char>> * __thiscall
std::__uniq_ptr_impl<char,Aws::ArrayDeleter<char>>::__uniq_ptr_impl
          (__uniq_ptr_impl<char,Aws::ArrayDeleter<char>> *this,char *param_1)

{
  undefined4 *puVar1;

  tuple<char*,Aws::ArrayDeleter<char>>::tuple<char*,Aws::ArrayDeleter<char>,true>
            ((tuple<char*,Aws::ArrayDeleter<char>> *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
