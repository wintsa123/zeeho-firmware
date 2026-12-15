// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0001664e
// 地址：0x1664e
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_0001664e(int param_1)

{
  uint local_c;

  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x14))(*(undefined4 *)(param_1 + 0x28));
  }
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    if (*(int *)((local_c + 6) * 4 + param_1 + 4) != 0) {
      (**(code **)(**(int **)((local_c + 6) * 4 + param_1 + 4) + 0x14))
                (*(undefined4 *)((local_c + 6) * 4 + param_1 + 4));
    }
  }
  return;
}
