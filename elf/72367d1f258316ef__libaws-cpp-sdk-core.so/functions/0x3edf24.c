// 功能：分配异常对象并抛出 bad_weak_ptr，当前路径不正常返回。
// 名称：__throw_bad_weak_ptr
// 地址：0x3edf24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_weak_ptr() */

void std::__throw_bad_weak_ptr(void)

{
  bad_weak_ptr *this;

  this = (bad_weak_ptr *)__cxa_allocate_exception(4);
  *(undefined4 *)this = 0;
  bad_weak_ptr::bad_weak_ptr(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&bad_weak_ptr::typeinfo,std::bad_weak_ptr::~bad_weak_ptr);
}
