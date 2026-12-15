// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1ff8f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectVersionSummary,
   std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>
   >::push_back(AlibabaCloud::OSS::ObjectVersionSummary const&) */

void __thiscall
std::
vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
::push_back(vector<AlibabaCloud::OSS::ObjectVersionSummary,std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>
            *this,ObjectVersionSummary *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<AlibabaCloud::OSS::ObjectVersionSummary_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectVersionSummary>>::
    construct<AlibabaCloud::OSS::ObjectVersionSummary,AlibabaCloud::OSS::ObjectVersionSummary_const&>
              ((allocator *)this,*(ObjectVersionSummary **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xd0;
  }
  return;
}
