// 功能：ECVariant 中字符串向量类型内容的 type() 实现，返回该类型的运行时类型信息。
// 名称：type
// 地址：0x656a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >
   >::type() const */

pointer_____offset_0x8___ *
ECVariant::Content<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::type
          (void)

{
  return &std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::typeinfo;
}
