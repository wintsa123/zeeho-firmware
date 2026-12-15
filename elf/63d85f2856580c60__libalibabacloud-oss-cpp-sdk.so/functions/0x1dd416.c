// 功能：实现 __destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Pa…：清理、释放相关资源或注销对象；调用 std::allocator<AlibabaCloud::OSS::Part> > > >、std::allocator<AlibabaCloud::OSS::Part>>>>、__addressof<AlibabaCloud::OSS::Part>、_Destroy<Al…
// 名称：__destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
// 地址：0x1dd416
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Destroy_aux<false>::__destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,
   std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part> > >
   >(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*, std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > >) */

void std::_Destroy_aux<false>::
     __destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
               (undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  Part *pPVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_c,(__normal_iterator *)&local_10)
        , bVar1) {
    pPVar2 = (Part *)__gnu_cxx::
                     __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                     ::operator*((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                  *)&local_c);
    pPVar2 = __addressof<AlibabaCloud::OSS::Part>(pPVar2);
    _Destroy<AlibabaCloud::OSS::Part>(pPVar2);
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                  *)&local_c);
  }
  return;
}
