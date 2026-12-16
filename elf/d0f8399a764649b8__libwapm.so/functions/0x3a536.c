// 功能：将调用转交给 get_version。
// 名称：get_version
// 地址：0x3a536
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to webrtc::LevelEstimatorImpl::get_version(char*, int) const */

void __thiscall
webrtc::LevelEstimatorImpl::get_version(LevelEstimatorImpl *this,char *param_1,int param_2)

{
  get_version(this + -4,param_1,param_2);
  return;
}
