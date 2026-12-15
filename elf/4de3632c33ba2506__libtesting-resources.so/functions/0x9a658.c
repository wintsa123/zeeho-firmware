// 功能：通过过程链接表转发对 testing::internal::CodeLocation::CodeLocation 的调用。
// 名称：CodeLocation
// 地址：0x9a658
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::CodeLocation::CodeLocation(CodeLocation *this,string *param_1,int param_2)

{
  CodeLocation(this,param_1,param_2);
  return;
}
