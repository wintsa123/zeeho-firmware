// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x3c2e84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >
   >::deallocate(std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >&, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*, unsigned int) */

void std::
     allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
     ::deallocate(allocator *param_1,pair *param_2,uint param_3)

{
  __gnu_cxx::
  new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>::
  deallocate((pair *)param_1,(uint)param_2);
  return;
}
