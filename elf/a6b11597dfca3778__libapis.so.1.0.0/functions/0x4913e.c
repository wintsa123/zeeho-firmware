// 功能：析构 thread 对象。
// 名称：~thread
// 地址：0x4913e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::thread::~thread() */

void __thiscall std::thread::~thread(thread *this)

{
  if (*(int *)this != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  return;
}
