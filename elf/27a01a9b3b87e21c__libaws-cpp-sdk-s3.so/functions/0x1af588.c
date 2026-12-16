// 功能：通过过程链接表转发对 std::__uniq_ptr_impl::_M_deleter 的调用。
// 名称：_M_deleter
// 地址：0x1af588
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>>::_M_deleter
          (__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>> *this)

{
  _M_deleter(this);
  return;
}
