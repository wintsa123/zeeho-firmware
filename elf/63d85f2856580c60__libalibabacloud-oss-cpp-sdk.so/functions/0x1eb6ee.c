// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<AlibabaCloud::OSS::LifecycleRule>
// 地址：0x1eb6ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::LifecycleRule,
   std::allocator<AlibabaCloud::OSS::LifecycleRule>
   >::emplace_back<AlibabaCloud::OSS::LifecycleRule>(AlibabaCloud::OSS::LifecycleRule&&) */

void __thiscall
std::vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
emplace_back<AlibabaCloud::OSS::LifecycleRule>
          (vector<AlibabaCloud::OSS::LifecycleRule,std::allocator<AlibabaCloud::OSS::LifecycleRule>>
           *this,LifecycleRule *param_1)

{
  LifecycleRule *pLVar1;
  undefined4 uVar2;
  LifecycleRule *pLVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pLVar1 = forward<AlibabaCloud::OSS::LifecycleRule>((type *)param_1);
    _M_realloc_insert<AlibabaCloud::OSS::LifecycleRule>(this,uVar2,pLVar1);
  }
  else {
    pLVar3 = *(LifecycleRule **)(this + 4);
    pLVar1 = forward<AlibabaCloud::OSS::LifecycleRule>((type *)param_1);
    allocator_traits<std::allocator<AlibabaCloud::OSS::LifecycleRule>>::
    construct<AlibabaCloud::OSS::LifecycleRule,AlibabaCloud::OSS::LifecycleRule>
              ((allocator *)this,pLVar3,pLVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xb0;
  }
  return;
}
