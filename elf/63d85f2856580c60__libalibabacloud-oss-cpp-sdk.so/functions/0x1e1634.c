// 功能：实现 __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud…：清理、释放相关资源或注销对象；调用 std::allocator<AlibabaCloud::OSS::Tag> > >, AlibabaCloud::OSS::Tag*>、std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>、__…
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
// 地址：0x1e1634
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Tag*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag
   const*, std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >,
   AlibabaCloud::OSS::Tag*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag const*,
   std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag const*, std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > >, AlibabaCloud::OSS::Tag*) */

Tag * std::__uninitialized_copy<false>::
      __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag*>
                (undefined4 param_1,undefined4 param_2,Tag *param_3)

{
  bool bVar1;
  Tag *pTVar2;
  Tag *pTVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Tag *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_1c,(__normal_iterator *)&local_20)
        , bVar1) {
    pTVar2 = __addressof<AlibabaCloud::OSS::Tag>(local_14);
    pTVar3 = (Tag *)__gnu_cxx::
                    __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                    ::operator*((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                                 *)local_1c);
    _Construct<AlibabaCloud::OSS::Tag,AlibabaCloud::OSS::Tag_const&>(pTVar2,pTVar3);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>
                  *)local_1c);
    local_14 = local_14 + 0x30;
  }
  return local_14;
}
