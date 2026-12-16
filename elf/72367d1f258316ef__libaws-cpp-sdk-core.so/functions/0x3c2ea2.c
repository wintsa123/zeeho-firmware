// 功能：逐个销毁 pair<string,shared_ptr<Aws::Utils::Crypto::Hash>> 数组区间元素（释放 shared_ptr 引用及字符串），用于哈希缓存容器清理。
// 名称：_Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
// 地址：0x3c2ea2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash>
   >*>(std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*,
   std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*) */

void std::_Destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
               (pair *param_1,pair *param_2)

{
  _Destroy_aux<false>::
  __destroy<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
            (param_1,param_2);
  return;
}
