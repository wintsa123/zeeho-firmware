// 功能：构造 CodeLocation 对象。
// 名称：CodeLocation
// 地址：0xbd378
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CodeLocation::CodeLocation(testing::internal::CodeLocation&&) */

CodeLocation * __thiscall
testing::internal::CodeLocation::CodeLocation(CodeLocation *this,CodeLocation *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  return this;
}
