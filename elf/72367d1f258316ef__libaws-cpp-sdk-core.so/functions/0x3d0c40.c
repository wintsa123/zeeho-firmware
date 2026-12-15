// 功能：把 std::pair<std::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> 源区间迁移到目标存储（__relocate_a）：按元素类型分派 __relocate_a_1 或 __builtin_memmove，返回目标末指针。
// 名称：__relocate_a<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
// 地址：0x3d0c40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*
   std::__relocate_a<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::allocator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > >
   >(std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::allocator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > >&) */

pair * std::
       __relocate_a<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                 (pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  pair *ppVar1;
  pair *ppVar2;
  pair *ppVar3;

  ppVar1 = __niter_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                     (param_1);
  ppVar2 = __niter_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                     (param_2);
  ppVar3 = __niter_base<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                     (param_3);
  ppVar1 = __relocate_a_1<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::allocator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>>
                     (ppVar1,ppVar2,ppVar3,param_4);
  return ppVar1;
}
