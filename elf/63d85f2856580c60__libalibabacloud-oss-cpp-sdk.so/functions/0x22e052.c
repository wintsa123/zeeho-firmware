// 功能：实现 toupper：处理相关业务逻辑；返回处理结果。
// 名称：toupper
// 地址：0x22e052
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::ctype<char>::toupper(char) const */

undefined4 __thiscall std::ctype<char>::toupper(ctype<char> *this,char param_1)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 8))(this,param_1);
  return uVar1;
}
