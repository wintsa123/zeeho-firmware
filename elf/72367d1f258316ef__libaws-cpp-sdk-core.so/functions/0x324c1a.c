// 功能：设置或重置 ios_base 格式标志位，返回修改前的标志
// 名称：setf
// 地址：0x324c1a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::ios_base::setf(std::_Ios_Fmtflags) */

undefined4 __thiscall std::ios_base::setf(ios_base *this,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0xc);
  operator|=(this + 0xc,param_2);
  return uVar1;
}
