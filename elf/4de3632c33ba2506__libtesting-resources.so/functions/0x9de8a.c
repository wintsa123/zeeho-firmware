// 功能：清理精确测试内存系统：沿自由/残留链表释放所有块并释放桶数组。
// 名称：Cleanup
// 地址：0x9de8a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* ExactTestMemorySystem::Cleanup() */

void __thiscall ExactTestMemorySystem::Cleanup(ExactTestMemorySystem *this)

{
  void *__ptr;

  while (*(int *)(this + 0x40) != 0) {
    __ptr = *(void **)(this + 0x40);
    *(undefined4 *)(this + 0x40) = **(undefined4 **)(this + 0x40);
    free(__ptr);
  }
  free(*(void **)(this + 0x48));
  return;
}
