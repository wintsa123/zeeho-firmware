// 功能：实现 __throw_bad_alloc：构造异常对象并抛出异常；调用 std::__throw_bad_alloc、__cxa_allocate_exception、__cxa_throw，操作全局量 PTR__bad_alloc_00328adc，返回处理结果。
// 名称：__throw_bad_alloc
// 地址：0x264814
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_alloc() */

void std::__throw_bad_alloc(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_alloc_00328adc;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&bad_alloc::typeinfo,bad_alloc::~bad_alloc);
}
