// 功能：实现 handle：中止执行流程或报告断言失败；调用 webrtc::ProcessingComponent::handle、__assert_fail，使用字符串 "index < num_handles_"，根据条件分支处理，返回处理结果。
// 名称：handle
// 地址：0x3ab5c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ProcessingComponent::handle(int) const */

undefined4 __thiscall webrtc::ProcessingComponent::handle(ProcessingComponent *this,int param_1)

{
  if (*(int *)(this + 0x18) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("index < num_handles_","src/modules/audio_processing/processing_component.cc",0x3c
                  ,"void* webrtc::ProcessingComponent::handle(int) const");
  }
  return *(undefined4 *)(*(int *)(this + 8) + param_1 * 4);
}
