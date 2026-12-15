// 功能：返回蓝牙通话数据向量载荷的 RTTI 类型信息。
// 名称：type
// 地址：0x50e50
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<ECSDKFrameWork::ECBTCallData,
   std::allocator<ECSDKFrameWork::ECBTCallData> > >::type() const */

pointer_____offset_0x8___ *
ECVariant::
Content<std::vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>>::
type(void)

{
  return &std::vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>::
          typeinfo;
}
