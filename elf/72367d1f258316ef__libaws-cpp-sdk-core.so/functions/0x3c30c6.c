// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
// 地址：0x3c30c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > > >::destroy<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >(std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >&, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*) */

void std::
     allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
     ::destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
               (allocator *param_1,pair *param_2)

{
  __gnu_cxx::
  new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>::
  destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
            ((new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
              *)param_1,param_2);
  return;
}
