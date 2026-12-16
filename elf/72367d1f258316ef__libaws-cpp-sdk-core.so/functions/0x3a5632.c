// 功能：thread：执行赋值操作。
// 名称：operator=
// 地址：0x3a5632
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::TEMPNAMEPLACEHOLDERVALUE(std::thread&&) */

thread * __thiscall std::thread::operator=(thread *this,thread *param_1)

{
  int iVar1;

  iVar1 = joinable(this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  swap(this,param_1);
  return this;
}
