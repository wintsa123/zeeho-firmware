// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x2bcd0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::thread, Aws::Deleter<std::thread> >::__uniq_ptr_impl() */

__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>> * __thiscall
std::__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>>::__uniq_ptr_impl
          (__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>> *this)

{
  tuple<std::thread*,Aws::Deleter<std::thread>>::tuple<std::thread*,Aws::Deleter<std::thread>,true>
            ((tuple<std::thread*,Aws::Deleter<std::thread>> *)this);
  return this;
}
