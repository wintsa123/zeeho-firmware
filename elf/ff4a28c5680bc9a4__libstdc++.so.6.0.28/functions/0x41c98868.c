// 功能：通过过程链接表转发对 std::string::insert 的调用。
// 名称：insert
// 地址：0x41c98868
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::string::insert(string *this,uint param_1,char *param_2,uint param_3)

{
  insert(this,param_1,param_2,param_3);
  return;
}
