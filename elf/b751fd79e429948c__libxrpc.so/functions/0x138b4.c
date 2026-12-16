// 功能：实现 data：处理相关业务逻辑；调用 Parameter::data，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：data
// 地址：0x138b4
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::data(int*) */

int __thiscall Parameter::data(Parameter *this,int *param_1)

{
  if (param_1 != (int *)0x0) {
    *param_1 = *(int *)(this + 0x10) - *(int *)(this + 0xc);
  }
  return *(int *)(this + 0xc) + *(int *)(this + 4);
}
