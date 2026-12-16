// 功能：实现 __cxa_bad_cast：构造异常对象并抛出异常；调用 __cxa_allocate_exception、__cxa_throw，操作全局量 PTR__bad_cast_41d63258。
// 名称：__cxa_bad_cast
// 地址：0x41c99750
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_bad_cast(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_cast_41d63258;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_cast::typeinfo,std::bad_cast::~bad_cast,&__DT_PLTGOT,in_r3);
}
