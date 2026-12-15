// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
// 地址：0x22572c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::fstream > std::make_shared<std::fstream, std::__cxx11::string const&,
   std::_Ios_Openmode&>(std::__cxx11::string const&, std::_Ios_Openmode&) */

string * std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode&>
                   (string *param_1,_Ios_Openmode *param_2)

{
  string *psVar1;
  type *in_r2;
  allocator<std::fstream> aaStack_14 [8];

  allocator<std::fstream>::allocator(aaStack_14);
  psVar1 = forward<std::__cxx11::string_const&>((type *)param_2);
  forward<std::_Ios_Openmode&>(in_r2);
  allocate_shared<std::fstream,std::allocator<std::fstream>,std::__cxx11::string_const&,std::_Ios_Openmode&>
            ((allocator *)param_1,(string *)aaStack_14,psVar1);
  allocator<std::fstream>::~allocator(aaStack_14);
  return param_1;
}
