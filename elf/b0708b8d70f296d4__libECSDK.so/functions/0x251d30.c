// 功能：实现 __throw_bad_function_call：构造异常对象并抛出异常；调用 std::__throw_bad_function_call、__cxa_allocate_exception、__cxa_throw，操作全局量 PTR__bad_function_call_00326a90，返回处理结果。
// 名称：__throw_bad_function_call
// 地址：0x251d30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_function_call_00326a90;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&bad_function_call::typeinfo,bad_function_call::~bad_function_call);
}
