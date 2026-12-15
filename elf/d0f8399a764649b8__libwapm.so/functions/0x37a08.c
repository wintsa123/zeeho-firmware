// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、StereoToMono，使用字符串 "left != NULL && right != NULL && out != NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00037a08
// 地址：0x37a08
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_00037a08(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("left != NULL && right != NULL && out != NULL",
                  "src/modules/audio_processing/audio_buffer.cc",0x1a,
                  "void webrtc::{anonymous}::StereoToMono(const int16_t*, const int16_t*, int16_t*, int)"
                 );
  }
  for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
    *(short *)(param_3 + iVar1 * 2) =
         (short)((int)*(short *)(param_1 + iVar1 * 2) + (int)*(short *)(param_2 + iVar1 * 2) >> 1);
  }
  return;
}
