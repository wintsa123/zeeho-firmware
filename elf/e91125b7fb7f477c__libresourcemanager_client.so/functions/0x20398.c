// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<resourcemanager::ResourceState*>
// 地址：0x20398
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<resourcemanager::ResourceState*>
               (ResourceState *param_1,ResourceState *param_2)

{
  __destroy<resourcemanager::ResourceState*>(param_1,param_2);
  return;
}
