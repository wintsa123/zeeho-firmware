// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x200、0x198、0x1fc。
// 名称：FUN_0001565e
// 地址：0x1565e
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_0001565e(int param_1)

{
  uint local_c;

  *(undefined4 *)(param_1 + 0x200) = 0;
  for (local_c = 0; local_c < 100; local_c = local_c + 1) {
    if (*(int *)(param_1 + (local_c + 2) * 4) == 0) {
      *(undefined1 *)(local_c + param_1 + 0x198) = 0;
    }
    else {
      (**(code **)(**(int **)(param_1 + (local_c + 2) * 4) + 0x14))
                (*(undefined4 *)(param_1 + (local_c + 2) * 4));
      *(undefined1 *)(local_c + param_1 + 0x198) = 1;
      *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x1fc) = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
