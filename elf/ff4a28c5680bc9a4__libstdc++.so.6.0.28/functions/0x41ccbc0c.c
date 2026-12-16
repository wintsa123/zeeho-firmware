// 功能：实现 assign：设置、写入或发送数据；调用 std::string::assign、swap，返回处理结果。
// 名称：assign
// 地址：0x41ccbc0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::assign(std::string&&) */

string * __thiscall std::string::assign(string *this,string *param_1)

{
  swap(this,param_1);
  return this;
}
