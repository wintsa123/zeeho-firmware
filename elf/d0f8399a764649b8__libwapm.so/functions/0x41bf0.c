// 功能：调用 operator_new 分配对象存储空间。
// 名称：CreateInstance
// 地址：0x41bf0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::CreateInstance() */

TracePosix * webrtc::TraceImpl::CreateInstance(void)

{
  TracePosix *this;

  this = operator_new(0x27134);
  TracePosix::TracePosix(this);
  return this;
}
