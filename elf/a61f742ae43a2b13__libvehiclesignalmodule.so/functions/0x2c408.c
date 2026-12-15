// 功能：分配并抛出 bad_weak_ptr 异常，伪代码的异常类型指针需复核。
// 名称：__throw_bad_weak_ptr
// 地址：0x2c408
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::__throw_bad_weak_ptr() */

void processEntry std::__throw_bad_weak_ptr(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__cxa_allocate_exception(4);
  *puVar1 = std::istream::tellg;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&bad_weak_ptr::typeinfo,std::bad_weak_ptr::~bad_weak_ptr,
              &bad_weak_ptr::typeinfo,std::bad_weak_ptr::~bad_weak_ptr,&bad_weak_ptr::typeinfo);
}
