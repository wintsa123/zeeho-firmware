// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1eb66c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::LifeCycleTransition,
   std::allocator<AlibabaCloud::OSS::LifeCycleTransition>
   >::push_back(AlibabaCloud::OSS::LifeCycleTransition const&) */

void __thiscall
std::
vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
::push_back(vector<AlibabaCloud::OSS::LifeCycleTransition,std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>
            *this,LifeCycleTransition *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<AlibabaCloud::OSS::LifeCycleTransition_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<AlibabaCloud::OSS::LifeCycleTransition>>::
    construct<AlibabaCloud::OSS::LifeCycleTransition,AlibabaCloud::OSS::LifeCycleTransition_const&>
              ((allocator *)this,*(LifeCycleTransition **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x20;
  }
  return;
}
