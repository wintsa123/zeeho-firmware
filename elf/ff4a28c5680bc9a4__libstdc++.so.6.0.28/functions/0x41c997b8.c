// 功能：实现 __cxa_throw_bad_array_new_length：构造异常对象并抛出异常；调用 __cxa_allocate_exception、__cxa_throw，操作全局量 PTR__bad_array_new_length_41d63238。
// 名称：__cxa_throw_bad_array_new_length
// 地址：0x41c997b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __cxa_throw_bad_array_new_length(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = &PTR__bad_array_new_length_41d63238;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_array_new_length::typeinfo,
              std::bad_array_new_length::~bad_array_new_length,&__DT_PLTGOT,in_r3);
}
