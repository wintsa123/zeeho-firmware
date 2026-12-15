// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::pair<std::thread::id_const,std::thread>,std::thread::id_const&,std::thread>
// 地址：0x160bc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
construct<std::pair<std::thread::id_const,std::thread>,std::thread::id_const&,std::thread>
          (new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
           *this,pair *param_1,id *param_2,thread *param_3)

{
  construct<std::pair<std::thread::id_const,std::thread>,std::thread::id_const&,std::thread>
            (this,param_1,param_2,param_3);
  return;
}
