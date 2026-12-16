// 功能：实现 low_pass_reference：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::low_pass_reference、__assert_fail、FUN_00037a5e，使用字符串 "channel >= 0 && channel < num_channels_"，根据条件分支处理，返回处理结果。
// 名称：low_pass_reference
// 地址：0x37c10
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::low_pass_reference(int) const */

void __thiscall webrtc::AudioBuffer::low_pass_reference(AudioBuffer *this,int param_1)

{
  if ((param_1 < 0) || (*(int *)(this + 8) <= param_1)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("channel >= 0 && channel < num_channels_",
                  "src/modules/audio_processing/audio_buffer.cc",0x89,
                  "int16_t* webrtc::AudioBuffer::low_pass_reference(int) const");
  }
  if (this[0x20] != (AudioBuffer)0x0) {
    FUN_00037a5e(*(undefined4 *)(this + 0x40));
  }
  return;
}
