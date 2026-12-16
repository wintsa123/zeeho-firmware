// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::thread::id_const,std::thread>>
// 地址：0x228b46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> > >::destroy<std::pair<std::thread::id const, std::thread>
   >(std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id const, std::thread>, false>
   >&, std::pair<std::thread::id const, std::thread>*) */

void std::
     allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
     ::destroy<std::pair<std::thread::id_const,std::thread>>(allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>::
  destroy<std::pair<std::thread::id_const,std::thread>>
            ((new_allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
              *)param_1,param_2);
  return;
}
