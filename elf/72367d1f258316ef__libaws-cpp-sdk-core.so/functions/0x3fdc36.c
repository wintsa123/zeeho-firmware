// 功能：获取 EventLoopGroup 底层 aws_event_loop_group*：有效时返回内部句柄，否则返回空。
// 名称：GetUnderlyingHandle
// 地址：0x3fdc36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::EventLoopGroup::GetUnderlyingHandle() */

undefined4 __thiscall Aws::Crt::Io::EventLoopGroup::GetUnderlyingHandle(EventLoopGroup *this)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = operator_cast_to_bool(this);
  if (bVar1) {
    uVar2 = *(undefined4 *)this;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
