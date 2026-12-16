// 功能：实现 __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaClou…：清理、释放相关资源或注销对象；调用 std::allocator<AlibabaCloud::OSS::Part> > >, AlibabaCloud::OSS::Part*>、std::allocator<AlibabaCloud::OSS::Part>>>,AlibabaCloud::OSS::Part*…
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,AlibabaCloud::OSS::Part*>
// 地址：0x1dd304
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Part*
   std::__uninitialized_copy<false>::__uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part
   const*, std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > >,
   AlibabaCloud::OSS::Part*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part const*,
   std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part const*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >, AlibabaCloud::OSS::Part*) */

Part * std::__uninitialized_copy<false>::
       __uninit_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,AlibabaCloud::OSS::Part*>
                 (undefined4 param_1,undefined4 param_2,Part *param_3)

{
  bool bVar1;
  Part *pPVar2;
  Part *pPVar3;
  undefined4 local_20;
  undefined4 local_1c [2];
  Part *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_1c,(__normal_iterator *)&local_20)
        , bVar1) {
    pPVar2 = __addressof<AlibabaCloud::OSS::Part>(local_14);
    pPVar3 = (Part *)__gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                  *)local_1c);
    _Construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part_const&>(pPVar2,pPVar3);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                  *)local_1c);
    local_14 = local_14 + 0x48;
  }
  return local_14;
}
