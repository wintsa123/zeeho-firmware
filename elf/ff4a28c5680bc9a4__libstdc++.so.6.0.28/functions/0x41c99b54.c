// 功能：实现 __throw_out_of_range：构造异常对象并抛出异常；调用 std::__throw_out_of_range、__cxa_allocate_exception、gettext、out_of_range::out_of_range、__cxa_throw，返回处理结果。
// 名称：__throw_out_of_range
// 地址：0x41c99b54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_out_of_range(char const*) */

void std::__throw_out_of_range(char *param_1)

{
  out_of_range *this;
  char *pcVar1;

  this = (out_of_range *)__cxa_allocate_exception(8);
  pcVar1 = (char *)gettext(param_1);
  out_of_range::out_of_range(this,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&out_of_range::typeinfo,out_of_range::~out_of_range);
}
