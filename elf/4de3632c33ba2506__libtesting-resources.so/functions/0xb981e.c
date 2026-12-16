// 功能：对 std::ios 格式标志位执行按位与并写回目标。
// 名称：operator&=
// 地址：0xb981e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Ios_Fmtflags&, std::_Ios_Fmtflags) */

undefined4 * std::operator&=(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = operator&(*param_1,param_2);
  *param_1 = uVar1;
  return param_1;
}
