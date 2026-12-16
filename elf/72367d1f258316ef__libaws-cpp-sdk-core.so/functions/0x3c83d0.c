// 功能：析构并回收 Aws::FileSystem::PosixDirectory：对非空指针先按对象 vptr 的 -8 偏移（多继承/完整对象起点）校正地址，调用虚析构入口，再调用 Free 释放该完整对象起点内存。
// 名称：Delete<Aws::FileSystem::PosixDirectory>
// 地址：0x3c83d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::is_polymorphic<Aws::FileSystem::PosixDirectory>::value, void>::type
   Aws::Delete<Aws::FileSystem::PosixDirectory>(Aws::FileSystem::PosixDirectory*) */

void Aws::Delete<Aws::FileSystem::PosixDirectory>(PosixDirectory *param_1)

{
  PosixDirectory *pPVar1;

  if (param_1 != (PosixDirectory *)0x0) {
    if (param_1 == (PosixDirectory *)0x0) {
      pPVar1 = (PosixDirectory *)0x0;
    }
    else {
      pPVar1 = param_1 + *(int *)(*(int *)param_1 + -8);
    }
    (*(code *)**(undefined4 **)param_1)(param_1);
    Free(pPVar1);
  }
  return;
}
