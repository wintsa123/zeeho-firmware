// 功能：通过过程链接表转发对 std::string::string 的调用。
// 名称：string
// 地址：0x1d494
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void __thiscall std::string::string(string *this,char *param_1,allocator *param_2)

{
  string(this,param_1,param_2);
  return;
}
