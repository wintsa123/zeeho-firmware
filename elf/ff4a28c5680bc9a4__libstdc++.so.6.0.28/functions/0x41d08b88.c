// 功能：实现 setg：处理相关业务逻辑；调用 std::streambuf::setg，读写参数对象字段，返回处理结果。
// 名称：setg
// 地址：0x41d08b88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::setg(char*, char*, char*) */

void __thiscall std::streambuf::setg(streambuf *this,char *param_1,char *param_2,char *param_3)

{
  *(char **)(this + 4) = param_1;
  *(char **)(this + 8) = param_2;
  *(char **)(this + 0xc) = param_3;
  return;
}
