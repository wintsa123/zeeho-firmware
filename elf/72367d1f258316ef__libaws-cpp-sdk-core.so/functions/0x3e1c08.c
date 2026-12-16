// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
// 地址：0x3e1c08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >::construct<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >(std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >&&) */

void __thiscall
__gnu_cxx::new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
::
construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
          (new_allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
           *this,pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> *this_00;

  ppVar1 = std::forward<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
                     ((type *)param_2);
  this_00 = operator_new(0x20,param_1);
  std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>::pair(this_00,ppVar1);
  return;
}
