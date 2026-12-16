// 功能：uninitialized_copy 的内层实现：对源迭代器区间的 std::pair<std::string, std::shared_ptr<Aws::Utils::Crypto::Hash> > 元素逐个调用 _Construct 拷贝构造到 std::pair<std::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >* 并返回尾指针，异常时回滚已构造对象。
// 名称：__uninit_copy<std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
// 地址：0x3d62d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>(std::move_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>, std::move_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*) */

pair * std::__uninitialized_copy<false>::
       __uninit_copy<std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                 (undefined4 param_1,undefined4 param_2,pair *param_3)

{
  bool bVar1;
  pair *ppVar2;
  pair *ppVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  pair *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    ppVar2 = __addressof<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
                       (local_14);
    ppVar3 = (pair *)move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                     ::operator*((move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                                  *)local_1c);
    _Construct<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
              (ppVar2,ppVar3);
    move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>::
    operator++((move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                *)local_1c);
    local_14 = local_14 + 0x20;
  }
  return local_14;
}
