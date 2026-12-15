// 功能：调用 operator_new 分配对象存储空间。
// 名称：CreateHandle
// 地址：0x3a53c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::LevelEstimatorImpl::CreateHandle() const */

void webrtc::LevelEstimatorImpl::CreateHandle(void)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return;
}
