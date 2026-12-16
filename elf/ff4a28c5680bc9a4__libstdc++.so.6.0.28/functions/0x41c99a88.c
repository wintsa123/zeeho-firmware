// 功能：实现 __throw_domain_error：构造异常对象并抛出异常；调用 std::__throw_domain_error、__cxa_allocate_exception、gettext、domain_error::domain_error、__cxa_throw，返回处理结果。
// 名称：__throw_domain_error
// 地址：0x41c99a88
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_domain_error(char const*) */

void std::__throw_domain_error(char *param_1)

{
  domain_error *this;
  char *pcVar1;

  this = (domain_error *)__cxa_allocate_exception(8);
  pcVar1 = (char *)gettext(param_1);
  domain_error::domain_error(this,pcVar1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&domain_error::typeinfo,domain_error::~domain_error);
}
