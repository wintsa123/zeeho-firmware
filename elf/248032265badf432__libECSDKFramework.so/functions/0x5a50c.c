// 功能：ECVariant 中里程表类型内容的 type() 实现，返回该类型的运行时类型信息。
// 名称：type
// 地址：0x5a50c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECOdometer>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<ECSDKFrameWork::ECOdometer>::type(void)

{
  return &ECSDKFrameWork::ECOdometer::typeinfo;
}
