// 功能：通过过程链接表转发对 std::_Destroy_aux::__destroy 的调用。
// 名称：__destroy<android::sp<service_utils::AccWorkItem>*>
// 地址：0x11bd8
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void std::_Destroy_aux<false>::__destroy<android::sp<service_utils::AccWorkItem>*>
               (sp *param_1,sp *param_2)

{
  __destroy<android::sp<service_utils::AccWorkItem>*>(param_1,param_2);
  return;
}
