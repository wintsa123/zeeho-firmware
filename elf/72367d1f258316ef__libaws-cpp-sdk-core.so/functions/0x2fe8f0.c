// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::__uniq_ptr_impl 的调用。
// 名称：__uniq_ptr_impl<Aws::ArrayDeleter<unsigned_char>>
// 地址：0x2fe8f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::
__uniq_ptr_impl<Aws::ArrayDeleter<unsigned_char>>
          (__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this,uchar *param_1,
          ArrayDeleter *param_2)

{
  __uniq_ptr_impl<Aws::ArrayDeleter<unsigned_char>>(this,param_1,param_2);
  return;
}
