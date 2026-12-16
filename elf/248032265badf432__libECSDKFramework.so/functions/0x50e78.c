// 功能：返回整型向量载荷的 RTTI 类型信息。
// 名称：type
// 地址：0x50e78
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<int, std::allocator<int> > >::type() const */

pointer_____offset_0x8___ * ECVariant::Content<std::vector<int,std::allocator<int>>>::type(void)

{
  return &std::vector<int,std::allocator<int>>::typeinfo;
}
