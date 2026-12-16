// 功能：实现 __throw_logic_error：构造异常对象并抛出异常；调用 std::__throw_logic_error、__cxa_allocate_exception、gettext、logic_error::logic_error、__cxa_throw，返回处理结果。
// 名称：__throw_logic_error
// 地址：0x41c99a44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_logic_error(char const*) */

void std::__throw_logic_error(char *param_1)

{
  logic_error *this;
  char *pcVar1;

  this = (logic_error *)__cxa_allocate_exception(8);
  pcVar1 = (char *)gettext(param_1);
  logic_error::logic_error(this,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&logic_error::typeinfo,logic_error::~logic_error);
}
