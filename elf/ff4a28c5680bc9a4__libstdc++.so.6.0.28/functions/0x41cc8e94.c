// 功能：实现 str：处理相关业务逻辑；调用 std::stringstream::str、std::string::assign、stringbuf::_M_sync，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：str
// 地址：0x41cc8e94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::stringstream::str(std::string const&) */

void __thiscall std::stringstream::str(stringstream *this,string *param_1)

{
  uint uVar1;

  std::string::assign((string *)(this + 0x30),*(char **)param_1,*(uint *)(*(char **)param_1 + -0xc))
  ;
  uVar1 = 0;
  if ((*(uint *)(this + 0x2c) & 3) != 0) {
    uVar1 = *(uint *)(*(char **)(this + 0x30) + -0xc);
  }
  stringbuf::_M_sync((stringbuf *)(this + 0xc),*(char **)(this + 0x30),0,uVar1);
  return;
}
