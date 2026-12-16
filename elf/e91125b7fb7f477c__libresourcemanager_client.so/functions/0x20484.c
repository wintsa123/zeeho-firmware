// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<resourcemanager::ResourceState_const*,resourcemanager::ResourceState*>
// 地址：0x20484
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

ResourceState *
std::__uninitialized_copy<false>::
__uninit_copy<resourcemanager::ResourceState_const*,resourcemanager::ResourceState*>
          (ResourceState *param_1,ResourceState *param_2,ResourceState *param_3)

{
  ResourceState *pRVar1;

  pRVar1 = __uninit_copy<resourcemanager::ResourceState_const*,resourcemanager::ResourceState*>
                     (param_1,param_2,param_3);
  return pRVar1;
}
