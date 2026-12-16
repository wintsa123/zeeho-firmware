// 功能：直接返回，伪代码中未见其他操作。
// 名称：_M_enable_shared_from_this_with<std::mutex,std::mutex>
// 地址：0x2f6764
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::enable_if<!std::__shared_ptr<std::mutex,
   (__gnu_cxx::_Lock_policy)2>::__has_esft_base<std::mutex, void>::value, void>::type
   std::__shared_ptr<std::mutex,
   (__gnu_cxx::_Lock_policy)2>::_M_enable_shared_from_this_with<std::mutex, std::mutex>(std::mutex*)
    */

void std::__shared_ptr<std::mutex,(__gnu_cxx::_Lock_policy)2>::
     _M_enable_shared_from_this_with<std::mutex,std::mutex>(mutex *param_1)

{
  return;
}
