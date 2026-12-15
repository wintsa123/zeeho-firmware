// 功能：实现 DestroyHandle：中止执行流程或报告断言失败；调用 webrtc::LevelEstimatorImpl::DestroyHandle、__assert_fail、operator_delete，使用字符串 "handle != NULL"，根据条件分支处理，返回处理结果。
// 名称：DestroyHandle
// 地址：0x3a558
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::LevelEstimatorImpl::DestroyHandle(void*) const */

undefined4 __thiscall
webrtc::LevelEstimatorImpl::DestroyHandle(LevelEstimatorImpl *this,void *param_1)

{
  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle != NULL","src/modules/audio_processing/level_estimator_impl.cc",0x91,
                  "virtual int webrtc::LevelEstimatorImpl::DestroyHandle(void*) const");
  }
  operator_delete(param_1,0x10);
  return 0;
}
