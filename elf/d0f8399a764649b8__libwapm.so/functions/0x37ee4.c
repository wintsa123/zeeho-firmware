// 功能：实现 Mix：中止执行流程或报告断言失败；调用 webrtc::AudioBuffer::Mix、FUN_00037a5e、FUN_00037a08、__assert_fail，使用字符串 "num_mixed_channels == 1"，根据条件分支处理，读写参数对象字段。
// 名称：Mix
// 地址：0x37ee4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::AudioBuffer::Mix(int) */

void webrtc::AudioBuffer::Mix(int param_1)

{
  char *__assertion;
  undefined4 uVar1;
  int in_r1;
  uint __line;
  undefined4 uVar2;

  if (*(int *)(param_1 + 8) == 2) {
    if (in_r1 == 1) {
      uVar2 = *(undefined4 *)(param_1 + 0x30);
      uVar1 = FUN_00037a5e(uVar2,0);
      uVar2 = FUN_00037a5e(uVar2);
      FUN_00037a08(uVar1,uVar2,uVar1,*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 8) = 1;
      *(undefined1 *)(param_1 + 0x14) = 1;
      return;
    }
    __line = 0x105;
    __assertion = "num_mixed_channels == 1";
  }
  else {
    __line = 0x104;
    __assertion = "num_channels_ == 2";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/modules/audio_processing/audio_buffer.cc",__line,
                "void webrtc::AudioBuffer::Mix(int)");
}
