// 功能：返回车机 TTS 文本载荷的 RTTI 类型信息。
// 名称：type
// 地址：0x50ea0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECCarTTSText>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<ECSDKFrameWork::ECCarTTSText>::type(void)

{
  return &ECSDKFrameWork::ECCarTTSText::typeinfo;
}
