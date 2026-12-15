// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
// 地址：0x3b8a4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > > >::construct<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >, std::__cxx11::string const&,
   std::shared_ptr<Aws::Utils::Crypto::Hash> const&>(std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >&, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*, std::__cxx11::string const&,
   std::shared_ptr<Aws::Utils::Crypto::Hash> const&) */

void std::
     allocator_traits<std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
     ::
     construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
               (allocator *param_1,pair *param_2,string *param_3,shared_ptr *param_4)

{
  string *psVar1;
  shared_ptr *psVar2;

  psVar1 = forward<std::__cxx11::string_const&>((type *)param_3);
  psVar2 = forward<std::shared_ptr<Aws::Utils::Crypto::Hash>const&>((type *)param_4);
  __gnu_cxx::
  new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>::
  construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::__cxx11::string_const&,std::shared_ptr<Aws::Utils::Crypto::Hash>const&>
            ((new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
              *)param_1,param_2,psVar1,psVar2);
  return;
}
