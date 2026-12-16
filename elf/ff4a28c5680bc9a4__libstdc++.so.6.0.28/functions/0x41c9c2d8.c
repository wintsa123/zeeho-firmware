// 功能：__exception_ptr：比较两个值是否不同。
// 名称：operator!=
// 地址：0x41c9c2d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr const&,
   std::__exception_ptr::exception_ptr const&) */

byte std::__exception_ptr::operator!=(exception_ptr *param_1,exception_ptr *param_2)

{
  byte bVar1;

  bVar1 = operator==(param_1,param_2);
  return bVar1 ^ 1;
}
