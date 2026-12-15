// 功能：通过过程链接表转发对 testing::internal::SharedPayload::SharedPayload 的调用。
// 名称：SharedPayload
// 地址：0x95248
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>>::SharedPayload
          (SharedPayload<testing::internal::EqMatcher<std::__cxx11::string>> *this,
          EqMatcher *param_1)

{
  SharedPayload(this,param_1);
  return;
}
