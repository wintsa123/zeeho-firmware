// 功能：Parameter：读取 Uint。
// 名称：readUint
// 地址：0x13ebc
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::readUint(unsigned int*) */

undefined4 __thiscall Parameter::readUint(Parameter *this,uint *param_1)

{
  *param_1 = *(uint *)(*(int *)(this + 4) + *(int *)(this + 0xc));
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 4;
  return 0;
}
