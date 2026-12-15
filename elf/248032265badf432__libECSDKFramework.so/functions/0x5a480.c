// 功能：返回浮点向量载荷的 RTTI 类型信息。
// 名称：type
// 地址：0x5a480
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<float, std::allocator<float> > >::type() const */

pointer_____offset_0x8___ * ECVariant::Content<std::vector<float,std::allocator<float>>>::type(void)

{
  return &std::vector<float,std::allocator<float>>::typeinfo;
}
