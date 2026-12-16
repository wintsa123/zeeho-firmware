// 功能：向 ios_base 追加格式标志位并返回旧值。
// 名称：setf
// 地址：0xb9880
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::ios_base::setf(std::_Ios_Fmtflags) */

undefined4 __thiscall std::ios_base::setf(ios_base *this,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(this + 0xc);
  operator|=(this + 0xc,param_2);
  return uVar1;
}
