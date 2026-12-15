// 功能：等待线程结束：仅当状态为 2（可 join）时调用 pthread_join，按返回码把 0x16→0xe、3→0xf、0x23→0x10 映射错误；无论成功与否把状态置为 3 并返回 0。
// 名称：aws_thread_join
// 地址：0x56d680
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_thread_join(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 4) == 2) {
    iVar1 = pthread_join(*(pthread_t *)(param_1 + 8),(void **)0x0);
    if (iVar1 != 0) {
      if (iVar1 == 0x16) {
        uVar2 = FUN_0056c8a8(0xe);
        return uVar2;
      }
      if (iVar1 == 3) {
        uVar2 = FUN_0056c8a8(0xf);
        return uVar2;
      }
      if (iVar1 == 0x23) {
        uVar2 = FUN_0056c8a8(0x10);
        return uVar2;
      }
    }
    *(undefined4 *)(param_1 + 4) = 3;
  }
  return 0;
}
