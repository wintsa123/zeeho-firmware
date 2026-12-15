// 功能：实现 DestroyHandle：清理、释放相关资源或注销对象；调用 webrtc::NoiseSuppressionImpl::DestroyHandle，操作全局量 LAB_00025820，返回处理结果。
// 名称：DestroyHandle
// 地址：0x3a7d8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::NoiseSuppressionImpl::DestroyHandle(void*) const */

void __thiscall
webrtc::NoiseSuppressionImpl::DestroyHandle(NoiseSuppressionImpl *this,void *param_1)

{
  (*(code *)&LAB_00025820)(param_1);
  return;
}
