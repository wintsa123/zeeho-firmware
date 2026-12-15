// 功能：list：在末尾添加元素。
// 名称：push_back
// 地址：0x1e75f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::push_back(AlibabaCloud::OSS::CORSRule const&) */

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
push_back(list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
         CORSRule *param_1)

{
  undefined4 uVar1;

  uVar1 = end(this);
  _M_insert<AlibabaCloud::OSS::CORSRule_const&>(this,uVar1,param_1);
  return;
}
