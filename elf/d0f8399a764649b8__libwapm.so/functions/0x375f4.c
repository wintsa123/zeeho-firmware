// 功能：实现 WebRtc_history_size：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "handle != NULL"，根据条件分支处理，读写参数对象字段。
// 名称：WebRtc_history_size
// 地址：0x375f4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtc_history_size(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/utility/delay_estimator.c",0x12f,
                  "WebRtc_history_size");
  }
  return *(undefined4 *)(param_1 + 0x20);
}
