// 功能：把接口指针向前调整 8 字节，以原事件引用尾跳到 0x50954，返回分派结果。
// 名称：callECSDKEvent
// 地址：0x50b2c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

// 多重继承下的接口调整入口，偏移按字节计。
uint callECSDKEvent_thunk(byte *interface, const std::shared_ptr<AEvent> &event)
{
  return ((ECSDKAPPManagerImpl *)(interface - 8))->callECSDKEvent(event);
}
