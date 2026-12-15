// 功能：实现 __cxa_bad_typeid：构造异常对象并抛出异常；调用 __cxa_allocate_exception、__cxa_throw，操作全局量 PTR__bad_typeid_00328b1c。
// 名称：__cxa_bad_typeid
// 地址：0x2368fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __cxa_bad_typeid(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_typeid_00328b1c;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_typeid::typeinfo,std::bad_typeid::~bad_typeid);
}
