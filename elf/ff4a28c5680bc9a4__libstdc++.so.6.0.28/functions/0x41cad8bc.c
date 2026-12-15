// 功能：实现 _M_setup：处理相关业务逻辑；调用 std::strstreambuf::_M_setup、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_setup
// 地址：0x41cad8bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::_M_setup(char*, char*, int) */

void __thiscall
std::strstreambuf::_M_setup(strstreambuf *this,char *param_1,char *param_2,int param_3)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  if (param_3 < 1) {
    if (param_3 == 0) {
      param_3 = strlen(param_1);
    }
    else {
      param_3 = 0x7fffffff;
    }
  }
  if (param_2 == (char *)0x0) {
    *(char **)(this + 4) = param_1;
    *(char **)(this + 8) = param_1;
    *(char **)(this + 0xc) = param_1 + param_3;
    return;
  }
  *(char **)(this + 4) = param_1;
  *(char **)(this + 0x18) = param_2 + param_3;
  *(char **)(this + 8) = param_1;
  *(char **)(this + 0xc) = param_2;
  *(char **)(this + 0x10) = param_2;
  *(char **)(this + 0x14) = param_2;
  return;
}
