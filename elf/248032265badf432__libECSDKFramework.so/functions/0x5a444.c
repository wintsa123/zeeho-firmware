// 功能：返回 GPS 卫星状态载荷的 RTTI 类型信息。
// 名称：type
// 地址：0x5a444
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECGpsSatelliteStatus>::type() const */

pointer_____offset_0x8___ * ECVariant::Content<ECSDKFrameWork::ECGpsSatelliteStatus>::type(void)

{
  return &ECSDKFrameWork::ECGpsSatelliteStatus::typeinfo;
}
