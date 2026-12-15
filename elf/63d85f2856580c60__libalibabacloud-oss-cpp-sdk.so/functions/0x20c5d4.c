// 功能：list：在末尾就地构造元素。
// 名称：emplace_back<AlibabaCloud::OSS::CORSRule_const&>
// 地址：0x20c5d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::list<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::emplace_back<AlibabaCloud::OSS::CORSRule const&>(AlibabaCloud::OSS::CORSRule const&) */

void __thiscall
std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
emplace_back<AlibabaCloud::OSS::CORSRule_const&>
          (list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this,
          CORSRule *param_1)

{
  undefined4 uVar1;
  CORSRule *pCVar2;

  uVar1 = end(this);
  pCVar2 = forward<AlibabaCloud::OSS::CORSRule_const&>((type *)param_1);
  _M_insert<AlibabaCloud::OSS::CORSRule_const&>(this,uVar1,pCVar2);
  return;
}
