// 功能：实现 tolower：处理相关业务逻辑；返回处理结果。
// 名称：tolower
// 地址：0x22e078
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::tolower(char) const */

undefined4 __thiscall std::ctype<char>::tolower(ctype<char> *this,char param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 0x10))(this,param_1);
  return uVar1;
}
