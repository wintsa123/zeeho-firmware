// 功能：析构 thread 对象。
// 名称：~thread
// 地址：0x217290
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::thread::~thread() */

thread * __thiscall std::thread::~thread(thread *this)

{
  int iVar1;

  iVar1 = joinable(this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return this;
}
