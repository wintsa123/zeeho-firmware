// 功能：非空指针优先交由 MemorySystem 的虚释放接口回收；内存系统为空时回退 free，空指针直接忽略。
// 名称：Free
// 地址：0x3908d6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Free(void*) */

void Aws::Free(void *param_1)

{
  int *piVar1;

  if (param_1 != (void *)0x0) {
    piVar1 = (int *)Utils::Memory::GetMemorySystem();
    if (piVar1 == (int *)0x0) {
      free(param_1);
    }
    else {
      (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
    }
  }
  return;
}
