// 功能：ECVariant 中二维码 BMP 参数类型内容的 type() 实现，返回该类型运行时信息。
// 名称：type
// 地址：0x69a34
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECQrCodeBmpParam>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<ECSDKFrameWork::ECQrCodeBmpParam>::type(void)

{
  return &ECSDKFrameWork::ECQrCodeBmpParam::typeinfo;
}
