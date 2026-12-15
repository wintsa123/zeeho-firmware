// 功能：返回车门状态载荷的 RTTI 类型信息。
// 名称：type
// 地址：0x5a4a8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECDoorStatus>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<ECSDKFrameWork::ECDoorStatus>::type(void)

{
  return &ECSDKFrameWork::ECDoorStatus::typeinfo;
}
