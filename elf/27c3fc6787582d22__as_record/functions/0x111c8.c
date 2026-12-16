// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 AudioThread::join、close、free、AudioThread::~AudioThread，操作全局量 PTR_FUN_000111c8_1_00022eb8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000111c8
// 地址：0x111c8
// 组件：as_record
// 反编译器：Ghidra 12.2

AudioThread * FUN_000111c8(AudioThread *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000111c8_1_00022eb8;
  AudioThread::join();
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0x28))();
  }
  if (0 < *(int *)(param_1 + 0x74)) {
    close(*(int *)(param_1 + 0x74));
  }
  if (*(void **)(param_1 + 0x70) != (void *)0x0) {
    free(*(void **)(param_1 + 0x70));
  }
  AudioThread::~AudioThread(param_1);
  return param_1;
}
